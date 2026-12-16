// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x18344
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
