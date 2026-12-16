// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x9c9a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
get_deleter(unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
            *this)

{
  get_deleter(this);
  return;
}
