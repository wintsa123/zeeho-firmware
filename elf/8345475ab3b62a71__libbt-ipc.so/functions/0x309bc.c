// 功能：通过过程链接表转发对 bw_debug 的调用。
// 名称：bw_debug
// 地址：0x309bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void bw_debug(void)

{
  bw_debug();
  return;
}
