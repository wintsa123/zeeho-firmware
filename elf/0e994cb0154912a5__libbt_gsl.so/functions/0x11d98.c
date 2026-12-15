// 功能：通过过程链接表转发对 gettid 的调用。
// 名称：gettid
// 地址：0x11d98
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void gettid(void)

{
  gettid();
  return;
}
