// 功能：返回 std::set<string> 红黑树结点中 string 键的引用（_Identity 取值）。
// 名称：_S_key
// 地址：0xcdbd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_S_key(std::_Rb_tree_node<std::__cxx11::string > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_S_key(_Rb_tree_node *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  _Identity<std::__cxx11::string> a_Stack_c [4];

  psVar1 = (string *)
           _Rb_tree_node<std::__cxx11::string>::_M_valptr
                     ((_Rb_tree_node<std::__cxx11::string> *)param_1);
  uVar2 = _Identity<std::__cxx11::string>::operator()(a_Stack_c,psVar1);
  return uVar2;
}
