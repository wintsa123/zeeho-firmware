// 功能：通过过程链接表转发对 HierarchicalStateMachine::Looper::post 的调用。
// 名称：post
// 地址：0x18294
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::Looper::post(Message *param_1,longlong param_2)

{
  post(param_1,param_2);
  return;
}
