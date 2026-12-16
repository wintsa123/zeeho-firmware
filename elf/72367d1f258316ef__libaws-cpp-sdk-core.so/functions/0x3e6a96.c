// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x3e6a96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
          (new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *this,
          STSAssumeRoleWebIdentityCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
