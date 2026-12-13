// 功能：将调用转交给 sched_yield，不传入参数。
// 名称：yield
// 地址：0x41f97c4e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::yield() */

void spappframework::Thread::yield(void)

{
  sched_yield();
  return;
}
