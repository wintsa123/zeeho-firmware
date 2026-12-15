// 功能：析构 OALWorkQueueThread 对象。
// 名称：~OALWorkQueueThread
// 地址：0x58f5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueueThread::~OALWorkQueueThread() */

OALWorkQueueThread * __thiscall OALWorkQueueThread::~OALWorkQueueThread(OALWorkQueueThread *this)

{
  ~OALWorkQueueThread(this);
  operator_delete(this);
  return this;
}
