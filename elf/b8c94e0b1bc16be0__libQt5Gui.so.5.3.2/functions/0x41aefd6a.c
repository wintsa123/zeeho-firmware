// 功能：QColorDialogOptions：设置 StandardColor。
// 名称：setStandardColor
// 地址：0x41aefd6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::setStandardColor(int, unsigned int) */

void QColorDialogOptions::setStandardColor(int param_1,uint param_2)

{
  int iVar1;

  if ((uint)param_1 < 0x30) {
    iVar1 = FUN_41aefca0();
    *(uint *)(iVar1 + (param_1 + 0x10) * 4) = param_2;
  }
  return;
}
