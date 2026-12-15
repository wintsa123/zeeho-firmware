// 功能：在 int→std::pair<int const, std::pair<std::string, std::string > > 中查找第一个不小于给定键的节点（lower_bound），沿左子/右子树下行比较。
// 名称：_M_lower_bound
// 地址：0x3c861c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_M_lower_bound(std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > >*, std::_Rb_tree_node_base*, int
   const&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_M_lower_bound(_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                 *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_14 [2];

  local_24 = param_2;
  local_20 = param_1;
  while (local_20 != (_Rb_tree_node *)0x0) {
    piVar2 = (int *)_S_key(local_20);
    cVar1 = less<int>::operator()((less<int> *)this,piVar2,param_3);
    if (cVar1 == '\x01') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_24 = (_Rb_tree_node_base *)local_20;
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                     *)local_14,local_24);
  return local_14[0];
}
