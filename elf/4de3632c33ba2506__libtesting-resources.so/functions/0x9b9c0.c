// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>
// 地址：0x9b9c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>
          (unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
           *this,GTestFlagSaver *param_1)

{
  unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>(this,param_1);
  return;
}
