#include <Arduino.h>

#define USB_SERIAL Serial

#include <MapScreen_T4.h>

#include <TFT_eSPI.h>

#include <LilyGo_AMOLED.h>


#include "fonts/NotoSansMonoSCB20.h"
#include "fonts/NotoSansBold15.h"
#include "fonts/NotoSansBold36.h"
#include "fonts/Final_Frontier_28.h"

extern const uint16_t lily_wraysbury_N[];
extern const uint16_t lily_wraysbury_W[];
extern const uint16_t lily_wraysbury_SW[];
extern const uint16_t lily_wraysbury_S[];
extern const uint16_t lily_wraysbury_SE[];
extern const uint16_t lily_wraysbury_All[];

extern const uint16_t lily_home_Centre[];
extern const uint16_t lily_home_All[];

extern const uint16_t lily_vobster_Centre[];
extern const uint16_t lily_vobster_All[];

extern const uint16_t lily_all_other_areas_Centre[];
extern const uint16_t lily_all_other_areas_All[];

extern const uint16_t lily_stub_map[];

const MapScreen_ex::geo_map MapScreen_T4::s_maps[] =
{
  [0] = { .mapData = lily_wraysbury_N, .png = "/maps/lily_wraysbury_N.png",.label="North", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.5503, .mapLongitudeRight = -0.5473, .mapLatitudeBottom = 51.4613}, // -0.5503,51.4613,-0.5473,51.4627
  [1] = { .mapData = lily_wraysbury_W, .png = "/maps/lily_wraysbury_W.png",.label="West", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.5501, .mapLongitudeRight = -0.5471, .mapLatitudeBottom = 51.4606},  // -0.5501,51.4606,-0.5471,51.462
  [2] = { .mapData = lily_wraysbury_SW, .png = "/maps/lily_wraysbury_SW.png",.label="South West", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.5494, .mapLongitudeRight = -0.5464, .mapLatitudeBottom = 51.4597}, // 0.5494,51.4597,-0.5464,51.4611
  [3] = { .mapData = lily_wraysbury_S, .png = "/maps/lily_wraysbury_S.png",.label="South", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.5491, .mapLongitudeRight = -0.5461, .mapLatitudeBottom = 51.4591}, // -0.5491,51.4591,-0.5461,51.4605
  [4] = { .mapData = lily_wraysbury_SE, .png = "/maps/lily_wraysbury_SE.png",.label="South East", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.548, .mapLongitudeRight = -0.545, .mapLatitudeBottom = 51.4588}, //  -0.548,51.4588,-0.545,51.4602
  [5] = { .mapData = lily_wraysbury_All, .png = "/maps/lily_wraysbury_all.png",.label="All", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.5517, .mapLongitudeRight = -0.5437, .mapLatitudeBottom = 51.4588}, //  -0.5517,51.4588,-0.5437,51.4626
  [6] = { .mapData = nullptr, .label="Canoe", .backColour=TFT_CYAN, .backText="Canoe",.surveyMap=true, .swapBytes=false, .mapLongitudeLeft = -0.54910, .mapLongitudeRight = -0.54880, .mapLatitudeBottom = 51.46190}, // Canoe area - check
  [7] = { .mapData = nullptr, .label="Sub",  .backColour=TFT_CYAN, .backText="Sub",.surveyMap=true, .swapBytes=false, .mapLongitudeLeft = -0.54931, .mapLongitudeRight = -0.54900, .mapLatitudeBottom = 51.4608}, // Sub area - check
  [8] = { .mapData = lily_home_Centre, .png = "/maps/home_middle.png",.label="Home",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.2889, .mapLongitudeRight = -0.2866, .mapLatitudeBottom = 51.3912}, // map top 51.3923
  [9] = { .mapData = lily_home_All, .png = "/maps/home_all.png",.label="All",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -0.2951, .mapLongitudeRight = -0.2817, .mapLatitudeBottom = 51.3882, }, // map top 51.3944
  [10] = { .mapData = lily_vobster_Centre, .png = "/maps/lily_vobster_Centre.png",.label="Vobster",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -2.4255, .mapLongitudeRight = -2.4202, .mapLatitudeBottom = 51.24465}, // map top 51.2472  origianal bot = 51.2448
  [11] = { .mapData = lily_vobster_All, .png = "/maps/lily_vobster_All.png",.label="All",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, .mapLongitudeLeft = -2.427, .mapLongitudeRight = -2.4202, .mapLatitudeBottom = 51.2447},  // map top 51.2479

  [12] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_Centre.png",.label="All",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false,    
                .mapLongitudeLeft = -0.2372896671295166, .mapLongitudeRight = -0.2337116003036499, 
                .mapLatitudeBottom = 51.2429715947271, .mapLatitudeTop = 51.2446506549525},

  [13] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_E.png",.label="East",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false,
                .mapLongitudeLeft = -0.2349776029586792, .mapLongitudeRight =  -0.2313995361328125, 
                .mapLatitudeBottom = 51.24265593140473, .mapLatitudeTop = 51.244334991630126},

  [14] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_N.png",.label="North",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false,       
                .mapLongitudeLeft = -0.2382338047027588, .mapLongitudeRight = -0.2346557378768921, 
                .mapLatitudeBottom = 51.244418944641396, .mapLatitudeTop = 51.2460980048668},

  [15] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_NW.png",.label="North West",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, 
                .mapLongitudeLeft = -0.23940861225128174, .mapLongitudeRight = -0.23583054542541504, 
                .mapLatitudeBottom = 51.244026044548654, .mapLatitudeTop = 51.24570510477406},

  [16] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_W.png",.label="West",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false,        
                .mapLongitudeLeft = -0.24120569229125977, .mapLongitudeRight = -0.23762762546539307, 
                .mapLatitudeBottom = 51.24387828724882, .mapLatitudeTop = 51.245557347474225},

  [17] = { .mapData = lily_stub_map, .png = "/maps/lily_tapwood_All.png",.label="All",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false,       
                .mapLongitudeLeft = -0.24093210697174072, .mapLongitudeRight = -0.2318662405014038, 
                .mapLatitudeBottom = 51.24232011935965, .mapLatitudeTop = 51.246578216091265},

  [18] = { .mapData = lily_all_other_areas_Centre, .png = "/maps/lily_all_other_areas_Centre.png", .label="Out-To-Sea",  .backColour=TFT_BLACK, .backText="",.surveyMap=false, .swapBytes=false, 
                .mapLongitudeLeft = 1.269333, .mapLongitudeRight = 1.272333, 
                .mapLatitudeBottom = 51.06538078},

  [19] = { .mapData = lily_all_other_areas_All, .label="All", .backColour=TFT_BLACK, .backText="", .surveyMap=false, .swapBytes=false, 
                .mapLongitudeLeft = 1.256483, .mapLongitudeRight = 1.285283,
                .mapLatitudeBottom = 51.059282},
};

