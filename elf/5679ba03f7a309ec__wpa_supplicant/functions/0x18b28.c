// 功能：通过过程链接表转发对 nl_socket_free 的调用。
// 名称：nl_socket_free
// 地址：0x18b28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void nl_socket_free(void)

{
  nl_socket_free();
  return;
}
