#ifndef MAPSCREEN_T4_H
#define MAPSCREEN_T4_H

#include <MapScreen_ex.h>
#include <TFT_eSPI.h>

#include "NavigationWaypoints.h"

class LilyGo_AMOLED;

class MapScreen_T4 : public MapScreen_ex
{
    private:
        static constexpr int s_registrationPixelsSize = 16;
        static const std::array<MapScreen_ex::pixel, s_registrationPixelsSize> s_registrationPixels;

        static constexpr int16_t mX_t3 = 600,  hX_t3 = 300;
        static constexpr int16_t mY_t3 = 450,  hY_t3 = 225;
        static constexpr int16_t o = 30;

        static const int s_allLakeMapIndex = 5;
        static const int s_canoeMapIndex = 6;
        static const int s_subMapIndex = 7;
        static const int s_initialZoom = 1;

        float _temperature = 0.0;
        float _humidity = 0.0;
        uint8_t _lightRed = 0;
        uint8_t _lightGreen = 0;
        uint8_t _lightBlue = 0;
        uint8_t _lightPercent = 0;
        uint16_t _lightRaw = 0;
        bool _colourSensorTestEnabled = false;
        float _lidarDistance = 0.0;
        float _prevLidarDistance = 0.0;
        float _depth = 0.0;
        float _course = 0.0;
        float _heading = 0.0;
        float _targetHeadingFromMako = 0.0;
        float _targetDistanceFromMako = 0.0;
        
        LilyGo_AMOLED& _amoled;
    
        std::unique_ptr<TFT_eSprite> _scratchPadSprite;
        
        virtual void initMapScreen() override;
        virtual bool useBaseMapCache() const override;

        virtual int getFirstDetailMapIndex() override;
        virtual int getEndDetailMaps() override;
        virtual int getAllMapIndex() override;
        virtual const MapScreen_ex::geo_map* getMaps() override;

        virtual const MapScreen_ex::geo_map* getNextMapByPixelLocation(MapScreen_ex::pixel loc, const MapScreen_ex::geo_map* thisMap) override;

        static const MapScreen_ex::geo_map s_maps[];

        static constexpr const MapScreen_ex::geo_map* _NMap=s_maps;          static const uint8_t _N_WraysburyMapIndex = 0;
        static constexpr const MapScreen_ex::geo_map* _WMap=s_maps+1;        static const uint8_t _WMapIndex = 1;
        static constexpr const MapScreen_ex::geo_map* _SWMap=s_maps+2;       static const uint8_t _SWMapIndex = 2;
        static constexpr const MapScreen_ex::geo_map* _SMap=s_maps+3;        static const uint8_t _SMapIndex = 3;
        static constexpr const MapScreen_ex::geo_map* _SEMap=s_maps+4;       static const uint8_t _SEMapIndex = 4;
        static constexpr const MapScreen_ex::geo_map* _allLakeMap=s_maps+5;  static const uint8_t _allLake_WraysburyMapIndex = 5;
        static constexpr const MapScreen_ex::geo_map* _canoeZoneMap=s_maps+6;static const uint8_t _canoeZoneMapIndex = 6;
        static constexpr const MapScreen_ex::geo_map* _subZoneMap=s_maps+7;  static const uint8_t _subZoneMapIndex = 7;
        static constexpr const MapScreen_ex::geo_map* _homeCentreMap=s_maps+8;  static const uint8_t _homeCentreMapIndex = 8;
        static constexpr const MapScreen_ex::geo_map* _homeAllMap=s_maps+9;  static const uint8_t _homeAllMapIndex = 9;
        static constexpr const MapScreen_ex::geo_map* _vobsterCentreMap=s_maps+10;  static const uint8_t _vobsterCentreMapIndex = 10;
        static constexpr const MapScreen_ex::geo_map* _vobsterAllLakeMap=s_maps+11;  static const uint8_t _vobsterAllLakeMapIndex = 11;

        static constexpr const MapScreen_ex::geo_map* _tapCentre_Map=s_maps+12;          static const uint8_t _tapwoodCentreMapIndex = 12;
        static constexpr const MapScreen_ex::geo_map* _tapE_Map=s_maps+13;        static const uint8_t _tapwoodEMapIndex = 13;
        static constexpr const MapScreen_ex::geo_map* _tapN_Map=s_maps+14;       static const uint8_t _tapwoodNMapIndex = 14;
        static constexpr const MapScreen_ex::geo_map* _tapNW_Map=s_maps+15;        static const uint8_t _tapwoodNWMapIndex = 15;
        static constexpr const MapScreen_ex::geo_map* _tapW_Map=s_maps+16;       static const uint8_t _tapwoodWMapMapIndex = 16;
        static constexpr const MapScreen_ex::geo_map* _tapAllLakeMap=s_maps+17;  static const uint8_t _tapwoodAllLakeMapIndex = 17;

