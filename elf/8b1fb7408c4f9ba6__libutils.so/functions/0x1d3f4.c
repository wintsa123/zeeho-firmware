// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1d3f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::Thread::~Thread() */

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this + *(int *)(*(int *)this + -0xc));
  return;
}