const std::array<MapScreen_ex::pixel, MapScreen_T4::s_registrationPixelsSize> MapScreen_T4::s_registrationPixels
{{
[0]=  {  .x=o,     .y=o,     .colour=0xFF00},
[1]=  {  .x=hX_t3-o,  .y=o,     .colour=0xFF00},
[2]=  {  .x=o,     .y=hY_t3-o,  .colour=0xFF00},
[3]=  {  .x=hX_t3-o,  .y=hY_t3-o,  .colour=0xFF00},
  
[4]=  {  .x=hX_t3+o,  .y=o,     .colour=0xFFFF},
[5]=  {  .x=mX_t3-o,  .y=o,     .colour=0xFFFF},
[6]=  {  .x=hX_t3+o,  .y=hY_t3-o,  .colour=0xFFFF},
[7]=  {  .x=mX_t3-o,  .y=hY_t3-o,  .colour=0xFFFF},

[8]=  {  .x=o,     .y=hY_t3+o,  .colour=0x00FF},
[9]=  {  .x=hX_t3-o,  .y=hY_t3+o,  .colour=0x00FF},
[10]= {  .x=o,     .y=mY_t3-o,  .colour=0x00FF},
[11]= {  .x=hX_t3-o,  .y=mY_t3-o,  0x00FF},

[12]= {  .x=hX_t3+o,  .y=hY_t3+o,  .colour=0x0000},
[13]= {  .x=mX_t3-o,  .y=hY_t3+o,  .colour=0x0000},
[14]= {  .x=hX_t3+o,  .y=mY_t3-o,  .colour=0x0000},
[15]= {  .x=mX_t3-o,  .y=mY_t3-o,  .colour=0x0000}
}};     // How weird this is an older syntax from C++11 which requires an extra open and close brace.

const MapScreen_ex::MapScreenAttr MapScreen_T4::s_mapT4Attr = 
{
  .diverSpriteColour = TFT_BLUE,
  .diverSpriteRadius = 15,

  .headingIndicatorColour = TFT_RED,
  .headingIndicatorRadius = 8,
  .headingIndicatorOffsetX = 15,
  .headingIndicatorOffsetY = 0,

  .diverHeadingColour = TFT_BLUE,
  .diverHeadingLinePixelLength = 100,

  .featureSpriteColour = TFT_MAGENTA,
  .featureSpriteRadius = 5,

  .targetSpriteColour = TFT_RED,
  .lastTargetSpriteColour = TFT_BLUE,

  .nearestExitLineColour = TFT_DARKGREEN,
  .nearestExitLinePixelLength = 135,

  .targetLineColour = TFT_RED,
  .targetLinePixelLength = 175,

  .breadCrumbColour = TFT_RED,
  .breadCrumbWidth = 21,
  .breadCrumbDropFixCount = 5,    // record location every 5 fixes.

  .pinBackColour = TFT_DARKGREEN,
  .pinForeColour = TFT_ORANGE,
  .pinWidth = 30,

  .useSpriteForFeatures = false,

  .traceColour = TFT_DARKGREY,
  .tracePointSize = 3
};

