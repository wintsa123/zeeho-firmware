// 功能：实现 X509V3_EXT_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，操作全局量 DAT_001df5a8、LAB_0016c714_1。
// 名称：X509V3_EXT_cleanup
// 地址：0x16c8b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509V3_EXT_cleanup(void)

{
  OPENSSL_sk_pop_free(DAT_001df5a8,&LAB_0016c714_1);
  DAT_001df5a8 = 0;
  return;
}
