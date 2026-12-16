// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
// 地址：0x9aba4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>::
pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
          (pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *this,
          _Node_iterator *param_1,bool *param_2)

{
  pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
            (this,param_1,param_2);
  return;
}
