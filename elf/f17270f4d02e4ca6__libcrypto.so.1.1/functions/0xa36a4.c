// 功能：实现 CTLOG_STORE_new：设置、写入或发送数据；调用 CRYPTO_zalloc、ERR_put_error、OPENSSL_sk_new_null、CRYPTO_free，使用字符串 "crypto/ct/ct_log.c"，根据条件分支处理，返回处理结果。
// 名称：CTLOG_STORE_new
// 地址：0xa36a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * CTLOG_STORE_new(void)

{
  int *ptr;
  int iVar1;

  ptr = (int *)CRYPTO_zalloc(4,"crypto/ct/ct_log.c",0x5e);
  if (ptr == (int *)0x0) {
    ERR_put_error(0x32,0x83,0x41,"crypto/ct/ct_log.c",0x61);
  }
  else {
    iVar1 = OPENSSL_sk_new_null();
    *ptr = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      ptr = (int *)0x0;
    }
  }
  return ptr;
}
