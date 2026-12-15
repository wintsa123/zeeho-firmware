// 功能：实现 _M_emplace_unique<std::pair<unsigned_int,neb::CJsonObject*>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<unsigned int, neb::CJsonObject*> >、operator_new、std::_Rb_tree_decrement、operator_delete、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000193c4、LAB_000193a…
// 名称：_M_emplace_unique<std::pair<unsigned_int,neb::CJsonObject*>>
// 地址：0x1935c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const, neb::CJsonObject*> >, bool>
   std::_Rb_tree<unsigned int, std::pair<unsigned int const, neb::CJsonObject*>,
   std::_Select1st<std::pair<unsigned int const, neb::CJsonObject*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, neb::CJsonObject*> >
   >::_M_emplace_unique<std::pair<unsigned int, neb::CJsonObject*> >(std::pair<unsigned int,
   neb::CJsonObject*>&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
::_M_emplace_unique<std::pair<unsigned_int,neb::CJsonObject*>>(pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  uint *in_r2;
  uint uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var1 = operator_new(0x18);
  uVar6 = *in_r2;
  uVar3 = in_r2[1];
  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  p_Var5 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(uint *)(p_Var1 + 0x10) = uVar6;
  *(uint *)(p_Var1 + 0x14) = uVar3;
  if (p_Var5 == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var7;
LAB_000193c4:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var5) goto LAB_000193a0;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    uVar3 = *(uint *)(p_Var2 + 0x10);
  }
  else {
    while( true ) {
      uVar3 = *(uint *)(p_Var5 + 0x10);
      if (uVar6 < uVar3) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      }
      else {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = p_Var2;
    }
    p_Var2 = p_Var5;
    if (uVar6 < uVar3) goto LAB_000193c4;
  }
  if ((uVar6 <= uVar3) || (p_Var2 = (_Rb_tree_node_base *)0x0, p_Var5 == (_Rb_tree_node_base *)0x0))
  {
    operator_delete(p_Var1);
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    param_1[4] = (pair_conflict)0x0;
    return param_1;
  }
LAB_000193a0:
  if (p_Var7 == p_Var5) {
    bVar8 = true;
  }
  else {
    bVar8 = uVar6 < *(uint *)(p_Var5 + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var5,p_Var7);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  param_1[4] = (pair_conflict)0x1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  return param_1;
}
