// 功能：通过过程链接表转发对 udpsocket_recv 的调用。
// 名称：udpsocket_recv
// 地址：0x16150
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void udpsocket_recv(void)

{
  udpsocket_recv();
  return;
}
