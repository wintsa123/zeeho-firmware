// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::SSOCredentialsProvider>
// 地址：0x3dff0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::SSOCredentialsProvider>::construct<Aws::Auth::SSOCredentialsProvider>(Aws::Auth::SSOCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOCredentialsProvider>::
construct<Aws::Auth::SSOCredentialsProvider>
          (new_allocator<Aws::Auth::SSOCredentialsProvider> *this,SSOCredentialsProvider *param_1)

{
  SSOCredentialsProvider *this_00;

  this_00 = operator_new(0x2b0,param_1);
  Aws::Auth::SSOCredentialsProvider::SSOCredentialsProvider(this_00);
  return;
}
