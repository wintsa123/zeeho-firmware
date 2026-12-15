// 功能：通过过程链接表转发对 __mktemp 的调用。
// 名称：__mktemp
// 地址：0x420f48bc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __mktemp(void)

{
  __mktemp();
  return;
}
