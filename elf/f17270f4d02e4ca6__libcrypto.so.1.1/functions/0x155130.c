// 功能：实现 TXT_DB_free：清理、释放相关资源或注销对象；调用 OPENSSL_LH_free、CRYPTO_free、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_free，操作全局量 LAB_001551d4，根据条件分支处理，包含循环遍历。
// 名称：TXT_DB_free
// 地址：0x155130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TXT_DB_free(TXT_DB *db)

{
  lhash_st_OPENSSL_STRING **ptr;
  void *pvVar1;
  void *ptr_00;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  bool bVar7;

  if (db == (TXT_DB *)0x0) {
    return;
  }
  ptr = db->index;
  if (ptr != (lhash_st_OPENSSL_STRING **)0x0) {
    iVar2 = db->num_fields + -1;
    if (-1 < iVar2) {
      do {
        OPENSSL_LH_free(ptr[iVar2]);
        bVar7 = iVar2 != 0;
        ptr = db->index;
        iVar2 = iVar2 + -1;
      } while (bVar7);
    }
    CRYPTO_free(ptr);
  }
  CRYPTO_free(db->qual);
  if (db->data != (stack_st_OPENSSL_PSTRING *)0x0) {
    iVar2 = OPENSSL_sk_num();
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        pvVar1 = (void *)OPENSSL_sk_value(db->data,iVar2);
        iVar6 = db->num_fields;
        pvVar5 = *(void **)((int)pvVar1 + iVar6 * 4);
        if (pvVar5 == (void *)0x0) {
          if (0 < iVar6) {
            puVar4 = (undefined4 *)((int)pvVar1 - 4);
            iVar6 = 0;
            do {
              puVar4 = puVar4 + 1;
              iVar6 = iVar6 + 1;
              CRYPTO_free((void *)*puVar4);
            } while (iVar6 < db->num_fields);
          }
        }
        else if (0 < iVar6) {
          iVar3 = 0;
          do {
            while (ptr_00 = *(void **)((int)pvVar1 + iVar3 * 4), ptr_00 < pvVar1 || pvVar5 < ptr_00)
            {
              CRYPTO_free(ptr_00);
              iVar6 = db->num_fields;
              iVar3 = iVar3 + 1;
              if (iVar6 <= iVar3) goto LAB_001551d4;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar6);
        }
LAB_001551d4:
        pvVar1 = (void *)OPENSSL_sk_value(db->data,iVar2);
        iVar2 = iVar2 + -1;
        CRYPTO_free(pvVar1);
      } while (iVar2 != -1);
    }
    OPENSSL_sk_free(db->data);
  }
  CRYPTO_free(db);
  return;
}
