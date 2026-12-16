// 功能：实现 doKerning：处理相关业务逻辑；调用 QFontEngine::doKerning、FUN_41b0c936，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：doKerning
// 地址：0x41b0c968
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::doKerning(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void __thiscall QFontEngine::doKerning(QFontEngine *this,int param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(*(int *)(this + 0x54) + 4) != 0) {
    iVar2 = 0;
    if ((param_3 & 2) == 0) {
      for (; iVar2 < *(int *)(param_1 + 0x14) + -1; iVar2 = iVar2 + 1) {
        iVar3 = *(int *)(param_1 + 8);
        iVar1 = FUN_41b0c936(*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4),
                             *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4 + 4));
        *(uint *)(iVar3 + iVar2 * 4) = (iVar1 + 0x20U & 0xffffffc0) + *(int *)(iVar3 + iVar2 * 4);
      }
    }
    else {
      for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x14) + -1; iVar2 = iVar2 + 1) {
        iVar3 = *(int *)(param_1 + 8);
        iVar1 = FUN_41b0c936(*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4),
                             *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4 + 4));
        *(int *)(iVar3 + iVar2 * 4) = *(int *)(iVar3 + iVar2 * 4) + iVar1;
      }
    }
  }
  return;
}
