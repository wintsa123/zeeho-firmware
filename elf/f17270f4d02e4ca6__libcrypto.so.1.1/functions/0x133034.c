// 功能：实现 RAND_DRBG_get0_private：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_get_local、FUN_001138fc、RAND_DRBG_secure_new、FUN_00132cb0，使用字符串 "OpenSSL NIST SP 800-90A DRBG"，并访问全局量 DAT_001de1c4，根据条件分支处理。
// 名称：RAND_DRBG_get0_private
// 地址：0x133034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_DRBG_get0_private(void)

{
  int iVar1;
  int iVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1c4,&LAB_00132d30_1);
  if ((iVar1 == 0) || (DAT_001de1c0 == 0)) {
    return 0;
  }
  iVar1 = CRYPTO_THREAD_get_local(&DAT_001de1b4);
  if (iVar1 == 0) {
    iVar1 = FUN_001138fc(4,0);
    iVar2 = DAT_001de1bc;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = RAND_DRBG_secure_new(DAT_001dc0e0,DAT_001de1b0,DAT_001de1bc);
    if (iVar1 != 0) {
      if ((iVar2 == 0) && (iVar2 = FUN_00132cb0(), iVar2 == 0)) {
        RAND_DRBG_free(iVar1);
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x4c) = 1;
        RAND_DRBG_instantiate(iVar1,"OpenSSL NIST SP 800-90A DRBG",0x1c);
      }
    }
    CRYPTO_THREAD_set_local(&DAT_001de1b4,iVar1);
  }
  return iVar1;
}
