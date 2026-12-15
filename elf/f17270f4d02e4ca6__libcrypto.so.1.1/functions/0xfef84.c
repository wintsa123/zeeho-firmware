// 功能：实现 ENGINE_pkey_asn1_find_str：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once、ERR_put_error、CRYPTO_THREAD_write_lock、FUN_000fed18、DataMemoryBarrier，使用字符串 "crypto/engine/tb_asnmth.c"，并访问全局量 DAT_001dca34，根据条件分支处理。
// 名称：ENGINE_pkey_asn1_find_str
// 地址：0xfef84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * ENGINE_pkey_asn1_find_str(ENGINE **pe,char *str,int len)

{
  bool bVar1;
  int iVar2;
  ENGINE *pEVar3;
  undefined8 local_20;
  char *local_18;
  int iStack_14;

  local_20 = 0;
  local_18 = str;
  iStack_14 = len;
  iVar2 = CRYPTO_THREAD_run_once(&DAT_001dca34,&LAB_000fd7e8_1);
  if ((iVar2 == 0) || (DAT_001dca30 == 0)) {
    ERR_put_error(0x26,0xc5,0x41,"crypto/engine/tb_asnmth.c",0xc3);
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  FUN_000fed18(DAT_001dca7c,0xfed45,&local_20);
  if ((ENGINE *)local_20 != (ENGINE *)0x0) {
    pEVar3 = (ENGINE *)local_20 + 0x50;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pEVar3);
      bVar1 = (bool)hasExclusiveAccess(pEVar3);
    } while (!bVar1);
    *(int *)pEVar3 = *(int *)pEVar3 + 1;
    DataMemoryBarrier(0x1b);
  }
  *pe = (ENGINE *)local_20;
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return local_20._4_4_;
}
