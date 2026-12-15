// 功能：通过过程链接表转发对 __log_print 的调用。
// 名称：__log_print
// 地址：0x114e4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __log_print(void)

{
  __log_print();
  return;
}
