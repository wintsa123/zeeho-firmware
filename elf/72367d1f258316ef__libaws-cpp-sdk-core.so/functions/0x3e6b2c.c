// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3e6b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>(Aws::Auth::EnvironmentAWSCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::
destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
          (new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *this,
          EnvironmentAWSCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
