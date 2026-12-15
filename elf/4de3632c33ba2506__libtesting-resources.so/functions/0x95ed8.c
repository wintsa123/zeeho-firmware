// 功能：通过过程链接表转发对 std::unique_ptr::operator-> 的调用。
// 名称：operator->
// 地址：0x95ed8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
operator->(unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
           *this)

{
  operator->(this);
  return;
}
