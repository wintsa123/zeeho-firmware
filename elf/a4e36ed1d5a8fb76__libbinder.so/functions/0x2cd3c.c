// 功能：析构 PoolThread 对象。
// 名称：~PoolThread
// 地址：0x2cd3c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::PoolThread::~PoolThread() */

void __thiscall android::PoolThread::~PoolThread(PoolThread *this)

{
  ~PoolThread(this + *(int *)(*(int *)this + -0xc));
  return;
}
