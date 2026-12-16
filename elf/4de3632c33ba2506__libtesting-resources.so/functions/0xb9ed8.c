// 功能：返回表达式 (param_1->st_mode & 0xf000) == 0x4000 的值。
// 名称：IsDir
// 地址：0xb9ed8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::IsDir(stat const&) */

bool testing::internal::posix::IsDir(stat *param_1)

{
  return (param_1->st_mode & 0xf000) == 0x4000;
}
