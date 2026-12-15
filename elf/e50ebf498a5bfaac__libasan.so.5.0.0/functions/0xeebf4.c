// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、FUN_000e6f10，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000eebf4
// 地址：0xeebf4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eebf4(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;

  uVar5 = 0;
  uVar7 = param_2[2];
  uVar1 = uVar7;
  while (uVar5 < uVar1) {
    uVar3 = uVar1 + uVar5 >> 1;
    if (uVar7 <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1ba,"((i)) < ((size_))",uVar3,uVar3,0,uVar7,0);
    }
    if (*(int *)(*param_2 + uVar3 * 8) < *(int *)(param_1 + 0x18)) {
      uVar5 = uVar3 + 1;
    }
    else {
      uVar1 = uVar3;
    }
  }
  if (uVar5 < uVar7) {
    if (uVar7 <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1ba,"((i)) < ((size_))",0,uVar5,0,uVar7,0);
    }
    piVar6 = (int *)(*param_2 + uVar5 * 8);
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = *(int **)(param_1 + 0x1c);
    param_2 = (int *)piVar6[1];
    if (param_2 == piVar4 && *piVar6 == iVar2) {
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = *(int **)(param_1 + 0x1c);
  }
  FUN_000e6f10("Running thread %d was not suspended. False leaks are possible.\n",param_2,iVar2,
               piVar4);
  return;
}
