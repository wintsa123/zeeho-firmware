// 功能：将调用转交给 debugserver_client_receive_with_timeout，不传入参数。
// 名称：debugserver_client_receive
// 地址：0x22788
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debugserver_client_receive(void)

{
  debugserver_client_receive_with_timeout();
  return;
}
