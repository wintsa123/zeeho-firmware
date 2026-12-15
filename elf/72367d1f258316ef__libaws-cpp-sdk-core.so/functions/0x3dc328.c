// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x3dc328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
   >::construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>&,
   Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>::
     construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
               (allocator *param_1,STSAssumeRoleWebIdentityCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
  construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
            ((new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)param_1,
             param_2);
  return;
}