MapScreen_ex::pixel MapScreen_T4::getRegistrationMarkLocation(int index) 
{ 
    if (index < s_registrationPixelsSize)
        return s_registrationPixels[index];
    else 
        return pixel(-1,-1);
}

/*
// _featureToMaps NOT USED?
void MapScreen_T4::initFeatureToMapsLookup()
{
  if (_location == e_wraysbury_location)
  {
    for (int i=0; i<WraysburyWaypoints::getWaypointsCount(); i++)                    // MBJ REFACTOR  - needs range and enumerate in C++20
    {
      sForFeature(WraysburyWaypoints::waypoints[i],_featureToMaps[i]);     // index i used here
    }
  }
}

// _featureToMaps NOT USED?
void MapScreen_T4::initMapsForFeature(const NavigationWaypoint& waypoint, geoRef& ref)
{
  if (_location == e_wraysbury_location)
  {
    int refIndex = 0;  

    pixel p;
    
    for (uint8_t i = getFirstDetailMapIndex(); i < getEndDetailMaps(); i++)    // MBJ REFACTOR  - needs range and enumerate in C++20 (with break at getEndDetailMaps())
    {
      p = convertGeoToPixelDouble(waypoint._lat, waypoint._long, s_maps[i]);
      if (p.x >= 0 && p.x < getTFTWidth() && p.y >=0 && p.y < getTFTHeight())
      {
        ref.geoMaps[refIndex++] = i;    // index i used here
      }
      else
      {
        ref.geoMaps[refIndex++] = -1;
      }
    }
  }
}
*/

MapScreen_T4::MapScreen_T4(TFT_eSPI& tft, LilyGo_AMOLED& lilygoT3) : MapScreen_ex(tft,s_mapT4Attr),_amoled(lilygoT3)
{
  _useDebugScreens = false;

  _scratchPadSprite = std::make_unique<TFT_eSprite>(&tft);  
  _scratchPadSprite->createSprite(getTFTWidth(),getTFTHeight());
  _scratchPadSprite->loadFont(NotoSansBold36);

  //sprintf(_debugString,"loadedfont"); fillScreen(TFT_BROWN); delay(1000);
  _locationInitialised = false;
  _location = e_wraysbury_location;

   initMapScreen();

 // initFeatureToMapsLookup();


  //sprintf(_debugString,"initmapscreen"); fillScreen(TFT_BROWN); delay(1000);
}

void MapScreen_T4::initFirstAndEndWaypointsIndices()
{
  _firstWaypointIndex = 0;
  _endWaypointsIndex = WraysburyWaypoints::getWaypointsCount();
}

// de-dupe later
const double uninitialisedLatitude = 0.0;
const double uninitialisedLongitude = 0.0;

void MapScreen_T4::setLocationLatLong(double lat, double lng)
{
  bool overrideToVobster = false;
  
  USB_SERIAL.println("Start: setLocationLatLong");

  const MapScreen_ex::geo_map* m = nullptr;

  locations previousLocation = _location;

  if (lat == uninitialisedLatitude && lng == uninitialisedLongitude)
  {
    USB_SERIAL.println("Matched on Uninitialised Location");
    _location = e_uninitialised_location;
  }
  else
  {
    const double fixedLatitudeUpperBoundDelta = 0.1; // arbitrary to make a bounding box.

    m = s_maps+_allLake_WraysburyMapIndex;
    if (overrideToVobster)
    {
      USB_SERIAL.println("Overriden Location to Vobster");
      _location = e_vobster_location;
    }
    else
    {
      if (lng > m->mapLongitudeLeft && lng < m->mapLongitudeRight &&
          lat > m->mapLatitudeBottom && lat < m->mapLatitudeBottom+fixedLatitudeUpperBoundDelta)
      {
            USB_SERIAL.println("Matched On Wraysbury Location");
          _location = e_wraysbury_location;
      }
      else
      {
        m = s_maps+_homeAllMapIndex;    // test for home location

        if (lng > m->mapLongitudeLeft && lng < m->mapLongitudeRight &&
              lat > m->mapLatitudeBottom && lat < m->mapLatitudeBottom+fixedLatitudeUpperBoundDelta)
        {
          USB_SERIAL.println("Matched On Home Location");
          _location = e_home_location;
        }
        else
        {
          m = s_maps+_vobsterAllLakeMapIndex; // test for vobster location

          if (lng > m->mapLongitudeLeft && lng < m->mapLongitudeRight &&
              lat > m->mapLatitudeBottom && lat < m->mapLatitudeBottom+fixedLatitudeUpperBoundDelta)
          {
            USB_SERIAL.println("Matched On Vobster Location");
            _location = e_vobster_location;
          }
          else
          {
            m = s_maps+_tapwoodAllLakeMapIndex; // test for tapwood location

            if (lng > m->mapLongitudeLeft && lng < m->mapLongitudeRight &&
                lat > m->mapLatitudeBottom && lat < m->mapLatitudeBottom+fixedLatitudeUpperBoundDelta)
            {
              USB_SERIAL.println("Matched On Tapwood Location");
              _location = e_tapwood_location;
            }
            else
            {
              USB_SERIAL.println("Matched On Other Location");
              _location = e_other_location;   // ********* out of range of all *********
            }
          }
        }
      }
    }
  }

  if (previousLocation != _location)
  {
    USB_SERIAL.printf("Location change triggers clearMap() %s to %s\n",getLocationName(previousLocation),getLocationName(_location));
    const bool clearToBlack=false;
    clearMap(clearToBlack);  // force a map redraw based on new location.
  }

  USB_SERIAL.println("End: setLocationLatLong");
}

