// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0006a504
// 地址：0x6a504
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006a504(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  __xmlRaiseError(0,0,0,param_1,param_2,0x14,param_3,2,0,0,param_5,param_6,param_7,0,0,param_4,
                  param_5,param_6,param_7);
  return;
}
