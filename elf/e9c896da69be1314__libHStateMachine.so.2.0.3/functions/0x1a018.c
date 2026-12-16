// 功能：StateMachine：设置 LogRecSize。
// 名称：setLogRecSize
// 地址：0x1a018
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::setLogRecSize(int) */

void __thiscall
HierarchicalStateMachine::StateMachine::setLogRecSize(StateMachine *this,int param_1)

{
  int iVar1;
  LogRec *pLVar2;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","setLogRecSize",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x28) = param_1;
      pLVar2 = *(LogRec **)(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x30) = 0;
      if (pLVar2 != *(LogRec **)(iVar1 + 0x20)) {
        std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
                  (pLVar2,*(LogRec **)(iVar1 + 0x20));
        *(LogRec **)(iVar1 + 0x20) = pLVar2;
      }
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
