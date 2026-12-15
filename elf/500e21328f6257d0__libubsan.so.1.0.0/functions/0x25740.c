// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0002a528、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00025740
// 地址：0x25740
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025740(int param_1,uint param_2,uint param_3,uint *param_4,int param_5,uint param_6,
                 uint *param_7,char param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_18;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(uint **)(param_1 + 0x40c) = param_4;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 4) = 1;
    *(uint *)(param_1 + 0xc) = param_3;
    return;
  }
  if (param_8 != '\0') {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    uVar11 = DAT_000c0a70;
    if (param_2 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                   ,0x47,"((max_depth)) >= ((2))",0,param_2,0,2,0);
    }
    bVar12 = param_6 == 0x1000;
    if (0xfff < param_6) {
      bVar12 = param_4 == param_7;
    }
    *(uint *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 4) = 1;
    if (((((0xfff < param_6 && param_7 <= param_4) && !bVar12) &&
         (puVar9 = (uint *)(param_6 - 8), param_4 < puVar9)) &&
        ((param_7 < (uint *)*param_4 && (uint *)*param_4 < puVar9 ||
         ((param_4 = param_4 + -1, param_7 < param_4 && (param_4 < puVar9)))))) &&
       (((uint)param_4 & 3) == 0)) {
      uVar10 = 1;
      while (uVar6 = param_4[1], uVar11 <= uVar6) {
        if (param_3 != uVar6) {
          *(uint *)(param_1 + 4) = uVar10 + 1;
          *(uint *)(param_1 + uVar10 * 4 + 0xc) = uVar6;
        }
        puVar5 = (uint *)*param_4;
        if (puVar5 <= param_4 || puVar9 <= puVar5) {
          return;
        }
        puVar7 = (uint *)*puVar5;
        bVar13 = param_4 <= puVar7;
        bVar12 = puVar7 == param_4;
        if (bVar13 && !bVar12) {
          bVar13 = puVar7 <= puVar9;
          bVar12 = puVar9 == puVar7;
        }
        if (!bVar13 || bVar12) {
          puVar5 = puVar5 + -1;
          if (puVar5 <= param_4) {
            return;
          }
          if (puVar9 <= puVar5) {
            return;
          }
        }
        if (((uint)puVar5 & 3) != 0) {
          return;
        }
        uVar10 = *(uint *)(param_1 + 4);
        param_4 = puVar5;
        if (param_2 <= uVar10) {
          return;
        }
      }
    }
    return;
  }
  if (param_5 != 0) {
    if (param_2 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                   ,0x94,"((max_depth)) >= ((2))",0,param_2,0,2,0);
    }
    if (DAT_004c3134 != (code *)0x0) {
      iVar1 = (*DAT_004c3138)();
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                     ,0x9b,"((map)) != (0)");
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0002b91a:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar10 = DAT_000c0a70 + 0xbff & -DAT_000c0a70;
      piVar2 = (int *)FUN_000221d0(uVar10,"InternalMmapVector",0);
      FUN_0001f840(piVar2,0,0);
      FUN_00022258(0,0);
      uVar11 = uVar10;
      piVar4 = piVar2;
      if (uVar10 < 0xc00) {
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0002b91a;
        uVar11 = DAT_000c0a70 + 0xbff & -DAT_000c0a70;
        piVar4 = (int *)FUN_000221d0(uVar11,"InternalMmapVector",0);
        FUN_0001f840(piVar4,piVar2,0);
        FUN_00022258(piVar2,uVar10);
      }
      FUN_0001f8b0(piVar4,0,0xc00);
      iVar3 = (*DAT_004c3134)(0,param_5,iVar1,piVar4,0,param_2);
      (*DAT_004c313c)(iVar1);
      if (-1 < iVar3) {
        if (0x100 < iVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                       ,0xa3,"(((uptr)res)) <= ((kStackTraceMax))",iVar3 >> 0x1f,iVar3,iVar3 >> 0x1f
                       ,0x100,0);
        }
        *(undefined4 *)(param_1 + 4) = 0;
        if (iVar3 != 0) {
          piVar2 = (int *)(param_1 + 8);
          iVar1 = 0;
          piVar8 = piVar4;
          do {
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 1;
            *piVar2 = *piVar8 + 2;
            piVar8 = piVar8 + 3;
          } while (iVar1 < iVar3);
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          *(int *)(param_1 + 4) = iVar3;
        }
      }
      FUN_00022258(piVar4,uVar11);
      return;
    }
  }
  if (param_2 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x7a,"((max_depth)) >= ((2))",0,param_2,0,2,0);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  local_18 = param_1;
  _Unwind_Backtrace(0x2b6b5,&local_18);
  iVar1 = FUN_00025334(param_1,param_3);
  if (iVar1 == 0) {
    if (*(uint *)(param_1 + 4) < 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  FUN_000252dc(param_1,iVar1);
  *(uint *)(param_1 + 0xc) = param_3;
  return;
}
