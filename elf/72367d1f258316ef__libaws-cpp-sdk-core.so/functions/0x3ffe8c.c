// 功能：从证书/私钥文件路径初始化 mTLS 客户端 TLS 选项：调用 aws_tls_ctx_options_init_client_mtls_from_path，返回错误码。
// 名称：InitClientWithMtls
// 地址：0x3ffe8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitClientWithMtls(char const*, char const*, aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitClientWithMtls
          (TlsContextOptions *this,char *param_1,char *param_2,aws_allocator *param_3)

{
  int iVar1;

  TlsContextOptions(this);
  iVar1 = aws_tls_ctx_options_init_client_mtls_from_path(this + 4,param_3,param_1,param_2);
  if (iVar1 == 0) {
    this[0x58] = (TlsContextOptions)0x1;
  }
  return this;
}
