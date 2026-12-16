// 功能：通过过程链接表转发对 gettid 的调用。
// 名称：gettid
// 地址：0x11424
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void gettid(void)

{
  gettid();
  return;
}