        static constexpr const MapScreen_ex::geo_map* _allOtherAreasCentreMap=s_maps+18;  static const uint8_t _allOtherAreasCentreMapIndex = 18;
        static constexpr const MapScreen_ex::geo_map* _allOtherAreasAllMap=s_maps+19;  static const uint8_t _allOtherAreasAllMapIndex = 19;

        static const std::array<MapScreen_ex::MapScreen_ex::BoundingBox, 1> boundingBoxesCanoe;
        static const std::array<MapScreen_ex::MapScreen_ex::BoundingBox, 2> boundingBoxesSub;

/*
        static const int maxFeatures = 255;
        std::array<MapScreen_ex::geoRef, maxFeatures>    _featureToMaps;
        void initFeatureToMapsLookup();
        void initMapsForFeature(const NavigationWaypoint& waypoint, MapScreen_ex::geoRef& ref);
*/
        static const MapScreenAttr s_mapT4Attr;

        const int wraysbury10metrePixelScale = 29;  // correct
        const int home10metrePixelScale = 29;
        const int vobster10metrePixelScale = 29;
        const int default10metrePixelScale = 29;
        const int tapwood10metrePixelScale = 24;    // correct

        // MBJMBJ this needs to be updated for vobster
        int getPixelsFor10metres() const
        {
            switch (_location)
            {
            case e_vobster_location:
                return vobster10metrePixelScale;
            case e_home_location:
                return home10metrePixelScale;
            case e_wraysbury_location:
                return wraysbury10metrePixelScale;
            case e_tapwood_location:
                return tapwood10metrePixelScale;
            case e_other_location:
            default:
                return default10metrePixelScale;
            }
        }

    protected:
        virtual void initFirstAndEndWaypointsIndices();

    public:
        MapScreen_T4(TFT_eSPI& tft, LilyGo_AMOLED& lilygoT3);

        virtual void setLocationLatLong(double lat, double lng);

        virtual MapScreen_ex::pixel getRegistrationMarkLocation(int index) override;

        virtual int getRegistrationMarkLocationsSize() override { return s_registrationPixelsSize; }

        virtual int16_t getTFTWidth() const override {return 600;}
        virtual int16_t getTFTHeight() const override {return 450; }

        virtual void fillScreen(int colour) override;
        virtual void copyFullScreenSpriteToDisplay(TFT_eSprite& sprite) override;
        virtual void copyFullScreenBufferToDisplay(uint16_t* buffer) override;

        virtual void writeMapTitleToSprite(TFT_eSprite& sprite, const MapScreen_ex::geo_map& map) override;

        virtual bool isPixelInCanoeZone(const MapScreen_ex::pixel loc, const MapScreen_ex::geo_map& thisMap) const override;
        virtual bool isPixelInSubZone(const MapScreen_ex::pixel loc, const MapScreen_ex::geo_map& thisMap) const override;

        virtual void drawMapScaleToSprite(TFT_eSprite& sprite, const geo_map& featureMap) override;
        
        void testAndDisplayScale();
        void measureScale(double requiredDistance, const MapScreen_ex::geo_map* featureMap);

        void setHumidityTemp(float goProCaseHumidity, float goProCaseTemperature)
        {
            _temperature = goProCaseTemperature;
            _humidity = goProCaseHumidity;
        }

        void setLight(uint8_t red, uint8_t green, uint8_t blue, uint8_t percent, uint16_t raw)
        {
            _lightRed = red;
            _lightGreen = green;
            _lightBlue = blue;
            _lightPercent = percent > 100 ? 100 : percent;
            _lightRaw = raw;

            if (!_colourSensorTestEnabled)
                return;

            // Update immediately; normal map redraws are paced by incoming
            // navigation messages and can otherwise lag behind the sensor.
            TFT_eSprite& sprite = getCompositeSprite();
            const int16_t lightX = getTFTWidth() - 500;
            const int16_t lightY = 100;
            sprite.fillRect(lightX, lightY, 500, 300,
                            sprite.color565(_lightRed, _lightGreen, _lightBlue));
            sprite.setTextSize(1);
            sprite.setTextColor(TFT_BLACK);
            sprite.setCursor(lightX + 390, lightY + 200);
            sprite.printf("%u", _lightRaw);
            copyCompositeSpriteToDisplay();
        }

        void setColourSensorTestEnabled(bool enabled)
        {
            _colourSensorTestEnabled = enabled;
        }

        void setDepth(float depth) { _depth = depth; }
        void setCourse(float course) { _course = course; }
        void setHeading(float heading) { _heading = heading; }
        void setTargetDirectionFromMako(float targetHeading, float targetDistance) {_targetHeadingFromMako = targetHeading; _targetDistanceFromMako = targetDistance; }

        void setLidarDistance(float distance)
        { 
            if (distance > 0.2)
            {
                if (_lidarDistance > 0.2)
                    _prevLidarDistance = _lidarDistance;
                else
                    _prevLidarDistance = distance;
                                        
                _lidarDistance = distance;
            }
            else if (distance >= 0)
            {
               _lidarDistance = -2;
            }
            else
            {
                _lidarDistance = distance;
            }
        }
};

#endif

