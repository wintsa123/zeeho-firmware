// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_new、EVP_PKEY_keygen_init、EVP_PKEY_keygen、EVP_PKEY_free、EVP_PKEY_CTX_free，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c554
// 地址：0x2c554
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_0002c554(EVP_PKEY *param_1)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  EVP_PKEY *pEVar2;
  EVP_PKEY *local_14 [2];

  local_14[0] = (EVP_PKEY *)0x0;
  pEVar2 = (EVP_PKEY *)0x0;
  if (param_1 != (EVP_PKEY *)0x0) {
    ctx = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
    if (((ctx != (EVP_PKEY_CTX *)0x0) && (iVar1 = EVP_PKEY_keygen_init(ctx), 0 < iVar1)) &&
       (iVar1 = EVP_PKEY_keygen(ctx,local_14), iVar1 < 1)) {
      EVP_PKEY_free(local_14[0]);
      local_14[0] = (EVP_PKEY *)0x0;
    }
    EVP_PKEY_CTX_free(ctx);
    pEVar2 = local_14[0];
  }
  return pEVar2;
}
