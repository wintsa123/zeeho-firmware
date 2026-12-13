// 功能：通过过程链接表转发对 CoreInputHub_Destroy 的调用。
// 名称：CoreInputHub_Destroy
// 地址：0x32258
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreInputHub_Destroy(void)

{
  CoreInputHub_Destroy();
  return;
}
