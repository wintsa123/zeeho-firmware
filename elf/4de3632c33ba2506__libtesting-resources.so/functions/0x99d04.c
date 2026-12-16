// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x99d04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::get_deleter(unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
              *this)

{
  get_deleter(this);
  return;
}
