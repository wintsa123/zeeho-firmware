// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0009d138
// 地址：0x9d138
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009d138(undefined4 param_1,undefined4 param_2)

{
  __xmlRaiseError(0,0,0,0,0,0x19,param_1,3,0,0,0,0,0,0,0,"%s",param_2);
  return;
}
