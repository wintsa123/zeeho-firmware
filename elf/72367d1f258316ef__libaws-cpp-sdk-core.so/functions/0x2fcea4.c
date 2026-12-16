// 功能：通过过程链接表转发对 std::initializer_list::begin 的调用。
// 名称：begin
// 地址：0x2fcea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
begin(initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
      *this)

{
  begin(this);
  return;
}
