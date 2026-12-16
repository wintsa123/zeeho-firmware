// 功能：为 JsonView 红黑树分配节点并移动构造 pair<string,JsonView> 值，返回新节点。
// 名称：_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x36a9a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   >::_M_create_node<std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>
   >(std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(this,p_Var1,ppVar2);
  return p_Var1;
}
