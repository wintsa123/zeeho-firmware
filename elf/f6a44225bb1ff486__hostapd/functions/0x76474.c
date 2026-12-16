// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_size、FUN_00033cfc、EVP_PKEY_CTX_new、EVP_PKEY_sign_init、FUN_00033de6，操作全局量 LAB_000764a0，根据条件分支处理，返回处理结果。
// 名称：FUN_00076474
// 地址：0x76474
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00076474(EVP_PKEY *param_1,uchar *param_2,size_t param_3)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  int iVar2;
  uchar *sig;
  size_t local_1c [2];

  local_1c[0] = EVP_PKEY_size(param_1);
  iVar1 = FUN_00033cfc();
  if (iVar1 == 0) {
    return 0;
  }
  ctx = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
  if ((ctx != (EVP_PKEY_CTX *)0x0) && (iVar2 = EVP_PKEY_sign_init(ctx), 0 < iVar2)) {
    sig = (uchar *)FUN_00033de6(iVar1,0);
    iVar2 = EVP_PKEY_sign(ctx,sig,local_1c,param_2,param_3);
    if (0 < iVar2) {
      FUN_00033de6(iVar1,local_1c[0]);
      goto LAB_000764a0;
    }
  }
  FUN_00033dac(iVar1);
  iVar1 = 0;
LAB_000764a0:
  EVP_PKEY_CTX_free(ctx);
  return iVar1;
}
