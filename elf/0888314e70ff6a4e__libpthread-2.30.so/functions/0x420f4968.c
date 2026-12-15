// 功能：通过过程链接表转发对 __getpid 的调用。
// 名称：__getpid
// 地址：0x420f4968
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __getpid(void)

{
  __getpid();
  return;
}
