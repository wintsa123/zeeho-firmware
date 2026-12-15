// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_use_PrivateKey_file、SSL_use_PrivateKey_file，根据条件分支处理，返回处理结果。
// 名称：FUN_000318e0
// 地址：0x318e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000318e0(int *param_1,char *param_2)

{
  int iVar1;

  if (-1 < *param_1 << 0x1a) {
    return 0xfffffffe;
  }
  iVar1 = 1;
  if ((SSL_CTX *)param_1[3] != (SSL_CTX *)0x0) {
    iVar1 = SSL_CTX_use_PrivateKey_file((SSL_CTX *)param_1[3],param_2,1);
  }
  if ((SSL *)param_1[4] != (SSL *)0x0) {
    iVar1 = SSL_use_PrivateKey_file((SSL *)param_1[4],param_2,1);
  }
  return (uint)(0 < iVar1);
}
