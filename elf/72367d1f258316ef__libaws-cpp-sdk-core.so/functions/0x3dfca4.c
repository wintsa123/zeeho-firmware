// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x3dfca4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(Aws::Auth::ProfileConfigFileAWSCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
          (new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *this,
          ProfileConfigFileAWSCredentialsProvider *param_1)

{
  ProfileConfigFileAWSCredentialsProvider *this_00;

  this_00 = operator_new(0x148,param_1);
  Aws::Auth::ProfileConfigFileAWSCredentialsProvider::ProfileConfigFileAWSCredentialsProvider
            (this_00,300000);
  return;
}
