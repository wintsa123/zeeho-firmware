// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,bool,true>
// 地址：0x303590
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,bool>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,bool,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,bool>
           *this,_Rb_tree_iterator *param_1,bool *param_2)

{
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,bool,true>
            (this,param_1,param_2);
  return;
}