void MapScreen_T4::drawMapScaleToSprite(TFT_eSprite& sprite, const geo_map& featureMap)
{
  pixel right_anchor(getTFTWidth() - 30,70);

  int markLength = 10; // pixels
  int yOffsetLabel = 10; // pixels off anchor

  int scaleColour = TFT_VIOLET;
  int fontSize = 1;

  int distanceToShow = 0;
  int pixelsForDistance = 0;

  if (isAllLakeShown())
  {
    switch (_location)
    {
      case e_vobster_location:
        distanceToShow = 100;
        pixelsForDistance = 108; // needs correcting
        break;
      case e_home_location:
        distanceToShow = 100;
        pixelsForDistance = 108; // needs correcting
        break;
      case e_wraysbury_location:
        distanceToShow = 100;
        pixelsForDistance = 108; // worth checking
        break;
      case e_tapwood_location:
        distanceToShow = 100;
        pixelsForDistance = 95; // correct 
        break;
      case e_other_location:  // assuming 2km width 'all' map
      default:
        distanceToShow = 300;
        pixelsForDistance = 90;
        break;
    }
  }
  else
  {
    if (_zoom == 1)
      distanceToShow = 30;
    else if (_zoom == 2)
      distanceToShow = 20;
    else if (_zoom == 3)
      distanceToShow = 20;
    else if (_zoom == 4)
      distanceToShow = 10;

    pixelsForDistance = getPixelsFor10metres() * (distanceToShow / 10) * _zoom;
  }

  char distanceLabel[5];
  snprintf(distanceLabel,sizeof(distanceLabel),"%dm",distanceToShow);

  sprite.drawFastHLine(right_anchor.x - pixelsForDistance, right_anchor.y, pixelsForDistance,scaleColour);  // horiz scale line
  sprite.drawFastHLine(right_anchor.x - pixelsForDistance, right_anchor.y+1, pixelsForDistance,scaleColour);  // horiz scale line
  sprite.drawFastHLine(right_anchor.x - pixelsForDistance, right_anchor.y+2, pixelsForDistance,scaleColour);  // horiz scale line

  sprite.drawFastVLine(right_anchor.x - pixelsForDistance, right_anchor.y - markLength, markLength, scaleColour); // left tick
  sprite.drawFastVLine(right_anchor.x - pixelsForDistance+1, right_anchor.y - markLength, markLength, scaleColour); // left tick
  sprite.drawFastVLine(right_anchor.x - pixelsForDistance+2, right_anchor.y - markLength, markLength, scaleColour); // left tick
  
  sprite.drawFastVLine(right_anchor.x, right_anchor.y - markLength, markLength, scaleColour);    // right tick
  sprite.drawFastVLine(right_anchor.x-1, right_anchor.y - markLength, markLength, scaleColour);    // right tick
  sprite.drawFastVLine(right_anchor.x-2, right_anchor.y - markLength, markLength, scaleColour);    // right tick

  sprite.setTextColor(scaleColour);
  sprite.drawCentreString(distanceLabel,right_anchor.x - pixelsForDistance / 2, right_anchor.y + yOffsetLabel,1);    // scale label
}

void MapScreen_T4::testAndDisplayScale()
{
  getCompositeSprite().fillSprite(TFT_RED);
  getCompositeSprite().setCursor(0,30);

  // x1 zoom map
  measureScale(10,_SMap);  // 29 pixels
  measureScale(20,_SMap);  // 58 pixels
  measureScale(100,_SMap); // 290 pixels

  // all lake map
  measureScale(10,_allLakeMap);   // 10 pixels
  measureScale(20,_allLakeMap);   // 21 pixels
  measureScale(100,_allLakeMap);  // 108 pixels

  delay(30000);
}

