// 功能：将调用转交给 syslog_relay_receive_with_timeout，不传入参数。
// 名称：syslog_relay_receive
// 地址：0x21eec
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void syslog_relay_receive(void)

{
  syslog_relay_receive_with_timeout();
  return;
}
