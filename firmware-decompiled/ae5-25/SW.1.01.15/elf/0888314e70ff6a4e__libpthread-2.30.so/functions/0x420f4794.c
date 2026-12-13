// 功能：通过过程链接表转发对 __nanosleep_nocancel 的调用。
// 名称：__nanosleep_nocancel
// 地址：0x420f4794
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __nanosleep_nocancel(void)

{
  __nanosleep_nocancel();
  return;
}
