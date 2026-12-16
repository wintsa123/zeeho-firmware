// 功能：通过过程链接表转发对 apis::socket_l::set_nonblocking 的调用。
// 名称：set_nonblocking
// 地址：0x2fff8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void apis::socket_l::set_nonblocking(int param_1)

{
  set_nonblocking(param_1);
  return;
}
