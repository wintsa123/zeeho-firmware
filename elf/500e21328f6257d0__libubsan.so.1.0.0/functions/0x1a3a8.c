// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_00019d84、HintPreloadData、Count、ExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001a450，根据条件分支处理。
// 名称：FUN_0001a3a8
// 地址：0x1a3a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001a3a8(int param_1,uint *param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  uint *puVar4;
  uint *puVar3;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char *pcVar12;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  uVar10 = *param_2;
  uVar7 = *(uint *)(param_1 + param_4 * 0x200 + 0xc);
  uVar11 = param_2[1] >> 1;
  if (uVar10 <= param_2[1] >> 1) {
    uVar11 = uVar10;
  }
  if (uVar7 == 0) {
    puVar5 = (undefined4 *)param_2[(uVar10 - uVar11) + 4];
  }
  else {
    if (0x35 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xa0,"((class_id)) < ((kNumClasses))",0,uVar7,0,0x36,0);
    }
    iVar9 = uVar7 * 0x200;
    iVar6 = *(int *)(param_1 + iVar9);
    if (iVar6 == 0) {
      iVar6 = FUN_00019d84(param_1,param_1 + iVar9);
      if (iVar6 == 0) goto LAB_0001a450;
      iVar6 = *(int *)(param_1 + iVar9);
    }
    *(int *)(param_1 + iVar9) = iVar6 + -1;
    HintPreloadData(*(undefined4 *)(param_1 + (iVar6 + uVar7 * 0x80 + 2) * 4));
    puVar5 = *(undefined4 **)(param_1 + (uVar7 * 0x80 + iVar6 + -1 + 4) * 4);
    *(int *)(param_1 + 0x6c08) = *(int *)(param_1 + 0x6c08) + *(int *)(iVar9 + param_1 + 8);
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar8 = puVar5 + 1;
    puVar5[1] = uVar11;
    puVar3 = param_2 + (uVar10 - uVar11) + 4;
    if (uVar11 != 0) {
      do {
        puVar4 = puVar3 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar3;
        puVar3 = puVar4;
      } while (param_2 + (uVar10 - uVar11) + 4 + uVar11 != puVar4);
    }
    *param_2 = *param_2 - uVar11;
    if (puVar5[1] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                   ,0xad,"((b->Count())) > ((0))",0,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                   ,unaff_lr);
    }
    pcVar12 = (char *)(param_3 + (param_4 + 0x40) * 0x40);
    do {
      ExclusiveAccess(pcVar12);
      cVar1 = *pcVar12;
      bVar2 = (bool)hasExclusiveAccess(pcVar12);
    } while (!bVar2);
    *pcVar12 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690(pcVar12);
    }
    iVar6 = *(int *)(pcVar12 + 4);
    iVar9 = param_3 + param_4 * 0x40;
    if (iVar6 == 0) {
      *puVar5 = 0;
      *(undefined4 **)(iVar9 + 0x100c) = puVar5;
      *(undefined4 **)(iVar9 + 0x1008) = puVar5;
      *(undefined4 *)(iVar9 + 0x1004) = 1;
    }
    else {
      *puVar5 = *(undefined4 *)(iVar9 + 0x1008);
      *(undefined4 **)(iVar9 + 0x1008) = puVar5;
      *(int *)(iVar9 + 0x1004) = iVar6 + 1;
    }
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_3 + (param_4 + 0x40) * 0x40) = 0;
    return;
  }
LAB_0001a450:
  FUN_00023d54("FATAL: Internal error: %s\'s allocator failed to allocate a transfer batch.\n",
               DAT_00055380);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
