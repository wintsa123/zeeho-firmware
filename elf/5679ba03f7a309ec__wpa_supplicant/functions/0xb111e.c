// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha1、EVP_sha256、EVP_md5、FUN_000252ba、HMAC_CTX_new，根据条件分支处理，返回处理结果。
// 名称：FUN_000b111e
// 地址：0xb111e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b111e(int param_1,void *param_2,int param_3)

{
  EVP_MD *md;
  undefined4 *__ptr;
  HMAC_CTX *ctx;
  int iVar1;

  if (param_1 == 3) {
    md = EVP_sha1();
  }
  else if (param_1 == 5) {
    md = EVP_sha256();
  }
  else {
    if (param_1 != 2) {
      return (undefined4 *)0x0;
    }
    md = EVP_md5();
  }
  __ptr = (undefined4 *)FUN_000252ba(4);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  ctx = (HMAC_CTX *)HMAC_CTX_new();
  *__ptr = ctx;
  if (ctx == (HMAC_CTX *)0x0) {
    free(__ptr);
  }
  else {
    iVar1 = HMAC_Init_ex(ctx,param_2,param_3,md,(ENGINE *)0x0);
    if (iVar1 == 1) {
      return __ptr;
    }
    HMAC_CTX_free(*__ptr);
    FUN_000202fa(__ptr,4);
  }
  return (undefined4 *)0x0;
}
