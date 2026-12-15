// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cfdac
// 地址：0xcfdac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000cfdac(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar5 = *(int **)(param_2 + 8);
  if (piVar5 != (int *)0x0) {
    piVar6 = *(int **)(param_2 + 4);
    iVar2 = *piVar5;
    if (*(char *)(param_2 + 0x14) == '\0') {
      if (*(char *)(param_2 + 0x15) == '\0') {
        if (iVar2 != *(int *)(param_2 + 0xc)) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_addrhashmap.h"
                       ,0x151,"((addr1)) == ((h->addr_))",0,iVar2,0,*(int *)(param_2 + 0xc),0);
        }
        if (*(int *)(param_2 + 0x10) == -1) {
          return;
        }
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + -2;
      }
      else {
        if (iVar2 != *(int *)(param_2 + 0xc)) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_addrhashmap.h"
                       ,0x135,"((addr1)) == ((h->addr_))",0,iVar2,0,*(int *)(param_2 + 0xc),0);
        }
        DataMemoryBarrier(0x1b);
        *piVar5 = 0;
        iVar2 = piVar6[1];
        if (*(int *)(param_2 + 0x10) == -1) {
          if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
            iVar7 = *(int *)(iVar2 + 4) + -1;
            *(int *)(iVar2 + 4) = iVar7;
            iVar2 = iVar2 + iVar7 * 0x10;
            iVar4 = *(int *)(iVar2 + 8);
            iVar7 = *(int *)(iVar2 + 0x10);
            iVar3 = *(int *)(iVar2 + 0x14);
            piVar5[1] = *(int *)(iVar2 + 0xc);
            piVar5[2] = iVar7;
            piVar5[3] = iVar3;
            DataMemoryBarrier(0x1b);
            *piVar5 = iVar4;
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar2 + 8) = 0;
          }
        }
        else {
          iVar7 = *(int *)(iVar2 + 4) + -1;
          *(int *)(iVar2 + 4) = iVar7;
          iVar7 = iVar7 * 0x10;
          if (piVar5 != (int *)(iVar7 + 8 + iVar2)) {
            iVar7 = iVar7 + iVar2;
            iVar2 = *(int *)(iVar7 + 0xc);
            iVar3 = *(int *)(iVar7 + 0x10);
            iVar4 = *(int *)(iVar7 + 0x14);
            *piVar5 = *(int *)(iVar7 + 8);
            piVar5[1] = iVar2;
            piVar5[2] = iVar3;
            piVar5[3] = iVar4;
            *(undefined4 *)(iVar7 + 8) = 0;
          }
        }
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + -1;
      }
    }
    else {
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_addrhashmap.h"
                     ,0x12e,"((addr1)) == ((0))",0,iVar2,0,0);
      }
      DataMemoryBarrier(0x1b);
      *piVar5 = *(int *)(param_2 + 0xc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + -1;
    }
    DataMemoryBarrier(0x1b);
  }
  return;
}
