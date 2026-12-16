// 功能：通过过程链接表转发对 testing::internal::FilePath::GetCurrentDir 的调用。
// 名称：GetCurrentDir
// 地址：0x9b474
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::GetCurrentDir(FilePath *this)

{
  GetCurrentDir(this);
  return;
}
