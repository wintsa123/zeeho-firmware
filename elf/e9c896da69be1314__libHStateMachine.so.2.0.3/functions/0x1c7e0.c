// 功能：调用 pthread_create 创建线程。
// 名称：start
// 地址：0x1c7e0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::start() */

void __thiscall HierarchicalStateMachine::Thread::start(Thread *this)

{
  int iVar1;

  iVar1 = pthread_create((pthread_t *)(this + 4),(pthread_attr_t *)0x0,callback,this);
  this[8] = (Thread)(iVar1 == 0);
  return;
}
