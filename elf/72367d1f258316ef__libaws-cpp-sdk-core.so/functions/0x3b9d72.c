// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x3b9d72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient* Aws::New<Aws::Internal::STSCredentialsClient,
   Aws::Client::ClientConfiguration&>(char const*, Aws::Client::ClientConfiguration&) */

STSCredentialsClient *
Aws::New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
          (char *param_1,ClientConfiguration *param_2)

{
  void *pvVar1;
  ClientConfiguration *pCVar2;
  STSCredentialsClient *this;

  pvVar1 = (void *)Malloc(param_1,0x60);
  pCVar2 = std::forward<Aws::Client::ClientConfiguration&>((type *)param_2);
  this = operator_new(0x60,pvVar1);
  Internal::STSCredentialsClient::STSCredentialsClient(this,pCVar2);
  return this;
}
