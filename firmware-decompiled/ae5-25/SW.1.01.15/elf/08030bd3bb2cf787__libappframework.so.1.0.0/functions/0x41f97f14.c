// 功能：功能未能确认；可见对 WorkQueue::dequeueWork、Thread::yield 的调用。
// 名称：run
// 地址：0x41f97f14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueueThread::run() */

void spappframework::WorkQueueThread::run(void)

{
  int *in_r0;
  int *local_18 [3];

  local_18[0] = in_r0;
  while( true ) {
    if (*(char *)(in_r0[4] + 0x50) != '\0') {
      return;
    }
    WorkQueue::dequeueWork();
    if ((local_18[0] == (int *)0x0) || (*(char *)(in_r0[4] + 0x50) != '\0')) break;
    (**(code **)(*local_18[0] + 8))();
    Thread::yield();
    QSharedPointer<spappframework::WorkItem>::~QSharedPointer
              ((QSharedPointer<spappframework::WorkItem> *)local_18);
  }
  QSharedPointer<spappframework::WorkItem>::~QSharedPointer
            ((QSharedPointer<spappframework::WorkItem> *)local_18);
  return;
}
