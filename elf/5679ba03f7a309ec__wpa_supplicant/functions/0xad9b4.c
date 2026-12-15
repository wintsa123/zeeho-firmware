// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_use_certificate_file、SSL_CTX_use_certificate_chain_file、FUN_000acb4c，使用字符串 "tls_global_client_cert"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ad9b4
// 地址：0xad9b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad9b4(SSL_CTX *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((((param_2 == (char *)0x0) ||
       (iVar2 = SSL_CTX_use_certificate_file(param_1,param_2,2), iVar2 == 1)) ||
      (iVar2 = SSL_CTX_use_certificate_chain_file(param_1,param_2), iVar2 == 1)) ||
     (iVar2 = SSL_CTX_use_certificate_file(param_1,param_2,1), iVar2 == 1)) {
    uVar1 = 0;
  }
  else {
    FUN_000acb4c(3,"tls_global_client_cert","Failed to load client certificate");
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
