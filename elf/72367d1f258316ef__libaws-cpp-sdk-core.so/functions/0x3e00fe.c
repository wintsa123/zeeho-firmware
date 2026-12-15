// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3e00fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::construct<Aws::Auth::InstanceProfileCredentialsProvider>(Aws::Auth::InstanceProfileCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
construct<Aws::Auth::InstanceProfileCredentialsProvider>
          (new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *this,
          InstanceProfileCredentialsProvider *param_1)

{
  InstanceProfileCredentialsProvider *this_00;

  this_00 = operator_new(0xe8,param_1);
  Aws::Auth::InstanceProfileCredentialsProvider::InstanceProfileCredentialsProvider(this_00,300000);
  return;
}
