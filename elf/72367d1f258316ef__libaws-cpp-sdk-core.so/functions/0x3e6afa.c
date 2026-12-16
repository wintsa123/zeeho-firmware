// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x3e6afa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(Aws::Auth::ProfileConfigFileAWSCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
          (new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *this,
          ProfileConfigFileAWSCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
