// 功能：通过过程链接表转发对 __strcasecmp 的调用。
// 名称：__strcasecmp
// 地址：0x10680
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void __strcasecmp(void)

{
  __strcasecmp();
  return;
}
