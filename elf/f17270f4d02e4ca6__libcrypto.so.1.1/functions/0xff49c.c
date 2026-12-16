// 功能：实现 ENGINE_get_default_EC：查询、读取或获取所需数据；调用 ERR_set_mark、CRYPTO_THREAD_write_lock、OPENSSL_LH_retrieve、FUN_000fd648、OPENSSL_sk_value，操作全局量 DAT_001dca90、DAT_001df5b4，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_get_default_EC
// 地址：0xff49c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_get_default_EC(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_28 [4];

  if (DAT_001dca90 == 0) {
    return 0;
  }
  ERR_set_mark();
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (DAT_001dca90 != 0) {
    auStack_28[0] = 1;
    iVar1 = OPENSSL_LH_retrieve(DAT_001dca90,auStack_28);
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 8) == 0) || (iVar2 = FUN_000fd648(), iVar2 == 0)) &&
         (*(int *)(iVar1 + 0xc) == 0)) {
        iVar4 = 0;
        do {
          iVar2 = OPENSSL_sk_value(*(undefined4 *)(iVar1 + 4),iVar4);
          iVar4 = iVar4 + 1;
          if (iVar2 == 0) goto LAB_000fecd8;
        } while (((*(int *)(iVar2 + 0x54) < 1) && (DAT_001dca78 << 0x1f < 0)) ||
                (iVar3 = FUN_000fd648(), iVar3 == 0));
        if ((*(int *)(iVar1 + 8) != iVar2) && (iVar4 = FUN_000fd648(iVar2), iVar4 != 0)) {
          if (*(int *)(iVar1 + 8) != 0) {
            FUN_000fd680(*(int *)(iVar1 + 8),0);
          }
          *(int *)(iVar1 + 8) = iVar2;
        }
LAB_000fecd8:
        *(undefined4 *)(iVar1 + 0xc) = 1;
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = 1;
      }
      CRYPTO_THREAD_unlock(DAT_001df5b4);
      ERR_pop_to_mark();
      return iVar2;
    }
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  ERR_pop_to_mark();
  return 0;
}
