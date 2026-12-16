// 功能：将调用转交给 direct_mutex_lock。
// 名称：direct_thread_lock
// 地址：0x1e9dc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_lock(int param_1)

{
  direct_mutex_lock(param_1 + 0x24);
  return;
}
