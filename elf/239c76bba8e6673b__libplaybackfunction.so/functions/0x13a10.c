// 功能：通过过程链接表转发对 PE_Stop 的调用。
// 名称：PE_Stop
// 地址：0x13a10
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void PE_Stop(void)

{
  PE_Stop();
  return;
}
