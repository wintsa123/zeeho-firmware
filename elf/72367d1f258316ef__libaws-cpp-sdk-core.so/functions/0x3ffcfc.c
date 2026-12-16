// 功能：析构 TlsContextOptions 对象。
// 名称：~TlsContextOptions
// 地址：0x3ffcfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::~TlsContextOptions() */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::~TlsContextOptions(TlsContextOptions *this)

{
  *(undefined ***)this = &PTR__TlsContextOptions_00660724;
  if (this[0x58] != (TlsContextOptions)0x0) {
    aws_tls_ctx_options_clean_up(this + 4);
  }
  return this;
}
