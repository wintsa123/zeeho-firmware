// 功能：通过过程链接表转发对 __pause_nocancel 的调用。
// 名称：__pause_nocancel
// 地址：0x420f48b0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pause_nocancel(void)

{
  __pause_nocancel();
  return;
}
