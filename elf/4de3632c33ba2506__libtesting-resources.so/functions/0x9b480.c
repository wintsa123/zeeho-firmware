// 功能：通过过程链接表转发对 testing::internal::ParseInt32 的调用。
// 名称：ParseInt32
// 地址：0x9b480
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ParseInt32(Message *param_1,char *param_2,int *param_3)

{
  ParseInt32(param_1,param_2,param_3);
  return;
}
