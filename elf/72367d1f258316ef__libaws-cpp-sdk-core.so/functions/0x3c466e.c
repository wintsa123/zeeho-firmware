// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool,true>
// 地址：0x3c466e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >,
   bool>::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, bool,
   true>(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >&&, bool&&) */

pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
* __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
           *this,_Rb_tree_iterator *param_1,bool *param_2)

{
  _Rb_tree_iterator *p_Var1;
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
  *ppVar2;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                     ((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  ppVar2 = (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,bool>
            *)forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
