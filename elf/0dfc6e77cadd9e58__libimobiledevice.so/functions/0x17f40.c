// 功能：将调用转交给 socket_receive_timeout，不传入参数。
// 名称：socket_receive
// 地址：0x17f40
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void socket_receive(void)

{
  socket_receive_timeout();
  return;
}
