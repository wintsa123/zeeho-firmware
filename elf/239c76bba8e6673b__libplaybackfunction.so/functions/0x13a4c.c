// 功能：通过过程链接表转发对 avformat_free_context 的调用。
// 名称：avformat_free_context
// 地址：0x13a4c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void avformat_free_context(void)

{
  avformat_free_context();
  return;
}
