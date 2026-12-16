// 功能：通过过程链接表转发对 testing::internal::FilePath::CreateFolder 的调用。
// 名称：CreateFolder
// 地址：0x96d30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::CreateFolder(FilePath *this)

{
  CreateFolder(this);
  return;
}
