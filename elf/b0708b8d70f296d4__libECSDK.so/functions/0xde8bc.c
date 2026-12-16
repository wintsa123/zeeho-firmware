// 功能：通过过程链接表转发对 __newlocale 的调用。
// 名称：__newlocale
// 地址：0xde8bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __newlocale(void)

{
  __newlocale();
  return;
}
