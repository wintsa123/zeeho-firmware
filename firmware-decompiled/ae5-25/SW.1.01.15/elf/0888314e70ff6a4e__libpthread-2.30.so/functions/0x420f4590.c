// 功能：通过过程链接表转发对 __getrlimit 的调用。
// 名称：__getrlimit
// 地址：0x420f4590
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __getrlimit(void)

{
  __getrlimit();
  return;
}
