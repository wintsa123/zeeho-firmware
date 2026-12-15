// 功能：通过过程链接表转发对 testing::internal::ShuffleRange 的调用。
// 名称：ShuffleRange<int>
// 地址：0x981d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ShuffleRange<int>(Random *param_1,int param_2,int param_3,vector *param_4)

{
  ShuffleRange<int>(param_1,param_2,param_3,param_4);
  return;
}
