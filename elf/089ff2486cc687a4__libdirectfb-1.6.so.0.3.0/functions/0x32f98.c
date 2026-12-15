// 功能：通过过程链接表转发对 direct_mutex_unlock 的调用。
// 名称：direct_mutex_unlock
// 地址：0x32f98
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_mutex_unlock(void)

{
  direct_mutex_unlock();
  return;
}
