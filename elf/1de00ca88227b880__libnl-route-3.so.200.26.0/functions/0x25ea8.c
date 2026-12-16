// 功能：通过过程链接表转发对 nl_data_free 的调用。
// 名称：nl_data_free
// 地址：0x25ea8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_data_free(void)

{
  nl_data_free();
  return;
}
