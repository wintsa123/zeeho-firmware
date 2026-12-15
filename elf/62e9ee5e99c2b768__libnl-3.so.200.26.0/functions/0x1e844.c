// 功能：将调用转交给 nl_cb_err。
// 名称：nl_socket_modify_err_cb
// 地址：0x1e844
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_modify_err_cb(int param_1)

{
  nl_cb_err(*(undefined4 *)(param_1 + 0x2c));
  return;
}
