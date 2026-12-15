// 功能：通过过程链接表转发对 av_mallocz 的调用。
// 名称：av_mallocz
// 地址：0x1dc18
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_mallocz(void)

{
  av_mallocz();
  return;
}
