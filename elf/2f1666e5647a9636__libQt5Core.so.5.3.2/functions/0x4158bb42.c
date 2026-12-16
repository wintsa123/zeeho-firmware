// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_4158bb42
// 地址：0x4158bb42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158bb42(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(8,4,param_1,param_2);
  return;
}
