// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 std::_Rb_tree_decrement，操作全局量 LAB_0006eef4，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x6eecc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int
   const, std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_M_get_insert_unique_pos(int const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
      ::_M_get_insert_unique_pos(int *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *in_r3;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;

  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(in_r1 + 4);
  }
  else {
    iVar4 = *in_r2;
    p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      iVar3 = *(int *)(p_Var2 + 0x10);
      if (iVar4 < iVar3) {
        in_r3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      if (iVar3 <= iVar4) {
        in_r3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (in_r3 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = in_r3;
    }
    p_Var1 = p_Var2;
    if (iVar3 <= iVar4) goto LAB_0006eef4;
  }
  if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var2) {
    param_1[1] = (int)p_Var2;
    *param_1 = 0;
    return param_1;
  }
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
  iVar4 = *in_r2;
  iVar3 = *(int *)(p_Var1 + 0x10);
LAB_0006eef4:
  if (iVar3 < iVar4) {
    param_1[1] = (int)p_Var2;
    *param_1 = 0;
  }
  else {
    *param_1 = (int)p_Var1;
    param_1[1] = 0;
  }
  return param_1;
}
