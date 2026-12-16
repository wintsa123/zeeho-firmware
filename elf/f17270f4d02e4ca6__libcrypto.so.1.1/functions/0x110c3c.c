// 功能：实现 EVP_PKEY_CTX_dup：处理相关业务逻辑；调用 ENGINE_init、CRYPTO_malloc、ERR_put_error、EVP_PKEY_up_ref、EVP_PKEY_CTX_free，使用字符串 "crypto/evp/pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_CTX_dup
// 地址：0x110c3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_dup(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *ctx_00;
  undefined4 uVar2;
  undefined4 uVar3;

  ctx_00 = (EVP_PKEY_CTX *)0x0;
  if ((*(int *)ctx != 0) && (ctx_00 = (EVP_PKEY_CTX *)0x0, *(int *)(*(int *)ctx + 0xc) != 0)) {
    if ((*(ENGINE **)(ctx + 4) == (ENGINE *)0x0) ||
       (iVar1 = ENGINE_init(*(ENGINE **)(ctx + 4)), iVar1 != 0)) {
      ctx_00 = CRYPTO_malloc(0x28,"crypto/evp/pmeth_lib.c",0x109);
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
        ERR_put_error(6,0x9c,0x41,"crypto/evp/pmeth_lib.c",0x10b);
      }
      else {
        *(undefined8 *)ctx_00 = *(undefined8 *)ctx;
        uVar2 = 0;
        if (*(int *)(ctx + 8) != 0) {
          EVP_PKEY_up_ref();
          uVar2 = *(undefined4 *)(ctx + 8);
        }
        iVar1 = *(int *)(ctx + 0xc);
        *(undefined4 *)(ctx_00 + 8) = uVar2;
        uVar2 = 0;
        if (iVar1 != 0) {
          EVP_PKEY_up_ref(iVar1);
          uVar2 = *(undefined4 *)(ctx + 0xc);
        }
        uVar3 = *(undefined4 *)(ctx + 0x10);
        *(undefined4 *)(ctx_00 + 0xc) = uVar2;
        *(undefined8 *)(ctx_00 + 0x14) = 0;
        iVar1 = *(int *)ctx;
        *(undefined4 *)(ctx_00 + 0x10) = uVar3;
        iVar1 = (**(code **)(iVar1 + 0xc))(ctx_00,ctx);
        if (iVar1 < 1) {
          *(undefined4 *)ctx_00 = 0;
          EVP_PKEY_CTX_free(ctx_00);
          return (EVP_PKEY_CTX *)0x0;
        }
      }
    }
    else {
      ERR_put_error(6,0x9c,0x26,"crypto/evp/pmeth_lib.c",0x105);
      ctx_00 = (EVP_PKEY_CTX *)0x0;
    }
  }
  return ctx_00;
}