void MapScreen_T4::measureScale(double requiredDistance, const MapScreen_ex::geo_map* featureMap)
{
  getCompositeSprite().printf("Pixels for %.0f m ",requiredDistance);
  copyCompositeSpriteToDisplay();

  double startLatitude = 51.4601315714286;
  double startLongitude = -0.547417857142857;
  double diverLatitude = startLatitude;
  double diverLongitude = startLongitude;

  MapScreen_ex::pixel startPixel = convertGeoToPixelDouble(diverLatitude, diverLongitude, *featureMap);
  MapScreen_ex::pixel endPixel = startPixel;

  double distance = 0.0;

  while (distance < requiredDistance)
  {
    diverLongitude += 0.0000001;

    distance = distanceBetween(startLatitude, startLongitude, diverLatitude, diverLongitude);
  }

  endPixel = convertGeoToPixelDouble(diverLatitude, diverLongitude, *featureMap);

  getCompositeSprite().printf("= %hu\n",endPixel.x-startPixel.x);
  copyCompositeSpriteToDisplay();
}

void MapScreen_T4::initMapScreen()
{
  MapScreen_ex::initMapScreen();

  getCompositeSprite().loadFont(NotoSansBold36);

  if (&getBaseMapSprite() != &getCompositeSprite())
    getBaseMapSprite().loadFont(Final_Frontier_28);

  initFirstAndEndWaypointsIndices();
  initExitWaypoints();
}

bool MapScreen_T4::useBaseMapCache() const
{
    // base map cache is used for oceanic because the much larger screen
    // takes much longer to update than with tiger on the M5. The M5 doesn't
    // need the map cache and this helps as tiger is otherwise very short / too short of memory now.
    // Frame rate slows by at least factor of 2 if map cache not used with Oceanic.
    return true;
}

int MapScreen_T4::getFirstDetailMapIndex()
{
  switch (_location)
  {
    case e_vobster_location:
      return _vobsterCentreMapIndex;
    case e_home_location:
      return _homeCentreMapIndex;
    case e_wraysbury_location:
      return _N_WraysburyMapIndex;
    case e_tapwood_location:
      return _tapwoodCentreMapIndex;
    case e_other_location:
    default:
      return _allOtherAreasCentreMapIndex;
  }
}

int MapScreen_T4::getEndDetailMaps()
{
  switch (_location)
  {
    case e_vobster_location:
      return _vobsterAllLakeMapIndex;
    case e_home_location:
      return _homeAllMapIndex;
    case e_tapwood_location:
      return _tapwoodAllLakeMapIndex;
    case e_wraysbury_location:
      return _allLake_WraysburyMapIndex;
    case e_other_location:
    default:
      return _allOtherAreasAllMapIndex;
  }
}

int MapScreen_T4::getAllMapIndex()
{
  return getEndDetailMaps();
}

const MapScreen_ex::geo_map* MapScreen_T4::getMaps()
{
  return s_maps;
}

void MapScreen_T4::copyFullScreenSpriteToDisplay(TFT_eSprite& sprite)
{
    _amoled.pushColors(0,0,getTFTWidth(),getTFTHeight(),reinterpret_cast<uint16_t*>(sprite.getPointer()));
}

void MapScreen_T4::copyFullScreenBufferToDisplay(uint16_t* buffer)
{
    _amoled.pushColors(0,0,getTFTWidth(),getTFTHeight(),buffer);
}

void MapScreen_T4::fillScreen(int colour)
{
  _scratchPadSprite->fillSprite(colour);
  if (_debugString[0] != '\0')
  {
    _scratchPadSprite->setCursor(0,20);
    _scratchPadSprite->setTextSize(2);
    _scratchPadSprite->setTextColor(TFT_WHITE);
    _scratchPadSprite->printToSprite(_debugString);
    _debugString[0] = '\0';
  }
  copyFullScreenSpriteToDisplay(*_scratchPadSprite);
}

