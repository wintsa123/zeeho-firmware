// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：lock
// 地址：0x1c6c2
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Mutex::lock() */

void __thiscall HierarchicalStateMachine::Mutex::lock(Mutex *this)

{
  pthread_mutex_lock((pthread_mutex_t *)this);
  return;
}
