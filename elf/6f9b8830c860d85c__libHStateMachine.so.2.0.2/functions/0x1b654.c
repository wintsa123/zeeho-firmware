// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::StateMachine::start、AutoTrace::AutoTrace、__dynamic_cast、SmHandler::completeConstruction、AutoTrace::~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。
// 名称：start
// 地址：0x1b654
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::start() */

void __thiscall HierarchicalStateMachine::StateMachine::start(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"StateMachine","start",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::completeConstruction(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
