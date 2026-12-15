// 功能：_Rb_tree<int,string>::_M_insert_node：把节点插入指定位置并执行红黑树重平衡。
// 名称：_M_insert_node
// 地址：0x34968c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int
   const, std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<int const, std::__cxx11::string > >*) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_M_insert_node(_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    piVar2 = (int *)_S_key(param_3);
    piVar3 = (int *)_S_key(param_2);
    iVar4 = less<int>::operator()((less<int> *)this,piVar2,piVar3);
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_003496d6;
    }
  }
  local_11 = true;
LAB_003496d6:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>> *)&local_18,
             (_Rb_tree_node_base *)param_3);
  return local_18;
}
