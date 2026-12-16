// 功能：将调用转交给 FUN_000a9514。
// 名称：FUN_000aa938
// 地址：0xaa938
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aa938(undefined4 param_1,int param_2,int param_3)

{
  FUN_000a9514(param_1,param_2,param_3 + 1 + param_2,param_3,param_3);
  return;
}
