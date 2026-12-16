// 功能：构造 _Rb_tree 对象。
// 名称：_Rb_tree
// 地址：0x22fe2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_Rb_tree(std::less<std::__cxx11::string > const&,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > const&) */

less * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator aaStack_14 [8];

  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>(aaStack_14);
  _Rb_tree_impl<std::less<std::__cxx11::string>,true>::_Rb_tree_impl
            ((_Rb_tree_impl<std::less<std::__cxx11::string>,true> *)param_1,(less *)param_2,
             aaStack_14);
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  ~allocator((allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)aaStack_14);
  return param_1;
}
