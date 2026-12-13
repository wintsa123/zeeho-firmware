// 功能：通过过程链接表转发对 __clone 的调用。
// 名称：__clone
// 地址：0x420f48c8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __clone(void)

{
  __clone();
  return;
}
