// 功能：将调用转交给 qt_convertMargins。
// 名称：FUN_41b7681c
// 地址：0x41b7681c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7681c(int param_1,undefined4 param_2)

{
  qt_convertMargins(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
