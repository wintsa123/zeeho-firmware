// 功能：通过过程链接表转发对 dfb_surfacemanager_destroy 的调用。
// 名称：dfb_surfacemanager_destroy
// 地址：0x10df0
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void dfb_surfacemanager_destroy(void)

{
  dfb_surfacemanager_destroy();
  return;
}
