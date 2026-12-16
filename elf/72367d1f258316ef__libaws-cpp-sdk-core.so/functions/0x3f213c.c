// 功能：析构 IHttpRequestSigner 对象。
// 名称：~IHttpRequestSigner
// 地址：0x3f213c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::IHttpRequestSigner::~IHttpRequestSigner() */

IHttpRequestSigner * __thiscall
Aws::Crt::Auth::IHttpRequestSigner::~IHttpRequestSigner(IHttpRequestSigner *this)

{
  *(undefined **)this = &DAT_006603d4;
  return this;
}
