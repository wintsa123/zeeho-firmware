// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>
// 地址：0x348cd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >(std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>::
destroy<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>::~pair
            ((pair<std::__cxx11::string_const,Aws::Utils::DocumentView> *)param_1);
  return;
}
