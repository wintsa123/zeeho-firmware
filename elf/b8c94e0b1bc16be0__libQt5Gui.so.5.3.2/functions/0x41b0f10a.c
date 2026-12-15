// 功能：QFontEngine：设置 GlyphCache。
// 名称：setGlyphCache
// 地址：0x41b0f10a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::setGlyphCache(void const*, QFontEngineGlyphCache*) */

void __thiscall
QFontEngine::setGlyphCache(QFontEngine *this,void *param_1,QFontEngineGlyphCache *param_2)

{
  QFontEngineGlyphCache *pQVar1;
  QFontEngineGlyphCache *pQVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  QFontEngine *pQVar6;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  void *local_20;
  QFontEngineGlyphCache *local_1c;

  GlyphCacheEntry::GlyphCacheEntry((GlyphCacheEntry *)&local_20);
  local_20 = param_1;
  pQVar2 = local_1c;
  if (param_2 != local_1c) {
    if (param_2 != (QFontEngineGlyphCache *)0x0) {
      FUN_41ade9bc(param_2 + 4);
    }
    pQVar1 = local_1c;
    pQVar2 = param_2;
    if ((local_1c != (QFontEngineGlyphCache *)0x0) &&
       (pQVar2 = local_1c + 4, local_1c = param_2, iVar3 = FUN_41ad7834(pQVar2), pQVar2 = local_1c,
       iVar3 == 0)) {
      (**(code **)(*(int *)pQVar1 + 4))(pQVar1);
      pQVar2 = local_1c;
    }
  }
  local_1c = pQVar2;
  piVar4 = *(int **)(this + 0x70);
  piVar5 = piVar4;
  do {
    piVar5 = (int *)*piVar5;
    if (piVar4 == piVar5) {
      pQVar6 = this + 0x70;
      if (piVar4[3] == 4) {
        FUN_41b0fbd4(pQVar6);
        local_28 = *(undefined4 *)(*(int *)(this + 0x70) + 4);
        FUN_41b0fbf0(auStack_24,pQVar6,&local_28);
      }
      FUN_41b0fbd4(pQVar6);
      piVar5 = operator_new(0x10);
      GlyphCacheEntry::GlyphCacheEntry((GlyphCacheEntry *)(piVar5 + 2),(GlyphCacheEntry *)&local_20)
      ;
      piVar4 = *(int **)(this + 0x70);
      iVar3 = *piVar4;
      *piVar5 = iVar3;
      piVar5[1] = (int)piVar4;
      *(int **)(iVar3 + 4) = piVar5;
      *piVar4 = (int)piVar5;
      piVar4[3] = piVar4[3] + 1;
      break;
    }
  } while (((void *)piVar5[2] != local_20) || ((QFontEngineGlyphCache *)piVar5[3] != local_1c));
  GlyphCacheEntry::~GlyphCacheEntry((GlyphCacheEntry *)&local_20);
  return;
}
