// 功能：通过过程链接表转发对 testing::internal::FilePath::Set 的调用。
// 名称：Set
// 地址：0x9a3d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::Set(FilePath *this,FilePath *param_1)

{
  Set(this,param_1);
  return;
}
