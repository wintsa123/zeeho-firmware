// 功能：析构 LooperThread 对象。
// 名称：~LooperThread
// 地址：0x1bbc8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::LooperThread::~LooperThread() */

LooperThread * __thiscall
HierarchicalStateMachine::Looper::LooperThread::~LooperThread(LooperThread *this)

{
  ~LooperThread(this);
  operator_delete(this,0x14);
  return this;
}
