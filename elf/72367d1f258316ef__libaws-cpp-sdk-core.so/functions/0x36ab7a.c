// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool,true>
// 地址：0x36ab7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, bool>::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string
   const, Aws::Utils::Json::JsonView> >, bool,
   true>(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView>
   >&&, bool&&) */

pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool>
* __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool>
           *this,_Rb_tree_iterator *param_1,bool *param_2)

{
  _Rb_tree_iterator *p_Var1;
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool>
  *ppVar2;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                     ((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  ppVar2 = (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,bool>
            *)forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
