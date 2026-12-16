// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、X509_free、EVP_MD_CTX_cleanup，根据条件分支处理，返回处理结果。
// 名称：FUN_002185b0
// 地址：0x2185b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002185b0(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (*(EVP_PKEY **)(iVar1 + 0x20) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(iVar1 + 0x20));
  }
  if (*(X509 **)(iVar1 + 0x1c) != (X509 *)0x0) {
    X509_free(*(X509 **)(iVar1 + 0x1c));
  }
  if (*(int *)(iVar1 + 0x3c) != 0) {
    EVP_MD_CTX_cleanup((EVP_MD_CTX *)(iVar1 + 0x24));
  }
  return 1;
}
