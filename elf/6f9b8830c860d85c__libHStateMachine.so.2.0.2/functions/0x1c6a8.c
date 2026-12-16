// 功能：构造 Mutex 对象。
// 名称：Mutex
// 地址：0x1c6a8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Mutex::Mutex() */

Mutex * __thiscall HierarchicalStateMachine::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  return this;
}
