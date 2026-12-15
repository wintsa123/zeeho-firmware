// 功能：通过过程链接表转发对 testing::internal::AppendUserMessage 的调用。
// 名称：AppendUserMessage
// 地址：0x99d40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::AppendUserMessage(string *param_1,Message *param_2)

{
  AppendUserMessage(param_1,param_2);
  return;
}
