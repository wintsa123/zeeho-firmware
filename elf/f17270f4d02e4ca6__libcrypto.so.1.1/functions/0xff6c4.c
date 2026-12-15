// 功能：实现 ENGINE_get_default_RAND：查询、读取或获取所需数据；调用 ERR_set_mark、CRYPTO_THREAD_write_lock、OPENSSL_LH_retrieve、FUN_000fd648、OPENSSL_sk_value，操作全局量 DAT_001dca98、DAT_001df5b4，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_get_default_RAND
// 地址：0xff6c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_RAND(void)

{
  int iVar1;
  int iVar2;
  ENGINE *pEVar3;
  int iVar4;
  undefined4 auStack_28 [4];

  if (DAT_001dca98 == 0) {
    return (ENGINE *)0x0;
  }
  ERR_set_mark();
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (DAT_001dca98 != 0) {
    auStack_28[0] = 1;
    iVar1 = OPENSSL_LH_retrieve(DAT_001dca98,auStack_28);
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 8) == 0) || (iVar2 = FUN_000fd648(), iVar2 == 0)) &&
         (*(int *)(iVar1 + 0xc) == 0)) {
        iVar2 = 0;
        do {
          pEVar3 = (ENGINE *)OPENSSL_sk_value(*(undefined4 *)(iVar1 + 4),iVar2);
          iVar2 = iVar2 + 1;
          if (pEVar3 == (ENGINE *)0x0) goto LAB_000fecd8;
        } while (((*(int *)(pEVar3 + 0x54) < 1) && (DAT_001dca78 << 0x1f < 0)) ||
                (iVar4 = FUN_000fd648(), iVar4 == 0));
        if ((*(ENGINE **)(iVar1 + 8) != pEVar3) && (iVar2 = FUN_000fd648(pEVar3), iVar2 != 0)) {
          if (*(int *)(iVar1 + 8) != 0) {
            FUN_000fd680(*(int *)(iVar1 + 8),0);
          }
          *(ENGINE **)(iVar1 + 8) = pEVar3;
        }
LAB_000fecd8:
        *(undefined4 *)(iVar1 + 0xc) = 1;
      }
      else {
        pEVar3 = *(ENGINE **)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = 1;
      }
      CRYPTO_THREAD_unlock(DAT_001df5b4);
      ERR_pop_to_mark();
      return pEVar3;
    }
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  ERR_pop_to_mark();
  return (ENGINE *)0x0;
}
