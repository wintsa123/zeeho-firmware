// 功能：QFontEngine：清除 GlyphCache。
// 名称：clearGlyphCache
// 地址：0x41b0f0c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::clearGlyphCache(void const*) */

void QFontEngine::clearGlyphCache(void *param_1)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_28;
  int local_24 [2];

  iVar3 = (int)param_1 + 0x70;
  local_28 = param_1;
  local_24[0] = in_r1;
  FUN_41b0fbd4(iVar3);
  iVar1 = **(int **)((int)param_1 + 0x70);
  FUN_41b0fbd4(iVar3);
  iVar2 = *(int *)((int)param_1 + 0x70);
  local_28 = (void *)iVar1;
  while ((void *)iVar2 != local_28) {
    if (*(int *)((int)local_28 + 8) == in_r1) {
      FUN_41b0fbf0(local_24,iVar3,&local_28);
      local_28 = (void *)local_24[0];
    }
    else {
      local_28 = *(void **)local_28;
    }
  }
  return;
}
