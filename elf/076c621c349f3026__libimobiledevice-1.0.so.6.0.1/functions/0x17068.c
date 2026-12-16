// 功能：通过过程链接表转发对 screenshotr_client_free 的调用。
// 名称：screenshotr_client_free
// 地址：0x17068
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void screenshotr_client_free(void)

{
  screenshotr_client_free();
  return;
}
