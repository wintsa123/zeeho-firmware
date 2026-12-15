// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
// 地址：0x2ea838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
          (unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           *this,STSCredentialsClient *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>(this,param_1);
  return;
}
