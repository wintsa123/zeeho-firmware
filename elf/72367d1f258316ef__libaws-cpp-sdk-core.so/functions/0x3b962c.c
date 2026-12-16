// 功能：用标准分配器构造 STS WebIdentity 凭据提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>
// 地址：0x3b962c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
   std::allocate_shared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>(std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>
            ((shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
