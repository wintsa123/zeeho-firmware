// 功能：析构 std::set<string> 红黑树结点中存储的 string 值。
// 名称：_M_destroy_node
// 地址：0xcdb8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_destroy_node(std::_Rb_tree_node<std::__cxx11::string >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  string *psVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  psVar2 = (string *)
           _Rb_tree_node<std::__cxx11::string>::_M_valptr
                     ((_Rb_tree_node<std::__cxx11::string> *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::__cxx11::string>>>::
  destroy<std::__cxx11::string>(paVar1,psVar2);
  return;
}
