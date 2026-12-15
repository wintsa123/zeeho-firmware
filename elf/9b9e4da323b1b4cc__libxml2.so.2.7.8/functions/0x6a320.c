// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0006a320
// 地址：0x6a320
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006a320(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x14,2,2,0,0,param_1,0,0,0,0,"Memory allocation failed : %s\n",param_1);
  return;
}
