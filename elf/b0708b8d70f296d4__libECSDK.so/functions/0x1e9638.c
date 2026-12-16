// 功能：实现 X509V3_EXT_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free，操作全局量 DAT_00372c44、DAT_001e9451。
// 名称：X509V3_EXT_cleanup
// 地址：0x1e9638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509V3_EXT_cleanup(void)

{
  sk_pop_free(DAT_00372c44,(func *)&DAT_001e9451);
  DAT_00372c44 = (_STACK *)0x0;
  return;
}
