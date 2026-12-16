// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool,true>
// 地址：0x1c8f08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::__cxx11::string >,
   bool>::pair<std::_Rb_tree_iterator<std::__cxx11::string >, bool,
   true>(std::_Rb_tree_iterator<std::__cxx11::string >&&, bool&&) */

pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> * __thiscall
std::pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool>::
pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool,true>
          (pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> *this,_Rb_tree_iterator *param_1,
          bool *param_2)

{
  _Rb_tree_iterator *p_Var1;
  pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> *ppVar2;

  p_Var1 = forward<std::_Rb_tree_iterator<std::__cxx11::string>>((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  ppVar2 = (pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> *)forward<bool>((type *)param_2)
  ;
  this[4] = *ppVar2;
  return this;
}
