// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_41b5fb08
// 地址：0x41b5fb08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5fb08(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x14,4,param_1,param_2);
  return;
}
