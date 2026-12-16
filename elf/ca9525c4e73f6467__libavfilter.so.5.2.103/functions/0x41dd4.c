// 功能：将调用转交给 av_mallocz。
// 名称：avfilter_inout_alloc
// 地址：0x41dd4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_inout_alloc(void)

{
  av_mallocz(0x10);
  return;
}
