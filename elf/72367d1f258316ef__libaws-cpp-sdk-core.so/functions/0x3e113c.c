// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
// 地址：0x3e113c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::construct<std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::pair<std::__cxx11::string const, Aws::Config::Profile>
   const&>(std::pair<std::__cxx11::string const, Aws::Config::Profile>*,
   std::pair<std::__cxx11::string const, Aws::Config::Profile> const&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,Aws::Config::Profile> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     ((type *)param_2);
  this_00 = operator_new(0x1f8,param_1);
  std::pair<std::__cxx11::string_const,Aws::Config::Profile>::pair(this_00,ppVar1);
  return;
}
