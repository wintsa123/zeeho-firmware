// 功能：实现 _M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>：设置、写入或发送数据；调用 std::pair<std::__cxx11::string const, media_library::MediaLibDB*> >、std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>、std::_Rb_tree_decrement…
// 名称：_M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>
// 地址：0x1aed4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >, bool> std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, media_library::MediaLibDB*>,
   std::_Select1st<std::pair<std::__cxx11::string const, media_library::MediaLibDB*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> > >::_M_insert_unique<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >(std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*>&&) */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
::_M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>
          (pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  string *in_r2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;

  p_Var6 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar1 = true;
  p_Var5 = p_Var6;
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  while (p_Var2 != (_Rb_tree_node_base *)0x0) {
    bVar1 = operator<(in_r2,(string *)(p_Var2 + 0x10));
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    p_Var5 = p_Var2;
    p_Var2 = p_Var3;
  }
  if (bVar1 == false) {
    p_Var2 = p_Var5;
  }
  else {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var5) goto LAB_0001af8c;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
  }
  bVar1 = operator<((string *)(p_Var2 + 0x10),in_r2);
  if (!bVar1) {
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    param_1[4] = (pair_conflict)0x0;
    return param_1;
  }
LAB_0001af8c:
  if (p_Var6 == p_Var5) {
    bVar1 = true;
  }
  else {
    bVar1 = operator<(in_r2,(string *)(p_Var5 + 0x10));
  }
  p_Var2 = operator_new(0x2c);
  std::__cxx11::string::string((string *)(p_Var2 + 0x10),in_r2);
  *(undefined4 *)(p_Var2 + 0x28) = *(undefined4 *)(in_r2 + 0x18);
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var5,p_Var6);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  param_1[4] = (pair_conflict)0x1;
  return param_1;
}
