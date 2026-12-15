// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
// 地址：0x36afa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Json::JsonView> > > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Json::JsonView> > >&, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>>
     ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
              *)param_1,param_2);
  return;
}
