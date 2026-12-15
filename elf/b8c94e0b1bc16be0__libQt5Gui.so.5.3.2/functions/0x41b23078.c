// 功能：QTextFormat：检查是否具有 Property。
// 名称：hasProperty
// 地址：0x41b23078
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::hasProperty(int) const */

undefined4 QTextFormat::hasProperty(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*(int *)param_1 != 0) {
    iVar1 = FUN_41b24c4c();
    uVar2 = 0;
    if (iVar1 != -1) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
