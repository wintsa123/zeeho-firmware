// 功能：通过过程链接表转发对 testing::internal::ShouldRunTestOnShard 的调用。
// 名称：ShouldRunTestOnShard
// 地址：0x96040
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ShouldRunTestOnShard(int param_1,int param_2,int param_3)

{
  ShouldRunTestOnShard(param_1,param_2,param_3);
  return;
}
