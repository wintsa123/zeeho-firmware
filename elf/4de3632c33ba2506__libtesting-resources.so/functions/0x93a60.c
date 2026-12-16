// 功能：通过过程链接表转发对 testing::internal::FilePath::FileOrDirectoryExists 的调用。
// 名称：FileOrDirectoryExists
// 地址：0x93a60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::FileOrDirectoryExists(void)

{
  FileOrDirectoryExists();
  return;
}
