// 功能：判断是否为 linux_log_enable。
// 名称：is_linux_log_enable
// 地址：0x129c8
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined1 is_linux_log_enable(void)

{
  return is_log_print;
}