void MapScreen_T4::writeMapTitleToSprite(TFT_eSprite& sprite, const MapScreen_ex::geo_map& map)
{
  // Live APDS9960 display, immediately below the map scale.
  if (_colourSensorTestEnabled)
  {
    const int16_t lightX = getTFTWidth() - 500;
    const int16_t lightY = 100;
    sprite.fillRect(lightX, lightY, 500, 300,
                    sprite.color565(_lightRed, _lightGreen, _lightBlue));
    sprite.setTextSize(1);
    sprite.setTextColor(TFT_BLACK);
    sprite.setCursor(lightX + 390, lightY + 200);
    sprite.printf("%u", _lightRaw);
  }

  #define TFT_DARKERORANGE      0x82C0      /* 128, 90,   0 */
  #define TFT_DARKORANGE        0xC420      /* 192, 135,   0 */

  const uint16_t TOP_TITLE_COLOUR = TFT_BLUE, OCEANIC_TARGET_BEARING_COLOUR = TFT_BLUE;
  const uint16_t BOTTOM_TITLE_COLOUR = TFT_VIOLET, ZOOM_COLOUR = TFT_DARKGREY;
  const uint16_t HEADING_COLOUR = TFT_DARKORANGE, TARGET_HEADING_COLOUR = TFT_DARKGREEN, TARGET_DISTANCE_COLOUR = TFT_DARKGREEN;
  const uint16_t COURSE_COLOUR = TFT_MAROON, DEPTH_COLOUR = TFT_NAVY;
  const uint16_t TEMP_COLOUR = TFT_NAVY;
  const uint16_t HUMID_LOW_COLOUR = TFT_DARKGREEN, HUMID_MED_COLOUR = TFT_GREENYELLOW;
  const uint16_t HUMID_HIGH_COLOUR = TFT_DARKORANGE, HUMID_V_HIGH_COLOUR = TFT_RED;
  const uint16_t TEMP_HUMID_ERROR_COLOUR = TFT_RED;
  const uint16_t SCALE_COLOUR = TFT_MAGENTA;

  sprite.setCursor(0,20);
  sprite.setTextSize(3);
  sprite.setTextColor(TOP_TITLE_COLOUR);
  double scaledDistance = _targetDistance;
  if (_targetDistance >= 1000)
    scaledDistance = _targetDistance / 1000.0;

  const char unknownWaypoint[] = "??? Unknown";
  const char* label = (_targetWaypointIndex != -1 ? WraysburyWaypoints::waypoints[_targetWaypointIndex]._label : unknownWaypoint);
  const char* targetLabelMinusCode = strstr(label," ");

  if (targetLabelMinusCode)
    targetLabelMinusCode++;
  else
    targetLabelMinusCode=label;

  sprite.printf("%.0f%s to %s\n",scaledDistance, (_targetDistance < 1000 ? "m" : "km"), targetLabelMinusCode);

  sprite.setTextColor(OCEANIC_TARGET_BEARING_COLOUR);
  sprite.printf("%.0f",_targetBearing);

  int16_t offset = 8;
  uint16_t degrees_oceanic_target_bearing_x = sprite.getCursorX();
  uint16_t degrees_oceanic_target_bearing_y = sprite.getCursorY() - offset;

  sprite.setTextColor(HEADING_COLOUR);
  sprite.printf("\n%.0f",_heading);

  uint16_t degrees_heading_x = sprite.getCursorX();
  uint16_t degrees_heading_y = sprite.getCursorY() - offset;

  sprite.setTextColor(TARGET_HEADING_COLOUR);
  sprite.printf("\n%.0f",_targetHeadingFromMako);

  uint16_t degrees_target_heading_x = sprite.getCursorX();
  uint16_t degrees_target_heading_y = sprite.getCursorY() - offset;

  sprite.setTextColor(TARGET_DISTANCE_COLOUR);

  double scaledTargetDistanceFromMako = _targetDistanceFromMako;
  if (_targetDistanceFromMako >= 1000)
    scaledTargetDistanceFromMako = _targetDistanceFromMako / 1000.0;

  sprite.printf("\n%.0f%s",scaledTargetDistanceFromMako,(_targetDistanceFromMako < 1000 ? "m" : "km"));

  sprite.setTextColor(COURSE_COLOUR);
  sprite.printf("\n%.0f",_course);

  uint16_t degrees_course_x = sprite.getCursorX();
  uint16_t degrees_course_y = sprite.getCursorY() - offset;

  sprite.print("\n");
 
  sprite.setTextColor(DEPTH_COLOUR);
  sprite.printf("%.0fm",_depth);
  
  sprite.setCursor(555,20);

  char x = (isAllLakeShown() ? ' ' : 'x');
  char zoom = (isAllLakeShown() ? ' ' :  '0' + _zoom);

  sprite.setTextColor(ZOOM_COLOUR);
  sprite.printf("%c%c",x, zoom);

// OLD BOTTOM LEFT UP ONE ROW OF WHERE YOU ARE NEAR TEXT: sprite.setCursor(0,375);


// OLD BOTTOM RIGHT POSITION OF TEMP AND HUMIDITY: sprite.setCursor(450, 417);
  uint16_t degrees_temp_x=0,degrees_temp_y=0;

  uint16_t celcius_x_offset = 8;

  sprite.setCursor(0, 345);
  if(_temperature != -1.0 && _humidity != -1.0)
  {
    sprite.setTextColor(TEMP_COLOUR);
    sprite.printf("%.0f",_temperature);
    degrees_temp_x = sprite.getCursorX();
    degrees_temp_y = sprite.getCursorY() - offset;
    sprite.setCursor(degrees_temp_x + celcius_x_offset, sprite.getCursorY()); 
    sprite.print(" C\n");

    if (_humidity > 85)
        sprite.setTextColor(HUMID_V_HIGH_COLOUR);
    else if (_humidity > 80)
        sprite.setTextColor(HUMID_HIGH_COLOUR);
    else if (_humidity > 75)
        sprite.setTextColor(HUMID_MED_COLOUR);
    else
        sprite.setTextColor(HUMID_LOW_COLOUR);

    sprite.printf("%.0f%%\n",_humidity);
  }
  else
  {
    sprite.setTextColor(TEMP_HUMID_ERROR_COLOUR);
    sprite.printf("ERROR\n");
  }

  uint16_t nearest_label_y = sprite.getCursorY();

  getCompositeSprite().loadFont(Final_Frontier_28);
  sprite.setCursor(degrees_oceanic_target_bearing_x, degrees_oceanic_target_bearing_y);
  sprite.setTextColor(OCEANIC_TARGET_BEARING_COLOUR);
  sprite.print("o");
  sprite.setCursor(degrees_heading_x, degrees_heading_y);
  sprite.setTextColor(HEADING_COLOUR);
  sprite.print("o");
  sprite.setCursor(degrees_target_heading_x, degrees_target_heading_y);
  sprite.setTextColor(TARGET_HEADING_COLOUR);
  sprite.print("o");
  sprite.setCursor(degrees_course_x, degrees_course_y);
  sprite.setTextColor(COURSE_COLOUR);
  sprite.print("o");
  sprite.setCursor(degrees_temp_x, degrees_temp_y);
  sprite.setTextColor(TEMP_COLOUR);
  sprite.print("o");
  getCompositeSprite().loadFont(NotoSansBold36);

  sprite.setCursor(0, nearest_label_y);

  sprite.setTextColor(BOTTOM_TITLE_COLOUR);
  const char* nearestLabelMinusCode = strstr(WraysburyWaypoints::waypoints[_nearestFeatureIndex]._label," ");

  if (nearestLabelMinusCode)
    nearestLabelMinusCode++;
  else
    nearestLabelMinusCode=WraysburyWaypoints::waypoints[_nearestFeatureIndex]._label;
    
  if (_nearestFeatureDistance < 5)
  {
    sprite.printf("%.0fm At %s",_nearestFeatureDistance, nearestLabelMinusCode);
  }
  else if (_nearestFeatureDistance < 12)
  {
    sprite.printf("%.0fm Near %s", _nearestFeatureDistance, nearestLabelMinusCode);
  }

  sprite.setCursor(260,417);
  
  if (_lidarDistance >= 0.05)
  {   
    sprite.setTextColor(TFT_MAGENTA);
    sprite.printf("%.1f m",_lidarDistance);
  }
  else if (_lidarDistance == -2)
  {
    sprite.setTextColor(TFT_DARKGREY);
    sprite.printf("%.1f m",_prevLidarDistance);
  }
  else if (_lidarDistance == -0.5)
  {
    sprite.setTextColor(TFT_RED);
    sprite.printf("NO OBJ");
  }
  else
  {
    // nothing to print
  }
}

