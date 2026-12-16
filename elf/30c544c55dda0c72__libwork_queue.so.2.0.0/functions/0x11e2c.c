// 功能：析构 AccWorkQueueThread 对象。
// 名称：~AccWorkQueueThread
// 地址：0x11e2c
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueueThread::~AccWorkQueueThread() */

AccWorkQueueThread * __thiscall
service_utils::AccWorkQueueThread::~AccWorkQueueThread(AccWorkQueueThread *this)

{
  *(undefined ***)this = &PTR__AccWorkQueueThread_00022ed4;
  AccThread::~AccThread((AccThread *)this);
  return this;
}
