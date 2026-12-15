// 功能：通过过程链接表转发对 service_utils::AccThread::yield 的调用。
// 名称：yield
// 地址：0x11b6c
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void service_utils::AccThread::yield(void)

{
  yield();
  return;
}
