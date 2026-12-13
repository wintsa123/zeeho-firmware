// 功能：将调用转交给 sched_yield，不传入参数。
// 名称：yield
// 地址：0x59344
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::yield() */

void OALThread::yield(void)

{
  sched_yield();
  return;
}
