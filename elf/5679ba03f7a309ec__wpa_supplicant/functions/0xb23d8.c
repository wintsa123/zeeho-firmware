// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_size、FUN_00020e90、EVP_PKEY_CTX_new、EVP_PKEY_sign_init、FUN_00020f7a，操作全局量 LAB_000b2404，根据条件分支处理，返回处理结果。
// 名称：FUN_000b23d8
// 地址：0xb23d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b23d8(EVP_PKEY *param_1,uchar *param_2,size_t param_3)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  int iVar2;
  uchar *sig;
  size_t local_1c [2];

  local_1c[0] = EVP_PKEY_size(param_1);
  iVar1 = FUN_00020e90();
  if (iVar1 == 0) {
    return 0;
  }
  ctx = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
  if ((ctx != (EVP_PKEY_CTX *)0x0) && (iVar2 = EVP_PKEY_sign_init(ctx), 0 < iVar2)) {
    sig = (uchar *)FUN_00020f7a(iVar1,0);
    iVar2 = EVP_PKEY_sign(ctx,sig,local_1c,param_2,param_3);
    if (0 < iVar2) {
      FUN_00020f7a(iVar1,local_1c[0]);
      goto LAB_000b2404;
    }
  }
  FUN_00020f40(iVar1);
  iVar1 = 0;
LAB_000b2404:
  EVP_PKEY_CTX_free(ctx);
  return iVar1;
}
