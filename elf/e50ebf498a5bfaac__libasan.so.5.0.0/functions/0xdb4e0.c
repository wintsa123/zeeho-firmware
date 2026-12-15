// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN_000dac10、FUN_0003c6e8、FUN_000ed6e4、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000db502，根据条件分支处理。
// 名称：FUN_000db4e0
// 地址：0xdb4e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000db4e0(int param_1,undefined1 *param_2,int *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  undefined8 local_40;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  DataMemoryBarrier(0x1b);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    puVar3 = *(undefined1 **)(param_1 + 0xc);
    puVar5 = *(undefined1 **)(param_1 + 0x10);
    if (puVar5 < puVar3) {
LAB_000db502:
      if (puVar5 <= param_2) goto LAB_000db5ae;
    }
LAB_000db506:
    if ((*(char *)(param_1 + 0x1c) == '\0') && (uVar6 = *(uint *)(param_1 + 0x2c), 1 < uVar6)) {
      if (__asan_option_detect_stack_use_after_return == 0) {
        uVar6 = 0;
      }
      else if (*(char *)(param_1 + 0x1c) == '\0') {
        if (*(char *)(param_1 + 0x1c) != '\0') {
          uVar6 = FUN_000dac10();
        }
      }
      else {
        uVar6 = 0;
      }
      iVar2 = FUN_0003c6e8(uVar6,param_2,auStack_30,auStack_2c);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                     ,0x140,"((bottom)) != (0)",0,0,0);
      }
      *param_3 = (int)param_2 - iVar2;
      param_3[1] = *(int *)(iVar2 + 8);
      param_3[2] = *(int *)(iVar2 + 4);
      return 1;
    }
    piVar9 = (int *)((uint)param_2 & 0xfffffff8);
    if (((uint)param_2 & 0xfffffffc) < 0x20000000) {
      pcVar4 = (char *)0x20000000;
      pcVar8 = (char *)(((uint)param_2 >> 3) + 0x20000000);
      goto LAB_000db58c;
    }
LAB_000db5dc:
    puVar5 = (undefined1 *)0x0;
