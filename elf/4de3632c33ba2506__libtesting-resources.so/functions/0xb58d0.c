// 功能：按测试索引对总分片数取模判断当前测试是否应在本分片运行。
// 名称：ShouldRunTestOnShard
// 地址：0xb58d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ShouldRunTestOnShard(int, int, int) */

bool testing::internal::ShouldRunTestOnShard(int param_1,int param_2,int param_3)

{
  int extraout_r1;

  __aeabi_idivmod(param_3,param_1);
  return param_2 == extraout_r1;
}
