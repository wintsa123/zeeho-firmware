// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
// 地址：0x3b9c32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient>
   >::unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,
   void>(Aws::Internal::SSOCredentialsClient*) */

unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
          (unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
           *this,SSOCredentialsClient *param_1)

{
  __uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                     *)this,param_1);
  return this;
}
