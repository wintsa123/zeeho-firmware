// 功能：实现 ENGINE_get_pkey_asn1_meth_engine：查询、读取或获取所需数据；调用 ERR_set_mark、CRYPTO_THREAD_write_lock、OPENSSL_LH_retrieve、CRYPTO_THREAD_unlock、ERR_pop_to_mark，操作全局量 DAT_001dca7c、DAT_001df5b4，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_get_pkey_asn1_meth_engine
// 地址：0xfee60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_pkey_asn1_meth_engine(int nid)

{
  int iVar1;
  int iVar2;
  ENGINE *pEVar3;
  int iVar4;
  int aiStack_28 [4];

  if (DAT_001dca7c == 0) {
    return (ENGINE *)0x0;
  }
  ERR_set_mark();
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if ((DAT_001dca7c == 0) ||
     (aiStack_28[0] = nid, iVar1 = OPENSSL_LH_retrieve(DAT_001dca7c,aiStack_28), iVar1 == 0)) {
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    ERR_pop_to_mark();
    return (ENGINE *)0x0;
  }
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
