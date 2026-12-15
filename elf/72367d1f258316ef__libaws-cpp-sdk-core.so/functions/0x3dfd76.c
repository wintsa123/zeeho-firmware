// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x3dfd76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::construct<Aws::Auth::ProcessCredentialsProvider>(Aws::Auth::ProcessCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::
construct<Aws::Auth::ProcessCredentialsProvider>
          (new_allocator<Aws::Auth::ProcessCredentialsProvider> *this,
          ProcessCredentialsProvider *param_1)

{
  ProcessCredentialsProvider *this_00;

  this_00 = operator_new(0x148,param_1);
  Aws::Auth::ProcessCredentialsProvider::ProcessCredentialsProvider(this_00);
  return;
}
