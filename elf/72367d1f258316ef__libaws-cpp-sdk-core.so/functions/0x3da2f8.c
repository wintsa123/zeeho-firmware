// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x3da2f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > >::destroy<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > >(std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1)

{
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair
            ((pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *)param_1);
  return;
}
