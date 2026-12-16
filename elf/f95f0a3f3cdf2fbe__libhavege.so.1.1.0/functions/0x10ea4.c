// 功能：通过过程链接表转发对 safeout 的调用。
// 名称：safeout
// 地址：0x10ea4
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void safeout(void)

{
  safeout();
  return;
}
