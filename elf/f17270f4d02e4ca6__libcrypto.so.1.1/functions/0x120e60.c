// 功能：实现 OBJ_NAME_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_LH_get_down_load、OPENSSL_LH_set_down_load、OPENSSL_LH_doall、OPENSSL_LH_free、OPENSSL_sk_pop_free，操作全局量 DAT_001de190、DAT_001de1a0，根据条件分支处理。
// 名称：OBJ_NAME_cleanup
// 地址：0x120e60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OBJ_NAME_cleanup(int type)

{
  undefined4 uVar1;

  if (DAT_001de190 != 0) {
    DAT_001de1a0 = type;
    uVar1 = OPENSSL_LH_get_down_load();
    OPENSSL_LH_set_down_load(DAT_001de190,0);
    OPENSSL_LH_doall(DAT_001de190,&LAB_00120d90_1);
    if (-1 < type) {
      OPENSSL_LH_set_down_load(DAT_001de190,uVar1);
      return;
    }
    OPENSSL_LH_free(DAT_001de190);
    OPENSSL_sk_pop_free(DAT_001de18c,&LAB_001209c0_1);
    CRYPTO_THREAD_lock_free(DAT_001de194);
    DAT_001de18c = 0;
    DAT_001de190 = 0;
    DAT_001de194 = 0;
  }
  return;
}
