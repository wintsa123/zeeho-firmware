// 功能：通过过程链接表转发对 CoreScreen_GetVSyncCount 的调用。
// 名称：CoreScreen_GetVSyncCount
// 地址：0x30120
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_GetVSyncCount(void)

{
  CoreScreen_GetVSyncCount();
  return;
}
