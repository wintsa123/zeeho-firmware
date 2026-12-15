// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
// 地址：0x1b8f3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
           *this,_Rb_tree_iterator *param_1,bool *param_2)

{
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
            (this,param_1,param_2);
  return;
}
