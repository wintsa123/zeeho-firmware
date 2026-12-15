// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x3e0c5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>(Aws::Crt::Auth::Sigv4HttpRequestSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
          (new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *this,
          Sigv4HttpRequestSigner *param_1)

{
  aws_allocator *paVar1;
  Sigv4HttpRequestSigner *this_00;

  paVar1 = (aws_allocator *)Aws::Crt::ApiAllocator();
  this_00 = operator_new(8,param_1);
  Aws::Crt::Auth::Sigv4HttpRequestSigner::Sigv4HttpRequestSigner(this_00,paVar1);
  return;
}
