// 功能：通过过程链接表转发对 thread_store_get 的调用。
// 名称：thread_store_get
// 地址：0x27ec4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void thread_store_get(void)

{
  thread_store_get();
  return;
}
