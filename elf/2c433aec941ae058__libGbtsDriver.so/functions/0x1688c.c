// 功能：通过过程链接表转发对 CsrH4Panic 的调用。
// 名称：CsrH4Panic
// 地址：0x1688c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4Panic(void)

{
  CsrH4Panic();
  return;
}
