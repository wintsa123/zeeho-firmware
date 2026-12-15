// 功能：map：插入元素。
// 名称：insert<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x314958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_constructible<std::pair<std::__cxx11::string const, std::__cxx11::string
   >, std::pair<std::__cxx11::string, std::__cxx11::string > >::value,
   std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> >::type std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::insert<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

pair * std::
       map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::insert<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,std::__cxx11::string>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_1);
  return param_1;
}
