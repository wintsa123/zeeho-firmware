// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x348bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::DocumentView> > > >::construct<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> > >&, std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>*,
   std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>((type *)param_3);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
              *)param_1,param_2,ppVar1);
  return;
}
