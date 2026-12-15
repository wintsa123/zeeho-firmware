// 功能：实现 X509_VERIFY_PARAM_table_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，操作全局量 DAT_001df5a4。
// 名称：X509_VERIFY_PARAM_table_cleanup
// 地址：0x160a20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_VERIFY_PARAM_table_cleanup(void)

{
  OPENSSL_sk_pop_free(DAT_001df5a4,X509_VERIFY_PARAM_free + 1);
  DAT_001df5a4 = 0;
  return;
}
