// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0002ece0
// 地址：0x2ece0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0002ece0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __xmlRaiseError(0,0,0,0,0,0x1b,param_1,3,0,0,param_3,0,0,0,0,param_2,param_3);
  return;
}
