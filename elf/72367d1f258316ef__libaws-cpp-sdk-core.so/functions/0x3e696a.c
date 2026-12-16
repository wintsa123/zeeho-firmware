// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3e696a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::destroy<Aws::Auth::SSOBearerTokenProvider>(Aws::Auth::SSOBearerTokenProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
destroy<Aws::Auth::SSOBearerTokenProvider>
          (new_allocator<Aws::Auth::SSOBearerTokenProvider> *this,SSOBearerTokenProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
