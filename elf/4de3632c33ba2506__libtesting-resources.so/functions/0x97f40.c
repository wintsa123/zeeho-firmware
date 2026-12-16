// 功能：通过过程链接表转发对 std::default_delete::operator() 的调用。
// 名称：operator()
// 地址：0x97f40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::default_delete<std::__cxx11::string_const>::operator()
          (default_delete<std::__cxx11::string_const> *this,string *param_1)

{
  operator()(this,param_1);
  return;
}
