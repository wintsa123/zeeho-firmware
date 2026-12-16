// 功能：通过过程链接表转发对 nl_close 的调用。
// 名称：nl_close
// 地址：0x15cdc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_close(void)

{
  nl_close();
  return;
}
