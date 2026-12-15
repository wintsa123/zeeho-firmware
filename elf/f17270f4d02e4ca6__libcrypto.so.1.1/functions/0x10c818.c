// 功能：实现 EVP_PBE_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，操作全局量 DAT_001ddff8、LAB_0010c570_1。
// 名称：EVP_PBE_cleanup
// 地址：0x10c818
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PBE_cleanup(void)

{
  OPENSSL_sk_pop_free(DAT_001ddff8,&LAB_0010c570_1);
  DAT_001ddff8 = 0;
  return;
}
