// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_0002324c
// 地址：0x2324c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002324c(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x10,4,param_1,param_2);
  return;
}
