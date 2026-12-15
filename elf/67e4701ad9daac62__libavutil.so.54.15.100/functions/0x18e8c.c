// 功能：将调用转交给 av_mallocz。
// 名称：av_aes_alloc
// 地址：0x18e8c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_aes_alloc(void)

{
  av_mallocz(0x118);
  return;
}
