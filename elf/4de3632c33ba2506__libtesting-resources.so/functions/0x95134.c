// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x95134
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::_M_deleter(__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
             *this)

{
  _M_deleter(this);
  return;
}
