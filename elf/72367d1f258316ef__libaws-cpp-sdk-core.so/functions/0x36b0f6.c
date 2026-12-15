// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
// 地址：0x36b0f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >(std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView>*)
    */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>::~pair
            ((pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView> *)param_1);
  return;
}
