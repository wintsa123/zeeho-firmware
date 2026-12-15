// 功能：实现 ERR_free_strings：清理、释放相关资源或注销对象；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_free_strings
// 地址：0x1b7854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_free_strings(void)

{
  if (DAT_00371218 != (undefined **)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b7864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)DAT_00371218[1])();
    return;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if (DAT_00371218 == (undefined **)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
                    /* WARNING: Could not recover jumptable at 0x001b7896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_00371218[1])();
  return;
}
