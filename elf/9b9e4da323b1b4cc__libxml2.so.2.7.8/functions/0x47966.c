// 功能：将调用转交给 __xmlSimpleError。
// 名称：FUN_00047966
// 地址：0x47966
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00047966(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __xmlSimpleError(8,2,0,0,param_1,param_2,param_3);
  return;
}
