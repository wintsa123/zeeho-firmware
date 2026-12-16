// 功能：从 PKCS#12 文件路径初始化 mTLS 客户端 TLS 选项：把路径转 ByteCursor 调用 aws_tls_ctx_options_init_client_mtls_pkcs12_from_path。
// 名称：InitClientWithMtlsPkcs12
// 地址：0x3fff64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsPkcs12(char const*, char const*,
   aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsPkcs12
          (TlsContextOptions *this,char *param_1,char *param_2,aws_allocator *param_3)

{
  int iVar1;
  undefined1 auStack_10 [8];

  TlsContextOptions(this);
  aws_byte_cursor_from_c_str(auStack_10,param_2);
  iVar1 = aws_tls_ctx_options_init_client_mtls_pkcs12_from_path(this + 4,param_3,param_1,auStack_10)
  ;
  if (iVar1 == 0) {
    this[0x58] = (TlsContextOptions)0x1;
  }
  return this;
}
