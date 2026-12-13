// 功能：通过过程链接表转发对 __close_nocancel 的调用。
// 名称：__close_nocancel
// 地址：0x420f4934
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __close_nocancel(void)

{
  __close_nocancel();
  return;
}
