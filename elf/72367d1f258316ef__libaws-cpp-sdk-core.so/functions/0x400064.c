// 功能：调用 aws_tls_is_alpn_available 并返回其结果。
// 名称：IsAlpnSupported
// 地址：0x400064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::IsAlpnSupported() */

undefined4 Aws::Crt::Io::TlsContextOptions::IsAlpnSupported(void)

{
  undefined4 uVar1;

  uVar1 = aws_tls_is_alpn_available();
  return uVar1;
}
