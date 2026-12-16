// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,true>
// 地址：0x1d9afc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   true>(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >&&,
   std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >&&) */

pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_iterator *param_1,_Rb_tree_iterator *param_2)

{
  _Rb_tree_iterator *p_Var1;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ((type *)param_2);
  *(undefined4 *)(this + 4) = *(undefined4 *)p_Var1;
  return this;
}
