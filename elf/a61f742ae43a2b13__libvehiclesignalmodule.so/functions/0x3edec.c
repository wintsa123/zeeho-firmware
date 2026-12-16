// 功能：在 string→string 元数据红黑树中查找给定键的唯一插入位置，返回已有节点与空位置或空节点与父节点。
// 名称：_M_get_insert_unique_pos
// 地址：0x3edec
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  bool bVar1;
  int in_r1;
  string *in_r2;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  bVar1 = true;
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var4 = (_Rb_tree_node_base *)(in_r1 + 4);
  while (p_Var3 = p_Var2, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar1 = operator<(in_r2,(string *)(p_Var3 + 0x10));
    if (bVar1) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var4 = p_Var3;
  }
  if (bVar1 == false) {
    p_Var2 = p_Var4;
  }
  else {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var4) {
      *(undefined4 *)param_1 = 0;
      goto LAB_0003ee20;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
  }
  bVar1 = operator<((string *)(p_Var2 + 0x10),in_r2);
  if (!bVar1) {
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  *(undefined4 *)param_1 = 0;
LAB_0003ee20:
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var4;
  return param_1;
}
