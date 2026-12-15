// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、FUN_000198f8、FUN_0002a528、Count、FUN_0001a3a8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00019d98，根据条件分支处理。
// 名称：FUN_00019d84
// 地址：0x19d84
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019d84(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

  if (param_2[1] == 0) {
    uVar12 = 1;
    iVar1 = param_1;
    do {
      *(uint *)(iVar1 + 0x208) = uVar12 * 0x10;
      if (uVar12 * 0x10 == 0x100) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x10;
      }
      *(undefined4 *)(iVar1 + 0x204) = 0x7c;
      *(undefined4 *)(iVar1 + 0x20c) = uVar3;
      uVar11 = uVar12;
      iVar14 = iVar1;
      while( true ) {
        uVar12 = uVar11 + 1;
        iVar1 = iVar14 + 0x200;
        if (uVar12 == 0x35) {
          *(undefined4 *)(iVar14 + 0x404) = 0x7c;
          *(undefined4 *)(iVar14 + 0x408) = 0x100;
          *(undefined4 *)(iVar14 + 0x40c) = 0;
          goto LAB_00019d98;
        }
        if (uVar12 < 0x11) break;
        uVar4 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
        iVar9 = (uVar11 - 0xf & 3) * (uVar4 >> 2) + uVar4;
        uVar4 = __aeabi_uidiv(0x4000,iVar9);
        *(int *)(iVar14 + 0x408) = iVar9;
        *(undefined4 *)(iVar14 + 0x40c) = 0;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        if (0x3d < uVar4) {
          uVar4 = 0x3e;
        }
        bVar15 = uVar11 == 0x34;
        *(uint *)(iVar14 + 0x404) = uVar4 << 1;
        uVar11 = uVar12;
        iVar14 = iVar1;
        if (bVar15) goto LAB_00019d98;
      }
    } while( true );
  }
LAB_00019d98:
  iVar1 = FUN_000198f8(param_3,param_1 + 0x6c00,param_1,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar14 = *(int *)(iVar1 + 4);
    if (iVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xf6,"((b->Count())) > ((0))");
    }
    piVar8 = (int *)(iVar1 + 4);
    piVar2 = piVar8 + iVar14;
    piVar6 = param_2 + 3;
    do {
      piVar8 = piVar8 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar8;
    } while (piVar8 != piVar2);
    uVar3 = 1;
    uVar12 = *(uint *)(param_1 + param_4 * 0x200 + 0xc);
    *param_2 = iVar14;
    if (uVar12 != 0) {
      if (0x35 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",param_2,uVar12,0,0x36,0);
      }
      iVar9 = uVar12 * 0x200;
      iVar10 = param_1 + iVar9;
      iVar14 = *(int *)(iVar10 + 4);
      if (iVar14 != 0) {
LAB_00019e06:
        iVar7 = *(int *)(param_1 + iVar9);
        if (iVar7 == iVar14) {
          FUN_0001a3a8(param_1,iVar10,param_3,uVar12);
          iVar7 = *(int *)(param_1 + iVar9);
        }
        *(int *)(param_1 + iVar9) = iVar7 + 1;
        *(int *)(param_1 + (iVar7 + uVar12 * 0x80 + 4) * 4) = iVar1;
        *(int *)(param_1 + 0x6c08) = *(int *)(param_1 + 0x6c08) - *(int *)(param_1 + iVar9 + 8);
        return 1;
      }
      uVar11 = 1;
      iVar14 = param_1;
LAB_00019f02:
      *(uint *)(iVar14 + 0x208) = uVar11 * 0x10;
      *(undefined4 *)(iVar14 + 0x204) = 0x7c;
      if (uVar11 * 0x10 == 0x100) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x10;
      }
      *(undefined4 *)(iVar14 + 0x20c) = uVar3;
      uVar4 = uVar11;
      iVar7 = iVar14;
LAB_00019f1c:
      uVar11 = uVar4 + 1;
      iVar14 = iVar7 + 0x200;
      if (uVar11 == 0x35) {
        *(undefined4 *)(iVar7 + 0x404) = 0x7c;
        *(undefined4 *)(iVar7 + 0x408) = 0x100;
        *(undefined4 *)(iVar7 + 0x40c) = 0;
        goto LAB_00019f88;
      }
      if (0x10 < uVar11) goto code_r0x00019f2c;
      goto LAB_00019f02;
    }
  }
  return uVar3;
code_r0x00019f2c:
  uVar5 = 0x100 << (uVar4 - 0xf >> 2 & 0xff);
  iVar13 = (uVar4 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar13);
  *(int *)(iVar7 + 0x408) = iVar13;
  *(undefined4 *)(iVar7 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar15 = uVar4 == 0x34;
  *(uint *)(iVar7 + 0x404) = uVar5 << 1;
  uVar4 = uVar11;
  iVar7 = iVar14;
  if (bVar15) {
LAB_00019f88:
    iVar14 = *(int *)(iVar10 + 4);
    goto LAB_00019e06;
  }
  goto LAB_00019f1c;
}
