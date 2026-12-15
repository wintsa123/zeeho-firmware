// 功能：从节点值 pair 中取出 const string 键指针供红黑树比较器使用。
// 名称：_S_key
// 地址：0x36aada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                              *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>::operator()
                    (a_Stack_c,ppVar1);
  return uVar2;
}
