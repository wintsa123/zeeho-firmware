// 功能：GlyphCacheEntry：执行赋值操作。
// 名称：operator=
// 地址：0x41b0f01a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::GlyphCacheEntry::TEMPNAMEPLACEHOLDERVALUE(QFontEngine::GlyphCacheEntry const&) */

GlyphCacheEntry * __thiscall
QFontEngine::GlyphCacheEntry::operator=(GlyphCacheEntry *this,GlyphCacheEntry *param_1)

{
  int iVar1;
  int *piVar2;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != *(int *)(this + 4)) {
    if (iVar1 != 0) {
      FUN_41ade9bc(iVar1 + 4);
    }
    piVar2 = *(int **)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_41ad7834(piVar2 + 1), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return this;
}
