// 功能：实现 setupTempStateStackWithStatesToEnter：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter、AutoTrace::AutoTrace、find、__assert_fail、end，使用字符串 "SmHandler"，并访问全局量 LAB_00019b12，根据条件分支处理。
// 名称：setupTempStateStackWithStatesToEnter
// 地址：0x19a60
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

shared_ptr *
HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(shared_ptr *param_1)

{
  int iVar1;
  StateInfo *pSVar2;
  int in_r1;
  shared_ptr *in_r2;
  int iVar3;
  int iVar4;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_5c [8];
  AutoTrace aAStack_54 [56];

  iVar4 = in_r1 + 200;
  AutoTrace::AutoTrace(aAStack_54,"SmHandler","setupTempStateStackWithStatesToEnter",true);
  *(undefined4 *)(in_r1 + 0xb0) = 0;
  iVar1 = std::
          _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
          ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                  *)(in_r1 + 0xc4),in_r2);
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("itr != mStateInfo.end()","StateMachine.cpp",0x199,
                  "HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)"
                 );
  }
  do {
    if (*(char *)(*(int *)(iVar1 + 0x1c) + 0x10) != '\0') {
      if (iVar4 != iVar1) {
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
                  ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_1,
                   (shared_ptr *)(iVar1 + 0x18));
        goto LAB_00019b12;
      }
      break;
    }
    iVar3 = *(int *)(in_r1 + 0xb0);
    *(int *)(in_r1 + 0xb0) = iVar3 + 1;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(in_r1 + 0xa4) + iVar3 * 8),(shared_ptr *)(iVar1 + 0x18));
    iVar1 = std::
            _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
            ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                    *)(in_r1 + 0xc4),(shared_ptr *)(*(int *)(iVar1 + 0x1c) + 8));
  } while (iVar1 != iVar4);
  pSVar2 = operator_new(0x14);
  *(undefined4 *)pSVar2 = 0;
  *(undefined4 *)(pSVar2 + 4) = 0;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined4 *)(pSVar2 + 0xc) = 0;
  pSVar2[0x10] = (StateInfo)0x0;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_5c,pSVar2);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_1,
             (shared_ptr *)asStack_5c);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
LAB_00019b12:
  AutoTrace::~AutoTrace(aAStack_54);
  return param_1;
}
