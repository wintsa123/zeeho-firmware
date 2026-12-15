// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_set_down_load、OPENSSL_LH_doall、OPENSSL_LH_free，操作全局量 DAT_001de1a4、LAB_00120ed0_1，根据条件分支处理。
// 名称：FUN_001213b8
// 地址：0x1213b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001213b8(void)

{
  if (DAT_001de1a4 != 0) {
    OPENSSL_LH_set_down_load(DAT_001de1a4,0);
    OPENSSL_LH_doall(DAT_001de1a4,&LAB_00120ed0_1);
    OPENSSL_LH_doall(DAT_001de1a4,&LAB_00120ee0_1);
    OPENSSL_LH_doall(DAT_001de1a4,0x120eed);
    OPENSSL_LH_free(DAT_001de1a4);
    DAT_001de1a4 = 0;
  }
  return;
}
