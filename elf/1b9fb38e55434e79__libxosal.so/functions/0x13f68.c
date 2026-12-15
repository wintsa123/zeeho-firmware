// 功能：析构 ConnectionSktWorker 对象。
// 名称：~ConnectionSktWorker
// 地址：0x13f68
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* ConnectionSktWorker::~ConnectionSktWorker() */

ConnectionSktWorker * __thiscall
ConnectionSktWorker::~ConnectionSktWorker(ConnectionSktWorker *this)

{
  *(undefined ***)this = &PTR__ConnectionSktWorker_00029e74;
  XOSAL::Thread::~Thread((Thread *)this);
  return this;
}
