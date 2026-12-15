// 功能：通过过程链接表转发对 dlerror 的调用。
// 名称：dlerror
// 地址：0x1652c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void dlerror(void)

{
  dlerror();
  return;
}
