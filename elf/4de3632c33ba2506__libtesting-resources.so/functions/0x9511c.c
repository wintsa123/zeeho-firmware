// 功能：通过过程链接表转发对 testing::internal::InitGoogleTestImpl 的调用。
// 名称：InitGoogleTestImpl<char>
// 地址：0x9511c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::InitGoogleTestImpl<char>(int *param_1,char **param_2)

{
  InitGoogleTestImpl<char>(param_1,param_2);
  return;
}
