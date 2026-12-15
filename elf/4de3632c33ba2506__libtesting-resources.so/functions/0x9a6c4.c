// 功能：通过过程链接表转发对 testing::internal::FilePath::RemoveFileName 的调用。
// 名称：RemoveFileName
// 地址：0x9a6c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::RemoveFileName(FilePath *this)

{
  RemoveFileName(this);
  return;
}
