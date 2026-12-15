// 功能：通过过程链接表转发对 testing::internal::FilePath::RemoveDirectoryName 的调用。
// 名称：RemoveDirectoryName
// 地址：0x9710c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::RemoveDirectoryName(void)

{
  RemoveDirectoryName();
  return;
}
