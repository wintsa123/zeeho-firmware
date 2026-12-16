// 功能：实现 invokeExitMethods：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::invokeExitMethods、AutoTrace::AutoTrace、__assert_fail、shared_ptr、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：invokeExitMethods
// 地址：0x19540
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::invokeExitMethods(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&)
    */

void __thiscall
HierarchicalStateMachine::SmHandler::invokeExitMethods(SmHandler *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;
  int iVar2;
  shared_ptr<HierarchicalStateMachine::State> asStack_54 [4];
  int *local_50;
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","invokeExitMethods",true);
  if (*(int *)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mStateStack[mStateStackTopIndex] != NULL","StateMachine.cpp",0x164,
                  "void HierarchicalStateMachine::SmHandler::invokeExitMethods(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&)"
                 );
  }
  while ((-1 < *(int *)(this + 0xa0) &&
         (psVar1 = *(shared_ptr **)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4),
         *(int *)(psVar1 + 4) != *(int *)(*(int *)(param_1 + 4) + 4)))) {
    shared_ptr<HierarchicalStateMachine::State>::shared_ptr(asStack_54,psVar1);
    (**(code **)(*local_50 + 0xc))();
    iVar2 = *(int *)(this + 0xa0);
    *(undefined1 *)(*(int *)(*(int *)(this + 0x94) + iVar2 * 8 + 4) + 0x10) = 0;
    *(int *)(this + 0xa0) = iVar2 + -1;
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
