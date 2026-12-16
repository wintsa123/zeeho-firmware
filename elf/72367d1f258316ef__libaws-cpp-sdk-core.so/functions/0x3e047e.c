// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3e047e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::construct<Aws::Auth::SSOBearerTokenProvider>(Aws::Auth::SSOBearerTokenProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
construct<Aws::Auth::SSOBearerTokenProvider>
          (new_allocator<Aws::Auth::SSOBearerTokenProvider> *this,SSOBearerTokenProvider *param_1)

{
  SSOBearerTokenProvider *this_00;

  this_00 = operator_new(0x120,param_1);
  Aws::Auth::SSOBearerTokenProvider::SSOBearerTokenProvider(this_00);
  return;
}
