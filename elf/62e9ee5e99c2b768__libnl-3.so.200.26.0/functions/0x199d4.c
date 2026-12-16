// 功能：将调用转交给 nl_socket_get_fd。
// 名称：nl_cache_mngr_get_fd
// 地址：0x199d4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_mngr_get_fd(int param_1)

{
  nl_socket_get_fd(*(undefined4 *)(param_1 + 0xc));
  return;
}
