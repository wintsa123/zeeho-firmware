// 功能：通过过程链接表转发对 av_md5_init 的调用。
// 名称：av_md5_init
// 地址：0x1e3c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_md5_init(void)

{
  av_md5_init();
  return;
}
