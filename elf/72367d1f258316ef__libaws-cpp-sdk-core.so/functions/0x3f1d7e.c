// 功能：构造 Sigv4HttpRequestSigner 对象。
// 名称：Sigv4HttpRequestSigner
// 地址：0x3f1d7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Sigv4HttpRequestSigner::Sigv4HttpRequestSigner(aws_allocator*) */

Sigv4HttpRequestSigner * __thiscall
Aws::Crt::Auth::Sigv4HttpRequestSigner::Sigv4HttpRequestSigner
          (Sigv4HttpRequestSigner *this,aws_allocator *param_1)

{
  IHttpRequestSigner::IHttpRequestSigner((IHttpRequestSigner *)this);
  *(undefined ***)this = &PTR__Sigv4HttpRequestSigner_00660390;
  *(aws_allocator **)(this + 4) = param_1;
  return this;
}
