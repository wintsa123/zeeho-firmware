// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x3dfe40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
          (new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *this,
          STSAssumeRoleWebIdentityCredentialsProvider *param_1)

{
  STSAssumeRoleWebIdentityCredentialsProvider *this_00;

  this_00 = operator_new(0x1a0,param_1);
  Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::
  STSAssumeRoleWebIdentityCredentialsProvider(this_00);
  return;
}
