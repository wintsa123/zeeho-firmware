// 功能：通过过程链接表转发对 HierarchicalStateMachine::SmHandler::LogRecords::add 的调用。
// 名称：add
// 地址：0x189bc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::SmHandler::LogRecords::add
          (LogRecords *this,StateMachine *param_1,Message *param_2,string *param_3,
          shared_ptr *param_4,shared_ptr *param_5,shared_ptr *param_6)

{
  add(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
