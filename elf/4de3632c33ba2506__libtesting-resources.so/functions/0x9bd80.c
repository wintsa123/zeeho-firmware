// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::__cxx11::string_const&>
// 地址：0x9bd80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
     ::_M_insert_unique<std::__cxx11::string_const&>(string *param_1)

{
  _M_insert_unique<std::__cxx11::string_const&>(param_1);
  return;
}
