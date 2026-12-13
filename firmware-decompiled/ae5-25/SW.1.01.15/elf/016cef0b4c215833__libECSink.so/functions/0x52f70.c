// 功能：ECStateMachine：读取 CurrentState。
// 名称：getCurrentState
// 地址：0x52f70
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::getCurrentState() */

shared_ptr<ECState> * ECStateMachine::getCurrentState(void)

{
  shared_ptr<ECState> *in_r0;
  int in_r1;

  std::shared_ptr<ECState>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x74));
  return in_r0;
}
