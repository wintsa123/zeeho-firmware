// 功能：实现 ERR_get_next_error_library：输出日志或调试信息；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，操作全局量 DAT_001dcab8、LAB_000ff7f8_1，根据条件分支处理，返回处理结果。
// 名称：ERR_get_next_error_library
// 地址：0x100c0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  if ((iVar1 == 0) || (DAT_001dcaa8 == 0)) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001dcaa0);
  iVar1 = DAT_001dbd24;
  DAT_001dbd24 = DAT_001dbd24 + 1;
  CRYPTO_THREAD_unlock(DAT_001dcaa0);
  return iVar1;
}
