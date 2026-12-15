// 功能：将调用转交给 FUN_0009f264。
// 名称：FUN_0005e3c4
// 地址：0x5e3c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0005e3c4(undefined4 param_1,uint param_2)

{
  FUN_0009f264(param_1,param_2 & 1,param_2 & 2,(int)(param_2 << 0x1d) >> 0x1f);
  return;
}
