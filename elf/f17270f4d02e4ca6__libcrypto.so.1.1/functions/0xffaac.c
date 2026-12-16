// 功能：实现 ERR_load_strings_const：查询、读取或获取所需数据；调用 ERR_load_ERR_strings、CRYPTO_THREAD_write_lock、OPENSSL_LH_insert、CRYPTO_THREAD_unlock，操作全局量 DAT_001dcaa0、DAT_001dcaa4，根据条件分支处理，包含循环遍历。
// 名称：ERR_load_strings_const
// 地址：0xffaac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
ERR_load_strings_const(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r0;
  undefined4 extraout_r2;
  undefined4 uVar1;
  undefined4 extraout_r2_00;
  int iVar2;

  ERR_load_ERR_strings();
  if (extraout_r0 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001dcaa0);
  iVar2 = *param_1;
  uVar1 = extraout_r2;
  while (iVar2 != 0) {
    OPENSSL_LH_insert(DAT_001dcaa4,param_1,uVar1,iVar2,param_4);
    param_1 = param_1 + 2;
    uVar1 = extraout_r2_00;
    iVar2 = *param_1;
  }
  CRYPTO_THREAD_unlock(DAT_001dcaa0);
  return 1;
}
