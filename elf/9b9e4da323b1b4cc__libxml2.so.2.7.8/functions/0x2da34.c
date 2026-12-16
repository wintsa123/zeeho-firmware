// 功能：将调用转交给 __xmlSimpleError。
// 名称：FUN_0002da34
// 地址：0x2da34
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0002da34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __xmlSimpleError(2,param_1,0,param_2,0,param_2,param_3);
  return;
}
