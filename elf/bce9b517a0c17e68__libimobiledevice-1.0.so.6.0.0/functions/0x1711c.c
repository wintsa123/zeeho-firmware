// 功能：通过过程链接表转发对 mobilebackup_client_free 的调用。
// 名称：mobilebackup_client_free
// 地址：0x1711c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void mobilebackup_client_free(void)

{
  mobilebackup_client_free();
  return;
}
