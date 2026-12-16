// 功能：实现 _M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>：设置、写入或发送数据；调用 _M_insert_unique<std::pair<unsigned int const, std::__cxx11::string > >、std::_Rb_tree_decrement、operator_new、std::__cxx11::string::string、std::_Rb_tree_insert_and_rebalanc…
// 名称：_M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>
// 地址：0x1a60a
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const, std::__cxx11::string > >, bool>
   std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::__cxx11::string >,
   std::_Select1st<std::pair<unsigned int const, std::__cxx11::string > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, std::__cxx11::string > >
   >::_M_insert_unique<std::pair<unsigned int const, std::__cxx11::string > >(std::pair<unsigned int
   const, std::__cxx11::string >&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::__cxx11::string>,std::_Select1st<std::pair<unsigned_int_const,std::__cxx11::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::__cxx11::string>>>
::_M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>(pair_conflict *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  uint *in_r2;
  _Rb_tree_node_base *p_Var2;
  pair_conflict pVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  bool bVar7;

  p_Var6 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar7 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var5 = p_Var6;
  while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)0x0) {
    bVar7 = *in_r2 < *(uint *)(p_Var2 + 0x10);
    if (bVar7) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    p_Var5 = p_Var2;
  }
  if (bVar7) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var5) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_0001a644;
    }
  }
  else {
    p_Var1 = p_Var5;
LAB_0001a644:
    if (*in_r2 <= *(uint *)(p_Var1 + 0x10)) {
      pVar3 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      goto LAB_0001a650;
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
  p_Var1 = operator_new(0x2c);
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  std::__cxx11::string::string((string *)(p_Var1 + 0x14),(string *)(in_r2 + 1));
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,p_Var5,p_Var6);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  pVar3 = (pair_conflict)0x1;
LAB_0001a650:
  param_1[4] = pVar3;
  return param_1;
}
