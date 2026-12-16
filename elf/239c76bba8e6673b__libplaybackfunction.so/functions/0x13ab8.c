// 功能：通过过程链接表转发对 avformat_open_input 的调用。
// 名称：avformat_open_input
// 地址：0x13ab8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void avformat_open_input(void)

{
  avformat_open_input();
  return;
}
