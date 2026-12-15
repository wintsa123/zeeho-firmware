// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
// 地址：0x3b9dae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >::unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,
   void>(Aws::Internal::STSCredentialsClient*) */

unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
          (unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           *this,STSCredentialsClient *param_1)

{
  __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                     *)this,param_1);
  return this;
}
