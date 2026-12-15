// 功能：字符串映射的 pair emplace 模板：转发 string/string 键值对，在红黑树中构造节点并返回插入结果。
// 名称：emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x3b4400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::emplace<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

pair * std::
       map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,std::__cxx11::string>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_1);
  return param_1;
}
