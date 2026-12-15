// 功能：销毁并释放 Aws::Internal::STSCredentialsClient 对象。
// 名称：Delete<Aws::Internal::STSCredentialsClient>
// 地址：0x3c3bf2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Internal::STSCredentialsClient>::value, void>::type
   Aws::Delete<Aws::Internal::STSCredentialsClient>(Aws::Internal::STSCredentialsClient*) */

void Aws::Delete<Aws::Internal::STSCredentialsClient>(STSCredentialsClient *param_1)

{
  STSCredentialsClient *pSVar1;

  if (param_1 != (STSCredentialsClient *)0x0) {
    if (param_1 == (STSCredentialsClient *)0x0) {
      pSVar1 = (STSCredentialsClient *)0x0;
    }
    else {
      pSVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pSVar1);
  }
  return;
}
