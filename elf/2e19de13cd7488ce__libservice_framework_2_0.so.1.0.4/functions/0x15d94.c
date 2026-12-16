// 功能：通过过程链接表转发对 std::_Rb_tree::_Rb_tree 的调用。
// 名称：_Rb_tree
// 地址：0x15d94
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
     ::_Rb_tree(_Rb_tree *param_1)

{
  _Rb_tree(param_1);
  return;
}
