// 功能：实现 _M_insert_unique<int_const&>：设置、写入或发送数据；调用 std::less<int>, std::allocator<int> >::_M_insert_unique<int const&>、std::allocator<int>>:: _M_insert_unique<int_const&>、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000121dc、…
// 名称：_M_insert_unique<int_const&>
// 地址：0x121a2
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<int>, bool> std::_Rb_tree<int, int, std::_Identity<int>,
   std::less<int>, std::allocator<int> >::_M_insert_unique<int const&>(int const&) */

int * std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
      _M_insert_unique<int_const&>(int *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  int *in_r2;
  _Rb_tree_node_base *p_Var2;
  undefined1 uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  _Rb_tree_node_base *p_Var7;

  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar6 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var5 = p_Var7;
  while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)0x0) {
    bVar6 = *in_r2 < *(int *)(p_Var2 + 0x10);
    if (bVar6) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    p_Var5 = p_Var2;
  }
  if (bVar6) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var5) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_000121dc;
    }
  }
  else {
    p_Var1 = p_Var5;
LAB_000121dc:
    if (*in_r2 <= *(int *)(p_Var1 + 0x10)) {
      uVar3 = 0;
      *param_1 = (int)p_Var1;
      goto LAB_000121e8;
    }
  }
  if (p_Var7 == p_Var5) {
    bVar6 = true;
  }
  else if (*in_r2 < *(int *)(p_Var5 + 0x10)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  p_Var1 = operator_new(0x14);
  *(int *)(p_Var1 + 0x10) = *in_r2;
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var1,p_Var5,p_Var7);
  iVar4 = *(int *)(in_r1 + 0x14);
  *param_1 = (int)p_Var1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  uVar3 = 1;
LAB_000121e8:
  *(undefined1 *)(param_1 + 1) = uVar3;
  return param_1;
}