// This needs customising for the T4 maps. Currently switches when within 30 pixels of screen edge.
const MapScreen_ex::geo_map* MapScreen_T4::getNextMapByPixelLocation(MapScreen_ex::pixel loc, const MapScreen_ex::geo_map* thisMap)
{
  //sprintf(_debugString,"Enter getNextMapByPixelLocation"); fillScreen(TFT_BLACK); delay(1000);

  USB_SERIAL.println(">>> MapScreen_T4::getNextMapByPixelLocation CALLED");

  const MapScreen_ex::geo_map* nextMap = thisMap;

  USB_SERIAL.printf("Location: %s isAllLakeShown=%d\n",getLocationName(_location), isAllLakeShown());

  // Check if showing all lake map first
  if (isAllLakeShown())
  {
    USB_SERIAL.println("getNextMapByPixelLocation: ALL Map");
    nextMap = s_maps + getAllMapIndex();
  }
  else
  {
    USB_SERIAL.println("getNextMapByPixelLocation: not ALL Map");

    if (_location == e_wraysbury_location)
    {
      if (thisMap == _NMap)   // go right from 0 to 1
      {
        if (loc.y >= 370)
        {
          nextMap=_WMap;
        }
      }
      else if (thisMap == _WMap)
      { 
        if (loc.x >= 570 || loc.y >= 420 )
        {
          nextMap=_SWMap;
        }
        else if (loc.y <= 30)
        {
          nextMap=_NMap;
        }
      }
      else if (thisMap == _SWMap)
      {
        if (loc.x >= 570 || loc.y >= 420)
          nextMap=_SMap;
        else if (loc.x <= 1 || loc.y <= 30)
          nextMap=_WMap;          // go left from 2 to 1
      }
      else if (thisMap == _SMap)
      {
        if  (loc.x <= 30 || loc.y <= 30) // go left from 3 to 2
          nextMap = _SWMap;
        else if (loc.x >= 570 || loc.y >= 420)
          nextMap = _SEMap;
      }
      else if (thisMap == _SEMap)
      {
        if  (loc.x <= 30 || loc.y <= 30) // go left from 3 to 2
          nextMap = _SMap;
    //    else if (loc.x >= 570 || loc.y >= 420)
    //      nextMap = _SEMap;
      }
    }
    else
    {
      if (_location == e_home_location)
      {
        nextMap = s_maps+getFirstDetailMapIndex();
      }
      else if (_location == e_vobster_location)
      {
        nextMap = s_maps+getFirstDetailMapIndex();
      }
      else if (_location == e_tapwood_location)
      {
        // From east map to centre map
        if (thisMap == _tapE_Map)
        {
          if (loc.x < 80 || loc.y < 30)
            nextMap=_tapCentre_Map;
        }
        else if (thisMap == _tapCentre_Map)   // go right from 0 to 1
        {
          // from centre to east
          if (loc.x > 530 and loc.y > 190)
          {
            nextMap=_tapE_Map;
          }
          // from centre to north west
          else if (loc.x < 100 and loc.y < 115)
          {
            nextMap=_tapNW_Map;
          }
          // from centre to north
          else if (loc.y < 20)
          {
            nextMap=_tapN_Map;
          }
        }
        else if (thisMap == _tapN_Map)
        {
          // from North to centre
          if (loc.x > 285 && loc.y > 440)
          {
            nextMap=_tapCentre_Map;
          }
          // from North to North West
          else if (loc.x < 130 || loc.y > 410)
          {
            nextMap=_tapNW_Map;
          }
        }
        else if (thisMap == _tapNW_Map)
        {
          // From North West to West
          if (loc.x < 90)
          {
            nextMap=_tapW_Map;
            return nextMap;
          }
          else if (loc.x > 530)
          {
            // From North West to North
            if (loc.y < 300)
            {
              nextMap=_tapN_Map;
            }
            // From North West to Centre
            else
            {
              nextMap=_tapCentre_Map;
            }
          }
          else if (loc.x > 330 && loc.y > 420)
          {
            nextMap=_tapCentre_Map;
          }
        }
        else if (thisMap == _tapW_Map)
        {
          // From West to North West
          if (loc.x > 475 || loc.x > 380 && loc.y < 30)
          {
            nextMap=_tapNW_Map;
          }
        }
        else
        {
          // default centre
          nextMap = _tapCentre_Map;
        }
      }
      else if (_location == e_other_location)
      {
        nextMap = s_maps+getFirstDetailMapIndex();
      }
      else
      {
        nextMap = s_maps+getAllMapIndex();
      }
    }
  }  // Close the else block from isAllLakeShown()

  //sprintf(_debugString,"nextMap = %i", nextMap-s_maps); fillScreen(TFT_BROWN); delay(1000);

  return nextMap;
}

