// 功能：TlsContextOptions：执行赋值操作。
// 名称：operator=
// 地址：0x3ffdfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::TlsContextOptions&&) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::operator=(TlsContextOptions *this,TlsContextOptions *param_1)

{
  if (param_1 != this) {
    if (this[0x58] != (TlsContextOptions)0x0) {
      aws_tls_ctx_options_clean_up(this + 4);
    }
    memcpy(this + 4,param_1 + 4,0x54);
    this[0x58] = param_1[0x58];
    memset(param_1 + 4,0,0x54);
    param_1[0x58] = (TlsContextOptions)0x0;
  }
  return this;
}
