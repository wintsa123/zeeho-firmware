// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x3d4446
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > > >::destroy<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >
   >(std::allocator<std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >&, std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > >*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>>
     ::destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              *)param_1,param_2);
  return;
}
