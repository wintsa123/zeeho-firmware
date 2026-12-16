// 功能：通过过程链接表转发对 service_client_free 的调用。
// 名称：service_client_free
// 地址：0x16d94
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void service_client_free(void)

{
  service_client_free();
  return;
}
