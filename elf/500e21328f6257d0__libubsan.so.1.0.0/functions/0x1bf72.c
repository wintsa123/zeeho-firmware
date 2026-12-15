// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bf72
// 地址：0x1bf72
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001bf72(int param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  pcVar3 = (char *)(param_1 + 4);
  do {
    ExclusiveAccess(pcVar3);
    cVar1 = *pcVar3;
    bVar2 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar2);
  *pcVar3 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690();
  }
  uVar7 = *param_3;
  if ((uVar7 != 0) && ((uVar7 & 0xfffffc00) == *(uint *)(param_1 + 8))) {
    if (uVar7 < 0x400) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",uVar7,uVar7,0,0x400,0);
    }
    uVar5 = (uVar7 & 0x3ff) >> 5;
    uVar4 = 1 << uVar5;
    if ((uVar4 & *(uint *)(param_1 + 0xc)) == 0) {
      iVar6 = (uVar5 + 1) * 4;
    }
    else {
      uVar8 = 1 << (uVar7 & 0x1f);
      iVar6 = (uVar5 + 1) * 4;
      if ((uVar8 & *(uint *)(param_1 + iVar6 + 0xc)) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0xc0,"((!available_nodes_.getBit(idx))) != (0)",uVar8,0,0);
      }
    }
    uVar5 = 1 << (uVar7 & 0x1f);
    if ((uVar4 & *(uint *)(param_1 + 0x90)) == 0) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | uVar4;
      *(uint *)(iVar6 + param_1 + 0x90) = uVar5;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x90 + iVar6);
      uVar5 = uVar5 | uVar4;
      *(uint *)(param_1 + 0x90 + iVar6) = uVar5;
      if (uVar4 == uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0xc1,"((recycled_nodes_.setBit(idx))) != (0)",uVar5,0,0);
      }
    }
    *(undefined4 *)((uVar7 & 0x3ff) * 0x84 + param_1 + 0x198) = 0;
  }
  *param_3 = 0;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}
