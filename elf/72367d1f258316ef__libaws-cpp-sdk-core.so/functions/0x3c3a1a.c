// 功能：销毁并释放 Aws::Internal::SSOCredentialsClient 对象。
// 名称：Delete<Aws::Internal::SSOCredentialsClient>
// 地址：0x3c3a1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Internal::SSOCredentialsClient>::value, void>::type
   Aws::Delete<Aws::Internal::SSOCredentialsClient>(Aws::Internal::SSOCredentialsClient*) */

void Aws::Delete<Aws::Internal::SSOCredentialsClient>(SSOCredentialsClient *param_1)

{
  SSOCredentialsClient *pSVar1;

  if (param_1 != (SSOCredentialsClient *)0x0) {
    if (param_1 == (SSOCredentialsClient *)0x0) {
      pSVar1 = (SSOCredentialsClient *)0x0;
    }
    else {
      pSVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pSVar1);
  }
  return;
}
