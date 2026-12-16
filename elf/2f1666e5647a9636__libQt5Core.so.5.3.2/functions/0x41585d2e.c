// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_41585d2e
// 地址：0x41585d2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585d2e(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(4,4,param_1,param_2);
  return;
}
