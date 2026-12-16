// 功能：实现 ERR_load_strings：查询、读取或获取所需数据；调用 ERR_load_ERR_strings、CRYPTO_THREAD_write_lock、OPENSSL_LH_insert、CRYPTO_THREAD_unlock，操作全局量 DAT_001dcaa0、DAT_001dcaa4，根据条件分支处理，包含循环遍历。
// 名称：ERR_load_strings
// 地址：0xffa54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_STRING_DATA *pEVar1;
  int extraout_r0;
  uint uVar2;
  ulong uVar3;

  ERR_load_ERR_strings();
  if (extraout_r0 != 0) {
    uVar2 = str->error;
    pEVar1 = str;
    while (uVar2 != 0) {
      pEVar1->error = uVar2 | lib << 0x18;
      uVar2 = pEVar1[1].error;
      pEVar1 = pEVar1 + 1;
    }
    CRYPTO_THREAD_write_lock(DAT_001dcaa0);
    uVar3 = str->error;
    while (uVar3 != 0) {
      OPENSSL_LH_insert(DAT_001dcaa4,str);
      str = str + 1;
      uVar3 = str->error;
    }
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
  }
  return;
}
