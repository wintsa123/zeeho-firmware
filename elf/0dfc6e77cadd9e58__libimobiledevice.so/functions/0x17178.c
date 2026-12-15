// 功能：通过过程链接表转发对 lockdownd_client_free 的调用。
// 名称：lockdownd_client_free
// 地址：0x17178
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void lockdownd_client_free(void)

{
  lockdownd_client_free();
  return;
}
