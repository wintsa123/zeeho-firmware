// 功能：析构 PoolThread 对象。
// 名称：~PoolThread
// 地址：0x2cd34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cce8) */
/* WARNING: Removing unreachable block (ram,0x0002ccee) */
/* android::PoolThread::~PoolThread() */

PoolThread * __thiscall android::PoolThread::~PoolThread(PoolThread *this)

{
  *(undefined4 *)this = 0x4506c;
  *(undefined4 *)(this + 0x68) = 0x450a0;
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x68));
  return this;
}
