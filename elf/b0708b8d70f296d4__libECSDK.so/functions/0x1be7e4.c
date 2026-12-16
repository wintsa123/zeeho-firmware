// 功能：实现 CRYPTO_set_mem_debug_options：输出日志或调试信息；操作全局量 DAT_00372730，根据条件分支处理，使用常量 0x001be7ec。
// 名称：CRYPTO_set_mem_debug_options
// 地址：0x1be7e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_mem_debug_options(long bits)

{
  if (DAT_00372730 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001be7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00372730)(bits);
  return;
}
