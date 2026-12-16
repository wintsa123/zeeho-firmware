// 功能：通过过程链接表转发对 swr_init 的调用。
// 名称：swr_init
// 地址：0x2a150
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void swr_init(void)

{
  swr_init();
  return;
}
