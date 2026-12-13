// 功能：通过过程链接表转发对 __write_nocancel 的调用。
// 名称：__write_nocancel
// 地址：0x420f46e8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __write_nocancel(void)

{
  __write_nocancel();
  return;
}
