// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x93d84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
_M_ptr(__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
       *this)

{
  _M_ptr(this);
  return;
}
