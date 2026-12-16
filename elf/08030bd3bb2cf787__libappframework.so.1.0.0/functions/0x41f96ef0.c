// 功能：通过过程链接表转发对 spappframework::Thread::~Thread 的调用。
// 名称：~Thread
// 地址：0x41f96ef0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall spappframework::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}
