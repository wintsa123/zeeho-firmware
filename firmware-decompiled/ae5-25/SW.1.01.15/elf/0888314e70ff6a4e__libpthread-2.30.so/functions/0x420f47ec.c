// 功能：通过过程链接表转发对 __read_nocancel 的调用。
// 名称：__read_nocancel
// 地址：0x420f47ec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __read_nocancel(void)

{
  __read_nocancel();
  return;
}
