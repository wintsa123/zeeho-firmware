// 功能：从内存字节缓冲区初始化 mTLS 客户端 TLS 选项：调用 aws_tls_ctx_options_init_client_mtls，传入证书与私钥游标。
// 名称：InitClientWithMtls
// 地址：0x3ffed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitClientWithMtls(aws_byte_cursor const&, aws_byte_cursor
   const&, aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitClientWithMtls
          (TlsContextOptions *this,aws_byte_cursor *param_1,aws_byte_cursor *param_2,
          aws_allocator *param_3)

{
  int iVar1;

  TlsContextOptions(this);
  iVar1 = aws_tls_ctx_options_init_client_mtls(this + 4,param_3,param_1,param_2);
  if (iVar1 == 0) {
    this[0x58] = (TlsContextOptions)0x1;
  }
  return this;
}
