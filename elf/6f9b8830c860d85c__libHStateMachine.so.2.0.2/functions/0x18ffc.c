// 功能：StateMachine：读取 LogRecCount。
// 名称：getLogRecCount
// 地址：0x18ffc
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::getLogRecCount() */

undefined4 __thiscall HierarchicalStateMachine::StateMachine::getLogRecCount(StateMachine *this)

{
  int iVar1;
  undefined4 uVar2;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","getLogRecCount",true);
  if (*(int *)(this + 0x10) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return uVar2;
}
