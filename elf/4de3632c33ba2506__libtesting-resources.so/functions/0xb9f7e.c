// 功能：调用 read 并返回其结果。
// 名称：Read
// 地址：0xb9f7e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::Read(int, void*, unsigned int) */

ssize_t testing::internal::posix::Read(int param_1,void *param_2,uint param_3)

{
  ssize_t sVar1;

  sVar1 = read(param_1,param_2,param_3);
  return sVar1;
}
