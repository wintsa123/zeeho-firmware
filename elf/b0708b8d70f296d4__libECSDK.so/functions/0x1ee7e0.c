// 功能：实现 X509_PURPOSE_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free、CRYPTO_free，操作全局量 DAT_00362c44、DAT_00372c48，根据条件分支处理，包含循环遍历。
// 名称：X509_PURPOSE_cleanup
// 地址：0x1ee7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_PURPOSE_cleanup(void)

{
  undefined4 *ptr;

  ptr = (undefined4 *)&DAT_00362c44;
  sk_pop_free(DAT_00372c48,(func *)&DAT_001ee1e5);
  do {
    if ((ptr != (undefined4 *)0x0) && ((int)(ptr[2] << 0x1f) < 0)) {
      if ((int)(ptr[2] << 0x1e) < 0) {
        CRYPTO_free((void *)ptr[4]);
        CRYPTO_free((void *)ptr[5]);
      }
      CRYPTO_free(ptr);
    }
    ptr = ptr + 7;
  } while (ptr != &DAT_00362d40);
  DAT_00372c48 = (_STACK *)0x0;
  return;
}
