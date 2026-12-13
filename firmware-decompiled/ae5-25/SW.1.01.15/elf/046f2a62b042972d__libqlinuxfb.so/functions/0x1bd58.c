// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_0001bd58
// 地址：0x1bd58
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001bd58(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x10,4,param_1,param_2);
  return;
}
