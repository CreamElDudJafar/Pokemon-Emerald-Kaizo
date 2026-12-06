#ifndef GUARD_POKEDEX_PLUS_HGSS_H
#define GUARD_POKEDEX_PLUS_HGSS_H

#define POKEDEX_PLUS_HGSS

extern u8 gUnusedPokedexU8;
extern void (*gPokedexVBlankCB)(void);


void CB2_OpenPokedexPlusHGSS(void);
u16 NationalPokedexNumToSpeciesHGSS(u16 nationalNum);

u16 GetEggSpecies(u16 species);
u8 GetEggMovesSpecies(u16 species, u16 *eggMoves);
bool8 CanLearnTutorMove(u16 species, u8 tutor);

extern const struct CompressedSpriteSheet sSpriteSheet_MoveTypes;
extern const struct SpriteTemplate sSpriteTemplate_MoveTypes;
extern const struct SpritePalette sSpritePalette_Arrow;
extern const struct SpriteTemplate sSpriteTemplate_Arrow;
extern const u8 gText_PlusSymbol[];

#endif // GUARD_POKEDEX_PLUS_HGSS_H
