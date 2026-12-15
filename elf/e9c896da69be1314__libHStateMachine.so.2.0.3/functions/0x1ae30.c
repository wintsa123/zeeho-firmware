// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
// 地址：0x1ae30
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void std::vector<HierarchicalStateMachine::LogRec,
   std::allocator<HierarchicalStateMachine::LogRec>
   >::_M_realloc_insert<HierarchicalStateMachine::LogRec
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::LogRec*,
   std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec> >
   >, HierarchicalStateMachine::LogRec const&) */

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
          (vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *this,LogRec *param_2,LogRec *param_3)

{
  LogRec *pLVar1;
  LogRec *pLVar2;
  LogRec *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  LogRec *pLVar7;
  LogRec *pLVar8;

  pLVar7 = *(LogRec **)this;
  pLVar8 = *(LogRec **)(this + 4);
  uVar5 = ((int)pLVar8 - (int)pLVar7 >> 2) * -0x11111111;
  uVar4 = 0x2222222;
  pLVar2 = param_2;
  if (uVar5 == 0x2222222) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pLVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar4;
  }
  else {
    if (uVar6 == 0) {
      pLVar1 = (LogRec *)0x0;
      goto LAB_0001ae7c;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pLVar1 = operator_new(uVar6 * 0x3c);
LAB_0001ae7c:
  HierarchicalStateMachine::LogRec::LogRec(pLVar1 + ((int)pLVar2 - (int)pLVar7),param_3);
  pLVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (pLVar7,param_2,pLVar1);
  pLVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (param_2,pLVar8,pLVar2 + 0x3c);
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>(pLVar7,pLVar8);
  FUN_00018b22(pLVar7);
  *(LogRec **)this = pLVar1;
  *(LogRec **)(this + 4) = pLVar2;
  *(LogRec **)(this + 8) = pLVar1 + uVar6 * 0x3c;
  return;
}
