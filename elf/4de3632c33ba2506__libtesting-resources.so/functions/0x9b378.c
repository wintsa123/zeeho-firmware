// 功能：通过过程链接表转发对 testing::internal::FilePath::IsDirectory 的调用。
// 名称：IsDirectory
// 地址：0x9b378
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::IsDirectory(void)

{
  IsDirectory();
  return;
}
