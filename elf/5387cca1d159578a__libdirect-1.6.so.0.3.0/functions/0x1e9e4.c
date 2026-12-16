// 功能：将调用转交给 direct_mutex_unlock。
// 名称：direct_thread_unlock
// 地址：0x1e9e4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_unlock(int param_1)

{
  direct_mutex_unlock(param_1 + 0x24);
  return;
}
