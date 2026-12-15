// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x303c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

STSCredentialsClient *
Aws::New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
          (char *param_1,ClientConfiguration *param_2)

{
  STSCredentialsClient *pSVar1;

  pSVar1 = New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
                     (param_1,param_2);
  return pSVar1;
}
