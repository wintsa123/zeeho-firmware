// 功能：在 std::string→std::pair<std::string const, Aws::Config::Profile> 中查找第一个不小于给定键的节点（lower_bound），沿左子/右子树下行比较。
// 名称：_M_lower_bound
// 地址：0x3ccee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_M_lower_bound(std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Config::Profile> >*, std::_Rb_tree_node_base*, std::__cxx11::string const&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_M_lower_bound(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                 *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,string *param_3)

{
  char cVar1;
  string *psVar2;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_14 [2];

  local_24 = param_2;
  local_20 = param_1;
  while (local_20 != (_Rb_tree_node *)0x0) {
    psVar2 = (string *)_S_key(local_20);
    cVar1 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)this,psVar2,param_3);
    if (cVar1 == '\x01') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_24 = (_Rb_tree_node_base *)local_20;
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *)
             local_14,local_24);
  return local_14[0];
}