// MBJ RECALCULATE pixel bounding box for canoe FOR T4 DISPLAY
// This is the M5 canoe bounding box - needs updating for T4
// BOUNDING BOX FOR CANOE M5: TOP-LEFT (62, 51) BOT-RIGHT (79, 71) 
const std::array<MapScreen_ex::MapScreen_ex::BoundingBox, 1> MapScreen_T4::boundingBoxesCanoe = {{{{62,51},{79,71},{*MapScreen_T4::_NMap}}}};
bool MapScreen_T4::isPixelInCanoeZone(const MapScreen_ex::pixel loc, const MapScreen_ex::geo_map& thisMap) const
{
  // not used for T4 Display
  return false;
}

// MBJ RECALCULATE pixel bounding box for sub FOR T4 DISPLAY
// BOUNDING BOX FOR SUB M5 North Map: TOP-LEFT (48, 168) BOT-RIGHT (65, 191)
// BOUNDING BOX FOR SUB M5 Cafe Jetty Map: TOP-LEFT (12, 53) BOT-RIGHT (31, 72)
const std::array<MapScreen_ex::MapScreen_ex::BoundingBox, 2> MapScreen_T4::boundingBoxesSub = { {
                  {{48,168},{65,191},{*MapScreen_T4::_NMap}},
                  {{12,53},{31,72},{*MapScreen_T4::_NMap/*_cafeJettyMap*/}}
                  } };

bool MapScreen_T4::isPixelInSubZone(const MapScreen_ex::pixel loc, const geo_map& thisMap) const
{
  // not used for T4 Display
  return false;
}
