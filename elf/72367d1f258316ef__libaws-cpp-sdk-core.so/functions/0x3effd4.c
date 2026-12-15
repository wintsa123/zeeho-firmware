// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3effd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::deallocate(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*, unsigned int) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     deallocate(StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,uint param_3
               )

{
  Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::deallocate
            ((aws_cognito_identity_provider_token_pair *)param_1,(uint)param_2);
  return;
}
