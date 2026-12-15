// 功能：通过过程链接表转发对 nl_cli_fatal 的调用。
// 名称：nl_cli_fatal
// 地址：0x107e8
// 组件：idiag-socket-details
// 反编译器：Ghidra 12.2

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}
