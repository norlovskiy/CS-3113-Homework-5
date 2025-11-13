#include "Effects.h"

Effects::Effects(Vector2 origin, float windowWidth, float windowHeight) : mAlpha{SOLID}, 
                     mEffectSpeed{DEFAULT_SPEED},
                     mOverlayWidth{windowWidth}, 
                     mOverlayHeight{windowHeight}, mCurrentEffect{NONE},
                     mViewOffset{{}}, mOrigin{origin}, 
                     mMaxWindowDimensions{windowWidth, windowHeight}
{
}

void Effects::drawOverlay()
{
    
}

void Effects::update(float deltaTime, Vector2 *viewOffset)
{
    
}

void Effects::start(EffectType effectType)
{
    
}

void Effects::render()
{
    
}