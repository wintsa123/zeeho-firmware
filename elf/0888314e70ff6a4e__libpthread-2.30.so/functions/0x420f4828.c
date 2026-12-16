// 功能：通过过程链接表转发对 __ctype_init 的调用。
// 名称：__ctype_init
// 地址：0x420f4828
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __ctype_init(void)

{
  __ctype_init();
  return;
}
