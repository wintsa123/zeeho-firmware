// 功能：实现 ENGINE_get_first：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once、ERR_put_error、CRYPTO_THREAD_write_lock、DataMemoryBarrier、ExclusiveAccess，使用字符串 "crypto/engine/eng_list.c"，并访问全局量 DAT_001dca34，根据条件分支处理。
// 名称：ENGINE_get_first
// 地址：0xfdb4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_first(void)

{
  bool bVar1;
  ENGINE *pEVar2;
  int iVar3;
  ENGINE *pEVar4;

  iVar3 = CRYPTO_THREAD_run_once(&DAT_001dca34,&LAB_000fd7e8_1);
  if ((iVar3 == 0) || (DAT_001dca30 == 0)) {
    ERR_put_error(0x26,0xc3,0x41,"crypto/engine/eng_list.c",0x87);
    return (ENGINE *)0x0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  pEVar2 = DAT_001dca38;
  if (DAT_001dca38 != (ENGINE *)0x0) {
    pEVar4 = DAT_001dca38 + 0x50;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pEVar4);
      bVar1 = (bool)hasExclusiveAccess(pEVar4);
    } while (!bVar1);
    *(int *)pEVar4 = *(int *)pEVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return pEVar2;
}
