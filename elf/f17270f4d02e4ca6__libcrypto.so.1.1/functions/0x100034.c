// 功能：实现 ERR_get_state：查询、读取或获取所需数据；调用 OPENSSL_init_crypto、CRYPTO_THREAD_run_once、CRYPTO_THREAD_get_local、CRYPTO_THREAD_set_local、CRYPTO_zalloc，使用字符串 "crypto/err/err.c"，并访问全局量 DAT_001ddfa0，根据条件分支处理。
// 名称：ERR_get_state
// 地址：0x100034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ERR_STATE * ERR_get_state(void)

{
  int iVar1;
  ERR_STATE *pEVar2;

  iVar1 = OPENSSL_init_crypto(0x40000,0,0);
  if ((((iVar1 != 0) && (iVar1 = CRYPTO_THREAD_run_once(&DAT_001ddfa0,&LAB_000ff850_1), iVar1 != 0))
      && (DAT_001dcab4 != 0)) &&
     (pEVar2 = (ERR_STATE *)CRYPTO_THREAD_get_local(&DAT_001dcab0),
     pEVar2 != (ERR_STATE *)0xffffffff)) {
    if (pEVar2 != (ERR_STATE *)0x0) {
      return pEVar2;
    }
    iVar1 = CRYPTO_THREAD_set_local(&DAT_001dcab0,0xffffffff);
    if (iVar1 != 0) {
      pEVar2 = (ERR_STATE *)CRYPTO_zalloc(0x188,"crypto/err/err.c",0x2b1);
      if (pEVar2 == (ERR_STATE *)0x0) {
        CRYPTO_THREAD_set_local(&DAT_001dcab0,0);
        return (ERR_STATE *)0x0;
      }
      iVar1 = FUN_001138fc(2,0);
      if ((iVar1 != 0) && (iVar1 = CRYPTO_THREAD_set_local(&DAT_001dcab0,pEVar2), iVar1 != 0)) {
        OPENSSL_init_crypto(2,0,0);
        return pEVar2;
      }
      if ((int)pEVar2->err_data[0xe] << 0x1f < 0) {
        CRYPTO_free((void *)pEVar2->err_buffer[0xe]);
        pEVar2->err_buffer[0xe] = 0;
      }
      pEVar2->err_data[0xe] = (char *)0x0;
      if ((int)pEVar2->err_data[0xf] << 0x1f < 0) {
        CRYPTO_free((void *)pEVar2->err_buffer[0xf]);
        pEVar2->err_buffer[0xf] = 0;
      }
      iVar1 = pEVar2->err_data_flags[0];
      pEVar2->err_data[0xf] = (char *)0x0;
      if (iVar1 << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[0]);
        pEVar2->err_data[0] = (char *)0x0;
      }
      iVar1 = pEVar2->err_data_flags[1];
      pEVar2->err_data_flags[0] = 0;
      if (iVar1 << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[1]);
        pEVar2->err_data[1] = (char *)0x0;
      }
      pEVar2->err_data_flags[1] = 0;
      if (pEVar2->err_data_flags[2] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[2]);
        pEVar2->err_data[2] = (char *)0x0;
      }
      pEVar2->err_data_flags[2] = 0;
      if (pEVar2->err_data_flags[3] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[3]);
        pEVar2->err_data[3] = (char *)0x0;
      }
      pEVar2->err_data_flags[3] = 0;
      if (pEVar2->err_data_flags[4] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[4]);
        pEVar2->err_data[4] = (char *)0x0;
      }
      pEVar2->err_data_flags[4] = 0;
      if (pEVar2->err_data_flags[5] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[5]);
        pEVar2->err_data[5] = (char *)0x0;
      }
      pEVar2->err_data_flags[5] = 0;
      if (pEVar2->err_data_flags[6] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[6]);
        pEVar2->err_data[6] = (char *)0x0;
      }
      pEVar2->err_data_flags[6] = 0;
      if (pEVar2->err_data_flags[7] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[7]);
        pEVar2->err_data[7] = (char *)0x0;
      }
      pEVar2->err_data_flags[7] = 0;
      if (pEVar2->err_data_flags[8] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[8]);
        pEVar2->err_data[8] = (char *)0x0;
      }
      pEVar2->err_data_flags[8] = 0;
      if (pEVar2->err_data_flags[9] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[9]);
        pEVar2->err_data[9] = (char *)0x0;
      }
      pEVar2->err_data_flags[9] = 0;
      if (pEVar2->err_data_flags[10] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[10]);
        pEVar2->err_data[10] = (char *)0x0;
      }
      pEVar2->err_data_flags[10] = 0;
      if (pEVar2->err_data_flags[0xb] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[0xb]);
        pEVar2->err_data[0xb] = (char *)0x0;
      }
      pEVar2->err_data_flags[0xb] = 0;
      if (pEVar2->err_data_flags[0xc] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[0xc]);
        pEVar2->err_data[0xc] = (char *)0x0;
      }
      pEVar2->err_data_flags[0xc] = 0;
      if (pEVar2->err_data_flags[0xd] << 0x1f < 0) {
        CRYPTO_free(pEVar2->err_data[0xd]);
        pEVar2->err_data[0xd] = (char *)0x0;
      }
      pEVar2->err_data_flags[0xd] = 0;
      CRYPTO_free(pEVar2);
      CRYPTO_THREAD_set_local(&DAT_001dcab0,0);
      return (ERR_STATE *)0x0;
    }
  }
  return (ERR_STATE *)0x0;
}
