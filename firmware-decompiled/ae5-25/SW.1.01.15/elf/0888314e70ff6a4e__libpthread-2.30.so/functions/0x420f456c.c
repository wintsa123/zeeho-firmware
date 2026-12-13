// 功能：通过过程链接表转发对 __tsearch 的调用。
// 名称：__tsearch
// 地址：0x420f456c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __tsearch(void)

{
  __tsearch();
  return;
}
