// 功能：通过过程链接表转发对 testing::internal::HandleExceptionsInMethodIfSupported 的调用。
// 名称：HandleExceptionsInMethodIfSupported<testing::Test,void>
// 地址：0x93700
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::HandleExceptionsInMethodIfSupported<testing::Test,void>
               (Test *param_1,_func_void *param_2,char *param_3)

{
  HandleExceptionsInMethodIfSupported<testing::Test,void>(param_1,param_2,param_3);
  return;
}
