// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_4194b35c
// 地址：0x4194b35c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b35c(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x18,8,param_1,param_2);
  return;
}
