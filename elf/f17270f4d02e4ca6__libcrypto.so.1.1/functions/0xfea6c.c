// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_write_lock、OPENSSL_LH_new、FUN_000fd97c、OPENSSL_LH_retrieve、CRYPTO_malloc，使用字符串 "crypto/engine/eng_table.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：FUN_000fea6c
// 地址：0xfea6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000fea6c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *ptr;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_38 [5];

  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (*param_1 == 0) {
    iVar2 = OPENSSL_LH_new(&LAB_000fe9d4_1,&LAB_000fe9d8_1);
    if (iVar2 == 0) {
LAB_000feb86:
      uVar3 = 0;
      goto LAB_000feb88;
    }
    *param_1 = iVar2;
    FUN_000fd97c(param_2);
  }
  if (param_5 != 0) {
    puVar4 = (undefined4 *)(param_4 + -4);
    do {
      while( true ) {
        puVar4 = puVar4 + 1;
        local_38[0] = *puVar4;
        puVar1 = (undefined4 *)OPENSSL_LH_retrieve(*param_1,local_38);
        if (puVar1 == (undefined4 *)0x0) {
          ptr = CRYPTO_malloc(0x10,"crypto/engine/eng_table.c",100);
          if (ptr == (undefined4 *)0x0) goto LAB_000feb86;
          ptr[3] = 1;
          *ptr = *puVar4;
          iVar2 = OPENSSL_sk_new_null();
          ptr[1] = iVar2;
          if (iVar2 == 0) {
            CRYPTO_free(ptr);
            uVar3 = 0;
            goto LAB_000feb88;
          }
          ptr[2] = 0;
          OPENSSL_LH_insert(*param_1,ptr);
          puVar1 = (undefined4 *)OPENSSL_LH_retrieve(*param_1,local_38);
          if (ptr != puVar1) {
            uVar3 = 0;
            OPENSSL_sk_free(ptr[1]);
            CRYPTO_free(ptr);
            goto LAB_000feb88;
          }
        }
        OPENSSL_sk_delete_ptr(puVar1[1],param_3);
        iVar2 = OPENSSL_sk_push(puVar1[1],param_3);
        if (iVar2 == 0) goto LAB_000feb86;
        puVar1[3] = 0;
        if (param_6 == 0) break;
        iVar2 = FUN_000fd648(param_3);
        if (iVar2 == 0) {
          ERR_put_error(0x26,0xb8,0x6d,"crypto/engine/eng_table.c",0x81);
          uVar3 = 0;
          goto LAB_000feb88;
        }
        if (puVar1[2] != 0) {
          FUN_000fd680(puVar1[2],0);
        }
        param_5 = param_5 + -1;
        puVar1[2] = param_3;
        puVar1[3] = 1;
        if (param_5 == 0) goto LAB_000feb10;
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
LAB_000feb10:
  uVar3 = 1;
LAB_000feb88:
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return uVar3;
}
