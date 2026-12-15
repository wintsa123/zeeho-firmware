// 功能：实现 _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>c…：设置、写入或发送数据；调用 HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >、HierarchicalStateMachine::shared_ptr<HierarchicalSta…
// 名称：_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
// 地址：0x19c60
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   bool> std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,
   std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >,
   std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> >,
   std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >
   >::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >
   >(std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >&&) */

pair_conflict *
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::
_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          (pair_conflict *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  shared_ptr *in_r2;
  pair_conflict pVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  bool bVar7;

  p_Var6 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar7 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var5 = p_Var6;
  while (p_Var3 = p_Var1, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar7 = *(uint *)(in_r2 + 4) < *(uint *)(p_Var3 + 0x14);
    if (bVar7) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var5 = p_Var3;
  }
  if (bVar7) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var5) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_00019c9c;
    }
  }
  else {
    p_Var1 = p_Var5;
LAB_00019c9c:
    if (*(uint *)(in_r2 + 4) <= *(uint *)(p_Var1 + 0x14)) {
      pVar2 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      goto LAB_00019caa;
    }
  }
  if (p_Var6 == p_Var5) {
    bVar7 = true;
  }
  else if (*(uint *)(in_r2 + 4) < *(uint *)(p_Var5 + 0x14)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  p_Var1 = operator_new(0x20);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(p_Var1 + 0x10),in_r2);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(p_Var1 + 0x18),in_r2 + 8
            );
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,p_Var5,p_Var6);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  pVar2 = (pair_conflict)0x1;
LAB_00019caa:
  param_1[4] = pVar2;
  return param_1;
}
