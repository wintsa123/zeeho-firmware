// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Internal::STSCredentialsClient*>
// 地址：0x30b778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Internal::STSCredentialsClient*>
               (STSCredentialsClient **param_1,STSCredentialsClient **param_2)

{
  swap<Aws::Internal::STSCredentialsClient*>(param_1,param_2);
  return;
}
