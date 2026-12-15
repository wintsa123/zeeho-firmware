// 功能：通过过程链接表转发对 testing::internal::posix::Write 的调用。
// 名称：Write
// 地址：0x9a268
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::Write(int param_1,void *param_2,uint param_3)

{
  Write(param_1,param_2,param_3);
  return;
}
