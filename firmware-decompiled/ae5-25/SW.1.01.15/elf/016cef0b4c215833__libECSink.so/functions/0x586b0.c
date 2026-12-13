// 功能：构造 OALWorkQueueThread 对象。
// 名称：OALWorkQueueThread
// 地址：0x586b0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueueThread::OALWorkQueueThread() */

OALWorkQueueThread * __thiscall OALWorkQueueThread::OALWorkQueueThread(OALWorkQueueThread *this)

{
  OALThread::OALThread((OALThread *)this);
  *(undefined ***)this = &PTR__OALWorkQueueThread_00074a44;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
