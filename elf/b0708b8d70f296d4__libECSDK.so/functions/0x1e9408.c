// 功能：实现 X509_VERIFY_PARAM_table_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free，操作全局量 DAT_00372c24，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_table_cleanup
// 地址：0x1e9408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_VERIFY_PARAM_table_cleanup(void)

{
  if (DAT_00372c24 != (_STACK *)0x0) {
    sk_pop_free(DAT_00372c24,X509_VERIFY_PARAM_free);
  }
  DAT_00372c24 = (_STACK *)0x0;
  return;
}
