// 功能：实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::StateMachine::getCurrentState、AutoTrace::AutoTrace、__dynamic_cast、SmHandler::getCurrentState、AutoTrace::~AutoTrace，使用字符串 "StateMachine"，并访问全局量 LAB_00019112，根据条件分支处理。
// 名称：getCurrentState
// 地址：0x190c8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::getCurrentState() */

void HierarchicalStateMachine::StateMachine::getCurrentState(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","getCurrentState",true);
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      SmHandler::getCurrentState();
      goto LAB_00019112;
    }
  }
  *in_r0 = 0;
  in_r0[1] = 0;
LAB_00019112:
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
