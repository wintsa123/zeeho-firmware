// 功能：OALWorkQueueThread：设置 Queue。
// 名称：setQueue
// 地址：0x586e8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueueThread::setQueue(OALWorkQueue*) */

void __thiscall OALWorkQueueThread::setQueue(OALWorkQueueThread *this,OALWorkQueue *param_1)

{
  *(OALWorkQueue **)(this + 0x10) = param_1;
  return;
}
