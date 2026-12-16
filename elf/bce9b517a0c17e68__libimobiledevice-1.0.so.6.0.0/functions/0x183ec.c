// 功能：将调用转交给 service_receive_with_timeout，不传入参数。
// 名称：service_receive
// 地址：0x183ec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void service_receive(void)

{
  service_receive_with_timeout();
  return;
}
