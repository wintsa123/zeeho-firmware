// 功能：通过过程链接表转发对 CoreDFB_Initialize 的调用。
// 名称：CoreDFB_Initialize
// 地址：0x32bcc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_Initialize(void)

{
  CoreDFB_Initialize();
  return;
}
