// 功能：StateMachine：设置 LogOnlyTransitions。
// 名称：setLogOnlyTransitions
// 地址：0x18f34
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::setLogOnlyTransitions(bool) */

void __thiscall
HierarchicalStateMachine::StateMachine::setLogOnlyTransitions(StateMachine *this,bool param_1)

{
  int iVar1;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","setLogOnlyTransitions",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x34) = param_1;
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
