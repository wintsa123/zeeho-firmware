// 功能：构造 TlsContext 对象。
// 名称：TlsContext
// 地址：0x4007d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::TlsContext() */

TlsContext * __thiscall Aws::Crt::Io::TlsContext::TlsContext(TlsContext *this)

{
  std::shared_ptr<aws_tls_ctx>::shared_ptr((_func_decltype_nullptr *)this);
  *(undefined4 *)(this + 8) = 0;
  return this;
}
