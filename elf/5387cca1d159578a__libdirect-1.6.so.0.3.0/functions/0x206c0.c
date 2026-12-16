// 功能：实现 direct_thread_cancel：处理相关业务逻辑；调用 pthread_cancel，读写参数对象字段。
// 名称：direct_thread_cancel
// 地址：0x206c0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_cancel(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  pthread_cancel(*(pthread_t *)(param_1 + 0x14));
  return;
}
