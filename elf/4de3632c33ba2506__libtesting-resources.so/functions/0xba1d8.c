// 功能：将路径字符串复制到 FilePath 对象的内部存储。
// 名称：Set
// 地址：0xba1d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::Set(testing::internal::FilePath const&) */

void __thiscall testing::internal::FilePath::Set(FilePath *this,FilePath *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  return;
}
