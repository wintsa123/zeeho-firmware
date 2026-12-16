// 功能：析构 WorkQueueThread 对象。
// 名称：~WorkQueueThread
// 地址：0x41f97c94
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueueThread::~WorkQueueThread() */

WorkQueueThread * __thiscall
spappframework::WorkQueueThread::~WorkQueueThread(WorkQueueThread *this)

{
  ~WorkQueueThread(this);
  operator_delete(this,0x14);
  return this;
}
