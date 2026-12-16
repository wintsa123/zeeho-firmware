// 功能：从 int→std::pair<int const, std::pair<std::string, std::string > > 节点中取出键（int），转发到 _Select1st 值提取器。
// 名称：_S_key
// 地址：0x3cebea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_S_key(std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > const*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
  a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
          operator()(a_Stack_c,ppVar1);
  return uVar2;
}
