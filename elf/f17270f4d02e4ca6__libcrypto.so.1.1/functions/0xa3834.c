// 功能：实现 CTLOG_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_strdup、i2d_PUBKEY、SHA256，使用字符串 "crypto/ct/ct_log.c"，根据条件分支处理，返回处理结果。
// 名称：CTLOG_new
// 地址：0xa3834
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * CTLOG_new(EVP_PKEY *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  size_t n;
  uchar *local_1c [2];

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x28,"crypto/ct/ct_log.c",0xef);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x32,0x75,0x41,"crypto/ct/ct_log.c",0xf2);
    return (undefined4 *)0x0;
  }
  pcVar2 = CRYPTO_strdup(param_2,"crypto/ct/ct_log.c",0xf6);
  *puVar1 = pcVar2;
  if (pcVar2 == (char *)0x0) {
    ERR_put_error(0x32,0x75,0x41,"crypto/ct/ct_log.c",0xf8);
  }
  else {
    local_1c[0] = (uchar *)0x0;
    n = i2d_PUBKEY(param_1,local_1c);
    if (0 < (int)n) {
      SHA256(local_1c[0],n,(uchar *)(puVar1 + 1));
      CRYPTO_free(local_1c[0]);
      puVar1[9] = param_1;
      return puVar1;
    }
    ERR_put_error(0x32,0x7d,0x71,"crypto/ct/ct_log.c",0x51);
    CRYPTO_free(local_1c[0]);
  }
  CTLOG_free(puVar1);
  return (undefined4 *)0x0;
}
