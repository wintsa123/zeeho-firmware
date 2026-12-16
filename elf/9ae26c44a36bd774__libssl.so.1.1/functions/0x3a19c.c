// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、CRYPTO_THREAD_read_lock、OPENSSL_LH_retrieve、SSL_SESSION_up_ref、CRYPTO_THREAD_unlock，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003a19c
// 地址：0x3a19c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * FUN_0003a19c(int *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  SSL_SESSION *pSVar2;
  int *piVar3;
  int iVar4;
  int local_178 [34];
  size_t local_f0;
  undefined1 auStack_ec [212];

  iVar4 = param_1[0x172];
  if ((*(uint *)(iVar4 + 0x24) & 0x100) == 0) {
    local_178[0] = *param_1;
    if (0x20 < param_3) {
      return (SSL_SESSION *)0x0;
    }
    memcpy(auStack_ec,param_2,param_3);
    local_f0 = param_3;
    CRYPTO_THREAD_read_lock(*(undefined4 *)(iVar4 + 0x214));
    pSVar2 = (SSL_SESSION *)OPENSSL_LH_retrieve(*(undefined4 *)(param_1[0x172] + 0x14),local_178);
    if (pSVar2 != (SSL_SESSION *)0x0) {
      SSL_SESSION_up_ref();
      CRYPTO_THREAD_unlock(*(undefined4 *)(param_1[0x172] + 0x214));
      return pSVar2;
    }
    CRYPTO_THREAD_unlock(*(undefined4 *)(param_1[0x172] + 0x214));
    piVar3 = (int *)(param_1[0x172] + 0x50);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    iVar4 = param_1[0x172];
  }
  pSVar2 = (SSL_SESSION *)0x0;
  if (*(code **)(iVar4 + 0x34) != (code *)0x0) {
    local_178[0] = 1;
    pSVar2 = (SSL_SESSION *)(**(code **)(iVar4 + 0x34))(param_1,param_2,param_3,local_178);
    if (pSVar2 != (SSL_SESSION *)0x0) {
      piVar3 = (int *)(param_1[0x172] + 0x60);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      if (local_178[0] != 0) {
        SSL_SESSION_up_ref();
      }
      if (-1 < ((SSL_CTX *)param_1[0x172])->session_timeout << 0x16) {
        SSL_CTX_add_session((SSL_CTX *)param_1[0x172],pSVar2);
      }
    }
  }
  return pSVar2;
}
