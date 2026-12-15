// 功能：将调用转交给 sched_yield，不传入参数。
// 名称：yield
// 地址：0x11e06
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::yield() */

void service_utils::AccThread::yield(void)

{
  sched_yield();
  return;
}
