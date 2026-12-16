// 功能：SmHandler：添加 状态。
// 名称：addState
// 地址：0x19d2c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

undefined4 __thiscall
HierarchicalStateMachine::SmHandler::addState
          (SmHandler *this,shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr<HierarchicalStateMachine::State> *psVar1;
  SmHandler *pSVar2;
  StateInfo *pSVar3;
  undefined4 uVar4;
  pair_conflict apStack_74 [4];
  shared_ptr<HierarchicalStateMachine::State> *local_70;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_6c [4];
  shared_ptr<HierarchicalStateMachine::State> *local_68;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_64 [4];
  int local_60;
  AutoTrace aAStack_54 [52];

  AutoTrace::AutoTrace(aAStack_54,"SmHandler","addState",true);
  pSVar2 = (SmHandler *)
           std::
           _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                   *)(this + 0xc4),param_1);
  if (pSVar2 == this + 200) {
    pSVar3 = operator_new(0x14);
    *(undefined4 *)pSVar3 = 0;
    *(undefined4 *)(pSVar3 + 4) = 0;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined4 *)(pSVar3 + 0xc) = 0;
    pSVar3[0x10] = (StateInfo)0x0;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_6c,pSVar3);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_68,param_1);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_68 + 8,param_2);
    local_68[0x10] = (shared_ptr<HierarchicalStateMachine::State>)0x0;
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
              ((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
                *)asStack_64,param_1,(shared_ptr *)asStack_6c);
    std::
    _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
    ::
    _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
              (apStack_74);
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  else {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              (asStack_64,(shared_ptr *)(pSVar2 + 0x18));
    if (*(int *)(param_1 + 4) != *(int *)(local_60 + 4)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("state == stateInfo->state","StateMachine.cpp",0x1d1,
                    "bool HierarchicalStateMachine::SmHandler::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)"
                   );
    }
    if (*(int *)(local_60 + 0xc) != 0) {
      uVar4 = 0;
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
      goto LAB_00019d98;
    }
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(local_60 + 8),param_2);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(pSVar2 + 0x18),
               (shared_ptr *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  if ((*(int *)(param_2 + 4) != 0) &&
     (pSVar2 = (SmHandler *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(this + 0xc4),param_2), this + 200 == pSVar2)) {
    pSVar3 = operator_new(0x14);
    *(undefined4 *)pSVar3 = 0;
    *(undefined4 *)(pSVar3 + 4) = 0;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined4 *)(pSVar3 + 0xc) = 0;
    pSVar3[0x10] = (StateInfo)0x0;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)apStack_74,pSVar3);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_70,param_2);
    psVar1 = local_70;
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    *(undefined4 *)(psVar1 + 8) = 0;
    *(undefined4 *)(psVar1 + 0xc) = 0;
    local_70[0x10] = (shared_ptr<HierarchicalStateMachine::State>)0x0;
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
              ((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
                *)asStack_64,param_2,(shared_ptr *)apStack_74);
    std::
    _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
    ::
    _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
              ((pair_conflict *)asStack_6c);
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  uVar4 = 1;
LAB_00019d98:
  AutoTrace::~AutoTrace(aAStack_54);
  return uVar4;
}
