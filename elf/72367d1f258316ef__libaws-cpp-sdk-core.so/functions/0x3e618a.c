// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Internal::ECSCredentialsClient>
// 地址：0x3e618a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>
   >::destroy<Aws::Internal::ECSCredentialsClient>(std::allocator<Aws::Internal::ECSCredentialsClient>&,
   Aws::Internal::ECSCredentialsClient*) */

void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>>::
     destroy<Aws::Internal::ECSCredentialsClient>(allocator *param_1,ECSCredentialsClient *param_2)

{
  __gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
  destroy<Aws::Internal::ECSCredentialsClient>
            ((new_allocator<Aws::Internal::ECSCredentialsClient> *)param_1,param_2);
  return;
}
