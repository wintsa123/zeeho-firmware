// 功能：析构 TlsConnectionOptions 对象。
// 名称：~TlsConnectionOptions
// 地址：0x40052a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::~TlsConnectionOptions() */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::~TlsConnectionOptions(TlsConnectionOptions *this)

{
  if (this[0x2c] != (TlsConnectionOptions)0x0) {
    aws_tls_connection_options_clean_up(this);
    this[0x2c] = (TlsConnectionOptions)0x0;
  }
  return this;
}
