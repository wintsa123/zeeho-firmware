// 功能：通过过程链接表转发对 __tdelete 的调用。
// 名称：__tdelete
// 地址：0x420f47d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __tdelete(void)

{
  __tdelete();
  return;
}
