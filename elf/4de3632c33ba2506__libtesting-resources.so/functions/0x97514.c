// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>
// 地址：0x97514
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>
          (unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
           *this)

{
  unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>(this);
  return;
}
