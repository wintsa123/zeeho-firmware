// 功能：Thread：设置 Priority。
// 名称：setPriority
// 地址：0x1c7de
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::setPriority(int) */

bool HierarchicalStateMachine::Thread::setPriority(int param_1)

{
  int iVar1;
  sched_param local_c [2];

  iVar1 = pthread_setschedparam(*(pthread_t *)(param_1 + 4),1,local_c);
  return iVar1 == 0;
}
