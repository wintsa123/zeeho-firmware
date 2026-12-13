// 功能：通过过程链接表转发对 direct_mutex_trylock 的调用。
// 名称：direct_mutex_trylock
// 地址：0x316dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_mutex_trylock(void)

{
  direct_mutex_trylock();
  return;
}
