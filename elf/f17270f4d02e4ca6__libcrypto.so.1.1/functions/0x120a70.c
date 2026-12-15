// 功能：实现 OBJ_NAME_new_index：初始化、分配或创建对象并建立所需关联；调用 OBJ_NAME_init、CRYPTO_THREAD_write_lock、CRYPTO_mem_ctrl、OPENSSL_sk_new_null、OPENSSL_sk_num，使用字符串 "crypto/objects/o_names.c"，并访问全局量 DAT_001de194，根据条件分支处理。
// 名称：OBJ_NAME_new_index
// 地址：0x120a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_NAME_new_index(hash_func *hash_func,cmp_func *cmp_func,free_func *free_func)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = OBJ_NAME_init();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001de194);
  if (DAT_001de18c == 0) {
    CRYPTO_mem_ctrl(3);
    DAT_001de18c = OPENSSL_sk_new_null();
    CRYPTO_mem_ctrl(2);
    iVar1 = 0;
    if (DAT_001de18c == 0) goto LAB_00120b2e;
  }
  iVar1 = DAT_001dc0c4;
  DAT_001dc0c4 = DAT_001dc0c4 + 1;
  iVar2 = OPENSSL_sk_num();
  if (iVar2 < DAT_001dc0c4) {
    do {
      iVar2 = iVar2 + 1;
      CRYPTO_mem_ctrl(3);
      puVar4 = (undefined4 *)CRYPTO_zalloc(0xc,"crypto/objects/o_names.c",0x6a);
      CRYPTO_mem_ctrl(2);
      if (puVar4 == (undefined4 *)0x0) {
        ERR_put_error(8,0x6a,0x41,"crypto/objects/o_names.c",0x6d);
        iVar1 = 0;
        goto LAB_00120b2e;
      }
      *puVar4 = FUN_0011536c + 1;
      puVar4[1] = strcasecmp;
      CRYPTO_mem_ctrl(3);
      iVar3 = OPENSSL_sk_push(DAT_001de18c,puVar4);
      CRYPTO_mem_ctrl(2);
      if (iVar3 == 0) {
        ERR_put_error(8,0x6a,0x41,"crypto/objects/o_names.c",0x79);
        CRYPTO_free(puVar4);
        iVar1 = 0;
        goto LAB_00120b2e;
      }
    } while (iVar2 < DAT_001dc0c4);
  }
  puVar4 = (undefined4 *)OPENSSL_sk_value(DAT_001de18c,iVar1);
  if (hash_func != (hash_func *)0x0) {
    *puVar4 = hash_func;
  }
  if (cmp_func != (cmp_func *)0x0) {
    puVar4[1] = cmp_func;
  }
  if (free_func != (free_func *)0x0) {
    puVar4[2] = free_func;
  }
LAB_00120b2e:
  CRYPTO_THREAD_unlock(DAT_001de194);
  return iVar1;
}
