// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00035e78，根据条件分支处理。
// 名称：FUN_00036144
// 地址：0x36144
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00036144(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *local_38;
  int *piStack_34;
  int *local_30;
  int iStack_2c;
  undefined4 local_28;

  pcVar5 = (char *)(param_1 + 0x8c);
  local_28 = param_3;
  do {
    ExclusiveAccess(pcVar5);
    cVar1 = *pcVar5;
    bVar2 = (bool)hasExclusiveAccess(pcVar5);
  } while (!bVar2);
  *pcVar5 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4();
  }
  local_38 = (int *)(param_1 + 0x90);
  piStack_34 = (int *)((int)local_38 >> 0x1f);
  if (piStack_34 == (int *)((int)param_2 >> 0x1f) && local_38 == param_2) {
    local_30 = local_38;
    iStack_2c = (int)piStack_34;
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                 ,0x66,"((this)) != ((l))");
  }
  iVar13 = *param_2;
  if (iVar13 != 0) {
    iVar8 = *(int *)(param_1 + 0x90);
    if (iVar8 == 0) {
      iVar13 = param_2[1];
      iVar8 = param_2[2];
      *local_38 = *param_2;
      *(int *)(param_1 + 0x94) = iVar13;
      *(int *)(param_1 + 0x98) = iVar8;
    }
    else {
      iVar9 = param_2[2];
      **(int **)(param_1 + 0x98) = param_2[1];
      *(int *)(param_1 + 0x90) = iVar13 + iVar8;
      *(int *)(param_1 + 0x98) = iVar9;
    }
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
  }
  *(int *)(param_1 + 0x9c) = param_2[3] + *(int *)(param_1 + 0x9c);
  param_2[3] = 0;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  pcVar5 = (char *)(param_1 + 0x8d);
  do {
    ExclusiveAccess(pcVar5);
    cVar1 = *pcVar5;
    bVar2 = (bool)hasExclusiveAccess(pcVar5);
  } while (!bVar2);
  *pcVar5 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4();
  }
  uVar4 = local_28;
  pcVar5 = (char *)(param_1 + 0x8c);
  iStack_2c = 0;
  piStack_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_38 = (int *)0x0;
  do {
    ExclusiveAccess(pcVar5);
    cVar1 = *pcVar5;
    bVar2 = (bool)hasExclusiveAccess(pcVar5);
  } while (!bVar2);
  *pcVar5 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4();
  }
  uVar10 = *(uint *)(param_1 + 0x9c);
  uVar7 = *(int *)(param_1 + 0x90) << 0xc;
  if (uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                 ,0xa2,"((cache_size)) >= ((overhead_size))",uVar10,uVar10,0,uVar7,0);
  }
  if ((uVar7 < uVar10) && (uVar10 * 100 < (uint)(*(int *)(param_1 + 0x90) * 0xc8000))) {
    bVar2 = false;
    iVar13 = 0;
    bVar3 = false;
    piStack_50 = local_38;
    piStack_4c = local_30;
    piStack_48 = piStack_34;
    piVar12 = *(int **)(param_1 + 0x94);
    while ((piVar12 != (int *)0x0 && (piVar11 = (int *)*piVar12, piVar11 != (int *)0x0))) {
      iVar8 = piVar11[2];
      uVar7 = piVar12[2] + iVar8;
      if (uVar7 < 0x3fe) {
        uVar10 = piVar12[1];
        if (uVar10 < 0x1000) {
          piVar12 = (int *)0x0;
          if (bVar3) {
            local_38 = piStack_50;
            local_30 = piStack_4c;
            piVar12 = piStack_4c;
          }
          if (bVar2) {
            piStack_34 = piStack_48;
            piVar12 = piStack_48;
          }
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                       ,0x38,"((size)) >= ((sizeof(QuarantineBatch)))",piVar12,uVar10,0,0x1000,0);
        }
        if (iVar8 != 0) {
          piVar14 = piVar11 + 2;
          piVar6 = piVar12 + piVar12[2] + 2;
          iVar9 = 0;
          do {
            piVar14 = piVar14 + 1;
            iVar9 = iVar9 + 1;
            piVar6 = piVar6 + 1;
            *piVar6 = *piVar14;
          } while (iVar8 != iVar9);
        }
        piVar12[2] = uVar7;
        piVar12[1] = uVar10 + piVar11[1] + -0x1000;
        piVar11[1] = 0x1000;
        piVar11[2] = 0;
        iVar8 = *(int *)(param_1 + 0x90);
        if (iVar8 == 0) {
          piVar12 = (int *)0x0;
          if (bVar3) {
            local_38 = piStack_50;
            local_30 = piStack_4c;
            piVar12 = piStack_4c;
          }
          if (bVar2) {
            piStack_34 = piStack_48;
            piVar12 = piStack_48;
          }
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                       ,0x48,"((!empty())) != (0)",piVar12,0,0);
        }
        piVar14 = *(int **)(param_1 + 0x98);
        iVar13 = iVar13 + 0x1000;
        *piVar12 = *piVar11;
        if (piVar11 == piVar14) {
          *(int **)(param_1 + 0x98) = piVar12;
        }
        *(int *)(param_1 + 0x90) = iVar8 + -1;
        if (piStack_50 == (int *)0x0) {
          *piVar11 = 0;
          bVar2 = true;
          piStack_50 = (int *)0x1;
          piStack_48 = piVar11;
        }
        else {
          piStack_50 = (int *)((int)piStack_50 + 1);
          *piVar11 = 0;
          *piStack_4c = (int)piVar11;
        }
        bVar3 = true;
        iStack_2c = iStack_2c + 0x1000;
        piStack_4c = piVar11;
      }
      else {
        piVar12 = piVar11;
      }
    }
    if (bVar3) {
      local_38 = piStack_50;
      local_30 = piStack_4c;
    }
    if (bVar2) {
      piStack_34 = piStack_48;
    }
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) - iVar13;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
LAB_00035e78:
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x8c) = 0;
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x8d) = 0;
    FUN_00034fe0(param_1,&local_38,uVar4,param_4);
    return;
  }
  iVar13 = *(int *)(param_1 + 0x90);
  bVar2 = false;
  piVar12 = piStack_34;
  if (iVar13 == 0) goto LAB_00035e52;
LAB_00035e0e:
  piVar11 = *(int **)(param_1 + 0x94);
  iVar8 = *piVar11;
  *(int *)(param_1 + 0x94) = iVar8;
  if (iVar8 == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  iVar8 = piVar11[1];
  *(int *)(param_1 + 0x90) = iVar13 + -1;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) - iVar8;
  if (local_38 != (int *)0x0) goto LAB_00035e5c;
  do {
    *piVar11 = 0;
    local_38 = (int *)0x1;
    bVar2 = true;
    piVar12 = piVar11;
    while( true ) {
      iStack_2c = iStack_2c + iVar8;
      if (*(int *)(param_1 + 0x9c) == 0) {
        local_30 = piVar11;
        if (bVar2) {
          piStack_34 = piVar12;
        }
        goto LAB_00035e78;
      }
      iVar13 = *(int *)(param_1 + 0x90);
      local_30 = piVar11;
      if (iVar13 != 0) goto LAB_00035e0e;
LAB_00035e52:
      piVar11 = (int *)0x0;
      iVar8 = iRam00000004;
      if (local_38 == (int *)0x0) break;
LAB_00035e5c:
      *piVar11 = 0;
      local_38 = (int *)((int)local_38 + 1);
      *local_30 = (int)piVar11;
    }
  } while( true );
}
