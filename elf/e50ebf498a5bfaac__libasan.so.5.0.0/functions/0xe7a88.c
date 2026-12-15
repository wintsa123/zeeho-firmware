// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000e7ad6，根据条件分支处理。
// 名称：FUN_000e7a88
// 地址：0xe7a88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e7a88(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = param_2[2];
  if (uVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  uVar6 = 0;
  uVar5 = uVar1;
  while (uVar6 < uVar5) {
    while( true ) {
      uVar2 = uVar5 + uVar6 >> 1;
      if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1ba,"((i)) < ((size_))",uVar2,uVar2,0,uVar1,0);
      }
      if (*(uint *)(*param_2 + uVar2 * 8) < param_3) break;
      uVar5 = uVar2;
      if (uVar2 <= uVar6) goto LAB_000e7ad6;
    }
    uVar6 = uVar2 + 1;
  }
LAB_000e7ad6:
  if (uVar6 <= uVar1) {
    if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar6,0,uVar1,0);
    }
    if (*(uint *)(*param_2 + uVar6 * 8) == param_3) {
      iVar3 = *(int *)(*param_2 + uVar6 * 8 + 4);
      *param_1 = iVar3 + 0x14;
      iVar4 = *(int *)(iVar3 + 0x10);
      param_1[1] = *(int *)(iVar3 + 0xc);
      param_1[2] = iVar4;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
