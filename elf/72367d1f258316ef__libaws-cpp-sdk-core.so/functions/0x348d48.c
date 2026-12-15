// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x348d48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> > >::construct<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>*,
   std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>::
construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,Aws::Utils::DocumentView> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>((type *)param_2);
  this_00 = operator_new(0x1c,param_1);
  std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>::
  pair<std::__cxx11::string,Aws::Utils::DocumentView,true>(this_00,ppVar1);
  return;
}
