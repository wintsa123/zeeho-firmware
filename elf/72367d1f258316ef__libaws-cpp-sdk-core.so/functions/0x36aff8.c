// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x36aff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Json::JsonView> > > >::construct<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> > >&, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>*, std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>((type *)param_3);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
              *)param_1,param_2,ppVar1);
  return;
}
