// 功能：通过过程链接表转发对 PE_Close 的调用。
// 名称：PE_Close
// 地址：0x139d0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void PE_Close(void)

{
  PE_Close();
  return;
}
