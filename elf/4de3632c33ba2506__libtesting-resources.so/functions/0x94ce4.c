// 功能：通过过程链接表转发对 testing::internal::ShouldShard 的调用。
// 名称：ShouldShard
// 地址：0x94ce4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ShouldShard(char *param_1,char *param_2,bool param_3)

{
  ShouldShard(param_1,param_2,param_3);
  return;
}
