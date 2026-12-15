// 功能：_Rb_tree _S_key：取节点保存的 pair<string,CodeLocation> 并用 _Select1st 提取 string 键。
// 名称：_S_key
// 地址：0xc8946
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation>, std::_Select1st<std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, testing::internal::CodeLocation> >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation> > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>::
          operator()(a_Stack_c,ppVar1);
  return uVar2;
}
