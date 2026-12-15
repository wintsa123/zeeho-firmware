// 功能：实现 __sanitizer_cov_trace_pc_guard：输出日志或调试信息；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2aa0，根据条件分支处理。
// 名称：__sanitizer_cov_trace_pc_guard
// 地址：0x1b990
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_trace_pc_guard(int *param_1)

{
  uint uVar1;
  int unaff_lr;

  if (*param_1 == 0) {
    return;
  }
  uVar1 = *param_1 - 1;
  if (DAT_000c2aa0 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",uVar1,uVar1,0,DAT_000c2aa0,0);
  }
  if (*(int *)(DAT_000c2a98 + uVar1 * 4) == 0) {
    *(int *)(DAT_000c2a98 + uVar1 * 4) = unaff_lr + -1;
  }
  return;
}
