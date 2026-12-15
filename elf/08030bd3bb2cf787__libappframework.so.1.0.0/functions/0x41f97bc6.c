// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x41f97bc6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::~Thread() */

Thread * __thiscall spappframework::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,0x10);
  return this;
}
