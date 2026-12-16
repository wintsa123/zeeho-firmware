// 功能：将调用转交给 av_freep。
// 名称：FUN_0009fdb4
// 地址：0x9fdb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009fdb4(int param_1)

{
  av_freep(param_1 + 4);
  return;
}
