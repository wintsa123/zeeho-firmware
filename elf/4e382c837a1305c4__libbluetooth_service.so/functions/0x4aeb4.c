// 功能：实现 _M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>：设置、写入或发送数据；调用 android::sp<spbt::BTApplicationDeathRecipient> > >、android::sp<spbt::BTApplicationDeathRecipient>>>、std::_Rb_tree_decrement、operator_new、sp，操作全局量…
// 名称：_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
// 地址：0x4aeb4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> > >, bool> std::_Rb_tree<unsigned int,
   std::pair<unsigned int const, android::sp<spbt::BTApplicationDeathRecipient> >,
   std::_Select1st<std::pair<unsigned int const, android::sp<spbt::BTApplicationDeathRecipient> > >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> > > >::_M_insert_unique<std::pair<unsigned int
   const, android::sp<spbt::BTApplicationDeathRecipient> > >(std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> >&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
::_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>
          (pair_conflict *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  uint *in_r2;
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
    bVar7 = *in_r2 < *(uint *)(p_Var3 + 0x10);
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
      goto LAB_0004aeee;
    }
  }
  else {
    p_Var1 = p_Var5;
LAB_0004aeee:
    if (*in_r2 <= *(uint *)(p_Var1 + 0x10)) {
      pVar2 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      goto LAB_0004aefa;
    }
  }
  if (p_Var6 == p_Var5) {
    bVar7 = true;
  }
  else if (*in_r2 < *(uint *)(p_Var5 + 0x10)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  p_Var1 = operator_new(0x18);
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  android::sp<spbt::BTApplicationDeathRecipient>::sp
            ((sp<spbt::BTApplicationDeathRecipient> *)(p_Var1 + 0x14),(sp *)(in_r2 + 1));
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,p_Var5,p_Var6);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  pVar2 = (pair_conflict)0x1;
LAB_0004aefa:
  param_1[4] = pVar2;
  return param_1;
}
