// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
// 地址：0x2ff808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
          (unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           *this)

{
  unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>(this);
  return;
}
