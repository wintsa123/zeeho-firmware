// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
// 地址：0x3e6a32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::destroy<Aws::Auth::GeneralHTTPCredentialsProvider>(Aws::Auth::GeneralHTTPCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::
destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
          (new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *this,
          GeneralHTTPCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
