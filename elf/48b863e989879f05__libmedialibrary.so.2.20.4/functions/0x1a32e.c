// 功能：实现 _M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<int const, media_library::MediaItemImpl*> >、operator_new、std::_Rb_tree_decrement、operator_delete、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_00…
// 名称：_M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>
// 地址：0x1a32e
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const, media_library::MediaItemImpl*> >,
   bool> std::_Rb_tree<unsigned int, std::pair<unsigned int const, media_library::MediaItemImpl*>,
   std::_Select1st<std::pair<unsigned int const, media_library::MediaItemImpl*> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   media_library::MediaItemImpl*> > >::_M_emplace_unique<std::pair<int const,
   media_library::MediaItemImpl*> >(std::pair<int const, media_library::MediaItemImpl*>&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::MediaItemImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>>
::_M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  uint *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;

  p_Var2 = operator_new(0x18);
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  uVar8 = *in_r2;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(uint *)(p_Var2 + 0x14) = in_r2[1];
  bVar1 = true;
  *(uint *)(p_Var2 + 0x10) = uVar8;
  p_Var7 = p_Var9;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = uVar8 < *(uint *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_0001a37c;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_0001a37c:
    if (uVar8 <= *(uint *)(p_Var3 + 0x10)) {
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_0001a390;
    }
  }
  if (p_Var9 == p_Var7) {
    bVar1 = true;
  }
  else if (uVar8 < *(uint *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var9);
  iVar6 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_0001a390:
  param_1[4] = pVar5;
  return param_1;
}
