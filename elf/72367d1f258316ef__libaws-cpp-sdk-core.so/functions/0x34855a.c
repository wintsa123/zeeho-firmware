// 功能：_Rb_tree<string, DocumentView>::_M_create_node(pair&&)：分配节点后以传入 pair 移动/拷贝构造其 value 区。
// 名称：_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x34855a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >
   >::_M_create_node<std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(this,p_Var1,ppVar2);
  return p_Var1;
}
