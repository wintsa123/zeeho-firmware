// 功能：实现 processMsg：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::processMsg、AutoTrace::AutoTrace、shared_ptr、promote、putRef，使用字符串 "SmHandler"，并访问全局量 LAB_00019a84，根据条件分支处理。
// 名称：processMsg
// 地址：0x199a0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::processMsg(HierarchicalStateMachine::Message&) */

Message * HierarchicalStateMachine::SmHandler::processMsg(Message *param_1)

{
  int iVar1;
  SmHandler *pSVar2;
  SmHandler *in_r1;
  int in_r2;
  bool bVar3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_a0 [4];
  shared_ptr *local_9c;
  int local_94;
  AutoTrace aAStack_90 [52];
  AutoTrace aAStack_5c [56];

  AutoTrace::AutoTrace(aAStack_90,"SmHandler","processMsg",true);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            (asStack_a0,(shared_ptr *)(*(int *)(in_r1 + 0x94) + *(int *)(in_r1 + 0xa0) * 8));
  AutoTrace::AutoTrace(aAStack_5c,"SmHandler","isQuit",true);
  if (*(int *)(in_r2 + 0x20) == -1) {
    bVar3 = false;
    if (*(int *)(in_r2 + 0x28) != 0) {
      weak_ptr<HierarchicalStateMachine::base>::promote();
      bVar3 = local_94 == *(int *)(in_r1 + 0x18);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
    }
  }
  else {
    bVar3 = false;
  }
  AutoTrace::~AutoTrace(aAStack_5c);
  if (bVar3) {
    transitionTo(in_r1,(shared_ptr *)(in_r1 + 0xbc));
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(**(int **)(local_9c + 4) + 0x14))();
      if (iVar1 != 0) break;
      pSVar2 = (SmHandler *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(in_r1 + 0xc4),local_9c + 8);
      if (pSVar2 == in_r1 + 200) {
        (**(code **)(**(int **)(in_r1 + 0xf8) + 0x18))();
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        goto LAB_00019a84;
      }
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
                (asStack_a0,(shared_ptr *)(pSVar2 + 0x18));
    }
  }
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)param_1,local_9c);
LAB_00019a84:
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  AutoTrace::~AutoTrace(aAStack_90);
  return param_1;
}
