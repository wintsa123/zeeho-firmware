// 功能：通过过程链接表转发对 __statfs 的调用。
// 名称：__statfs
// 地址：0x420f4980
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __statfs(void)

{
  __statfs();
  return;
}
