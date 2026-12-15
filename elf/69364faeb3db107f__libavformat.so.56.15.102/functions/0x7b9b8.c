// 功能：将调用转交给 av_free，不传入参数。
// 名称：FUN_0007b9b8
// 地址：0x7b9b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007b9b8(void)

{
  av_free();
  return;
}
