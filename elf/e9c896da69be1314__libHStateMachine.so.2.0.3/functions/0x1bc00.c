// 功能：析构 LooperThread 对象。
// 名称：~LooperThread
// 地址：0x1bc00
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::LooperThread::~LooperThread() */

LooperThread * __thiscall
HierarchicalStateMachine::Looper::LooperThread::~LooperThread(LooperThread *this)

{
  *(undefined ***)this = &PTR__LooperThread_0002ee7c;
  Thread::~Thread((Thread *)this);
  return this;
}