LAB_000db5e0:
    puVar3 = (undefined1 *)((uint)param_2 & 0xfffffffc);
    if ((DAT_0015e9f4 != (undefined1 *)0x0 && DAT_0015e9f4 <= puVar3) && (puVar3 <= DAT_0015e9f8))
    goto LAB_000db6c2;
    VectorShiftRight(CONCAT44(param_2,param_2) & 0xfffffffcfffffffc,0x20);
    bVar11 = 0xdffffffe < (uint)DAT_0015e9fc >> 3;
    puVar7 = (undefined1 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    local_40 = (ulonglong)CONCAT14(bVar11,puVar7);
    uVar1 = local_40;
    bVar12 = !bVar11;
    if (!bVar11) {
      bVar12 = puVar7 <= puVar3;
    }
    if (puVar3 <= DAT_0015e9fc && bVar12) goto LAB_000db6c2;
    cVar13 = DAT_0015ae8a;
    if (DAT_0015ae8a != '\0') goto LAB_000db740;
    local_40._4_4_ = (uint)bVar11;
    if (DAT_0015e9f4 != (undefined1 *)0x0) {
      cVar13 = 0xe0000000 < (uint)DAT_0015e9f4 >> 3;
      if ((bool)cVar13 || puVar3 <= (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
        if (puVar3 < (undefined1 *)0x24000000) goto LAB_000db740;
      }
      else {
        cVar13 = 0xdffffffe < (uint)DAT_0015e9f8 >> 3;
        bVar12 = !(bool)cVar13;
        if (!(bool)cVar13) {
          bVar12 = (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= puVar3;
        }
        if (((!bVar12) || (DAT_0015e9f4 + -1 < puVar3)) &&
           ((puVar3 < DAT_0015e9f8 + 1 ||
            (uVar6 = (uint)puVar7 >> 3 | local_40._4_4_ << 0x1d, cVar13 = 0xe0000000 < uVar6,
            0xe0000000 >= uVar6 && (undefined1 *)(uVar6 + 0x1fffffff) < puVar3))))
        goto LAB_000db740;
      }
      goto LAB_000db6c2;
    }
    if ((puVar3 < (undefined1 *)0x24000000) ||
       (uVar6 = (uint)puVar7 >> 3 | local_40._4_4_ << 0x1d, cVar13 = 0xe0000000 < uVar6,
       !(bool)cVar13 && (undefined1 *)(uVar6 + 0x1fffffff) < puVar3)) goto LAB_000db740;
    pcVar8 = (char *)(((uint)param_2 >> 3) + 0x20000000);
    if (puVar5 < (undefined1 *)0x20000000) goto LAB_000db7a4;
    bVar12 = local_40._4_4_ == 0;
    if (local_40._4_4_ == 0) {
      bVar12 = puVar7 <= puVar5;
    }
    if (DAT_0015e9fc < puVar5) {
      bVar12 = false;
    }
    local_40 = uVar1;
    if (bVar12) goto LAB_000db7a4;
LAB_000db8d0:
    cVar13 = '\0';
    if (puVar5 < (undefined1 *)0x24000000) goto LAB_000db740;
LAB_000db824:
    uVar6 = (uint)local_40 >> 3 | local_40._4_4_ << 0x1d;
    cVar13 = '\0';
    if (uVar6 < 0xe0000001 && (undefined1 *)(uVar6 + 0x1fffffff) < puVar5) {
LAB_000db740:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",cVar13,0,0);
    }
  }
  else {
    puVar5 = *(undefined1 **)(param_1 + 0x18);
    if ((puVar5 <= auStack_2c) && (puVar3 = *(undefined1 **)(param_1 + 0x14), auStack_2c < puVar3))
    goto LAB_000db502;
    puVar3 = *(undefined1 **)(param_1 + 0xc);
    if (param_2 < *(undefined1 **)(param_1 + 0x10)) goto LAB_000db506;
LAB_000db5ae:
    if (puVar3 <= param_2) goto LAB_000db506;
    DataMemoryBarrier(0x1b);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      puVar5 = *(undefined1 **)(param_1 + 0x10);
      if (puVar5 < *(undefined1 **)(param_1 + 0xc)) goto LAB_000db7be;
      if (0x1fffffff < ((uint)param_2 & 0xfffffffc)) goto LAB_000db5dc;
      pcVar8 = (char *)(((uint)param_2 >> 3) + 0x20000000);
      puVar5 = (undefined1 *)0x0;
      goto LAB_000db7a4;
    }
    puVar5 = *(undefined1 **)(param_1 + 0x18);
    if ((auStack_2c < puVar5) || (*(undefined1 **)(param_1 + 0x14) <= auStack_2c)) {
      puVar5 = *(undefined1 **)(param_1 + 0x10);
    }
LAB_000db7be:
    if (0x1fffffff < ((uint)param_2 & 0xfffffffc)) goto LAB_000db5e0;
LAB_000db6c2:
    pcVar8 = (char *)(((uint)param_2 >> 3) + 0x20000000);
    if ((undefined1 *)0x1fffffff < puVar5) {
      bVar12 = DAT_0015e9f4 != (undefined1 *)0x0;
      if (DAT_0015e9f4 <= puVar5 && bVar12) {
        if (puVar5 <= DAT_0015e9f8) goto LAB_000db7a4;
        bVar12 = true;
      }
      bVar14 = 0xdffffffe < (uint)DAT_0015e9fc >> 3;
      puVar3 = (undefined1 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
      cVar13 = '\0';
      local_40 = (ulonglong)CONCAT14(bVar14,puVar3);
      bVar11 = !bVar14;
      if (!bVar14) {
        bVar11 = puVar3 <= puVar5;
      }
      if (DAT_0015e9fc < puVar5) {
        bVar11 = false;
      }
      if (!bVar11) {
        if (DAT_0015ae8a != '\0') goto LAB_000db740;
        if (!bVar12) goto LAB_000db8d0;
        if ((uint)DAT_0015e9f4 >> 3 < 0xe0000001 &&
            (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff) < puVar5) {
          if ((0xdffffffe < (uint)DAT_0015e9f8 >> 3 ||
               puVar5 < (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001)) ||
             (DAT_0015e9f4 + -1 < puVar5)) {
            if (puVar5 < DAT_0015e9f8 + 1) goto LAB_000db740;
            goto LAB_000db824;
          }
        }
        else if (puVar5 < (undefined1 *)0x24000000) goto LAB_000db740;
      }
    }
  }
LAB_000db7a4:
  piVar9 = (int *)((uint)param_2 & 0xfffffff8);
  pcVar4 = (char *)(((uint)puVar5 >> 3) + 0x20000000);
LAB_000db58c:
  while( true ) {
    if (pcVar8 < pcVar4) {
      return 0;
    }
    if (*pcVar8 == -0xf) break;
    piVar9 = piVar9 + -2;
    pcVar8 = pcVar8 + -1;
  }
  if (pcVar8 < pcVar4) {
    return 0;
  }
  do {
    piVar10 = piVar9;
    if (pcVar4 == pcVar8) {
      return 0;
    }
    pcVar8 = pcVar8 + -1;
    piVar9 = piVar10 + -2;
  } while (*pcVar8 == -0xf);
  if (*piVar10 != 0x41b58ab3) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                 ,0x15c,"((ptr[0] == kCurrentStackFrameMagic)) != (0)",0x41b58ab3,0,0);
  }
  *param_3 = (int)param_2 - (int)piVar10;
  param_3[1] = piVar10[2];
  param_3[2] = piVar10[1];
  return 1;
}
