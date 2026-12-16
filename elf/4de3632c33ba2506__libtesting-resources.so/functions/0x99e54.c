// 功能：通过过程链接表转发对 std::unique_ptr::~unique_ptr 的调用。
// 名称：~unique_ptr
// 地址：0x99e54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::~unique_ptr(unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
              *this)

{
  ~unique_ptr(this);
  return;
}
