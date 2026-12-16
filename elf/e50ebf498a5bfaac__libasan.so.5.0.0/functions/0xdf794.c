// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000e0c94_1，根据条件分支处理。
// 名称：FUN_000df794
// 地址：0xdf794
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000df794(int param_1,int *param_2,uint *param_3,int param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  int local_dc;
  int local_c8 [41];

  iVar20 = param_2[2];
  if ((*(char *)(param_1 + 0xa22a4) == '\0') || (*(code **)*param_2 == (code *)&LAB_000e0c94_1)) {
    iVar11 = 0;
    uVar16 = *(uint *)(iVar20 + 8);
    uVar13 = *param_3;
    uVar8 = *(uint *)(iVar20 + 0x8c);
  }
  else {
    iVar11 = (**(code **)*param_2)(param_2);
    uVar16 = *(uint *)(iVar20 + 8);
    uVar13 = *param_3;
    uVar8 = *(uint *)(iVar20 + 0x8c);
  }
  if (((uVar16 == 0) && (uVar8 != 0)) && (uVar8 == (uVar13 & 0xfffffc00))) {
    uVar16 = (uVar13 & 0x3ff) >> 5;
    piVar1 = (int *)(iVar20 + 8);
    *piVar1 = 1 << uVar16;
    piVar1[uVar16 + 1] = 1 << (uVar13 & 0x1f);
    uVar16 = *(uint *)(iVar20 + 0x394);
    if (0x3f < uVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x43,
                   "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                   ,uVar16,uVar16,0,0x40,0);
    }
    *(uint *)(iVar20 + 0x394) = uVar16 + 1;
    piVar1[uVar16 * 2 + 99] = uVar13 & 0x3ff;
    piVar1[uVar16 * 2 + 100] = iVar11;
    return;
  }
  if (((uVar13 != 0) && (*(uint *)(param_1 + 8) == uVar8)) && ((uVar13 & 0xfffffc00) == uVar8)) {
    uVar8 = uVar13 & 0x3ff;
    if (*(int *)(iVar20 + 0x394) != 0) {
      iVar15 = 0;
      do {
        iVar21 = *(int *)(iVar20 + 0x194 + iVar15 * 8);
        if (((1 << (uVar8 >> 5) & *(uint *)(param_1 + 0x198 + iVar21 * 0x84)) == 0) ||
           ((1 << (uVar13 & 0x1f) &
            *(uint *)(param_1 + 0x198 + (iVar21 * 0x21 + (uVar8 >> 5) + 1) * 4)) == 0))
        goto LAB_000df7ec;
        iVar15 = iVar15 + 1;
      } while (*(int *)(iVar20 + 0x394) != iVar15);
    }
    uVar18 = uVar8 >> 5;
    if ((uVar16 & 1 << uVar18) == 0) {
      *(uint *)(iVar20 + 8) = uVar16 | 1 << uVar18;
      *(int *)(iVar20 + uVar18 * 4 + 0xc) = 1 << (uVar13 & 0x1f);
    }
    else {
      uVar16 = *(uint *)(iVar20 + 8 + (uVar18 + 1) * 4);
      uVar13 = 1 << (uVar13 & 0x1f) | uVar16;
      *(uint *)(iVar20 + 8 + (uVar18 + 1) * 4) = uVar13;
      if (uVar16 == uVar13) {
        uVar16 = *(uint *)(iVar20 + 400);
        if (0x3f < uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                       ,0x3f,
                       "((n_recursive_locks)) < (((sizeof(recursive_locks)/sizeof((recursive_locks)[0]))))"
                       ,uVar16,uVar16,0,0x40,0);
        }
        *(uint *)(iVar20 + 400) = uVar16 + 1;
        *(uint *)(iVar20 + uVar16 * 4 + 0x90) = uVar8;
        return;
      }
    }
    uVar16 = *(uint *)(iVar20 + 0x394);
    if (0x3f < uVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x43,
                   "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                   ,uVar16,uVar16,0,0x40,0);
    }
    iVar15 = uVar16 * 8 + 0x18c;
    *(uint *)(iVar20 + 0x394) = uVar16 + 1;
    *(uint *)(iVar20 + 8 + iVar15) = uVar8;
    *(int *)(iVar20 + 8 + iVar15 + 4) = iVar11;
    return;
  }
LAB_000df7ec:
  pcVar9 = (char *)(param_1 + 4);
  do {
    ExclusiveAccess(pcVar9);
    cVar2 = *pcVar9;
    bVar4 = (bool)hasExclusiveAccess(pcVar9);
  } while (!bVar4);
  *pcVar9 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4();
  }
  FUN_000df320(param_1,iVar20,param_3);
  if (param_4 == 0) {
    local_ec = *param_3;
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
  }
  else {
    local_ec = *param_3;
    uVar16 = *(uint *)(iVar20 + 0x8c);
    if (uVar16 != *(uint *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x6c,"((epoch_)) == ((current_epoch))",0,uVar16,0,*(uint *)(param_1 + 8),0);
    }
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
    if (local_ec < 0x400) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",0,local_e8,0x400,0);
    }
    if (uVar16 != (local_ec & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                   local_ec & 0xfffffc00,0);
    }
    uVar16 = (local_ec & 0x3ff) >> 5;
    if (((1 << uVar16 & *(uint *)(iVar20 + 8)) != 0) &&
       (uVar16 = *(uint *)(iVar20 + uVar16 * 4 + 0xc), (1 << (local_ec & 0x1f) & uVar16) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector1.cc"
                   ,0xa5,"((!dd.isHeld(&lt->dd, m->id))) != (0)",uVar16,0,0);
    }
  }
  if (param_5 == '\0') {
    puVar14 = (undefined4 *)*param_2;
    if ((iVar11 == 0) && ((code *)*puVar14 != (code *)&LAB_000e0c94_1)) {
      local_dc = (*(code *)*puVar14)(param_2);
      puVar14 = (undefined4 *)*param_2;
    }
    else {
      local_dc = iVar11;
    }
    if ((code *)puVar14[1] == (code *)&LAB_000e0c98_1) {
      local_e0 = 0;
    }
    else {
      local_e0 = (*(code *)puVar14[1])(param_2);
    }
    if (*(int *)(param_1 + 8) != *(int *)(iVar20 + 0x8c)) {
      *(int *)(iVar20 + 0x8c) = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar20 + 8) = 0;
      *(undefined4 *)(iVar20 + 400) = 0;
      *(undefined4 *)(iVar20 + 0x394) = 0;
    }
    if (local_e8._4_4_ == 0 && (uint)local_e8 < 0x400) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",(uint)local_e8,(uint)local_e8,local_e8._4_4_,
                   0x400,0);
    }
    uVar16 = *(uint *)(param_1 + 8);
    if (uVar16 != (local_ec & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                   local_ec & 0xfffffc00,0);
    }
    if (*(uint *)(iVar20 + 0x8c) != uVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x6c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar20 + 0x8c),0,uVar16,0);
    }
    puVar10 = (uint *)("__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d);
    pcVar9 = "__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d;
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    uVar13 = *(uint *)(iVar20 + 8);
    uVar16 = 0;
    if (uVar13 != 0) {
      uVar16 = 0;
      while( true ) {
        bVar5 = (byte)uVar13;
        bVar6 = (byte)(uVar13 >> 8);
        bVar7 = (byte)(uVar13 >> 0x10);
        bVar3 = (byte)(uVar13 >> 0x18);
        iVar15 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
        uVar18 = 1 << iVar15;
        iVar15 = iVar15 + 1;
        uVar8 = uVar18 | uVar16;
        *puVar10 = uVar8;
        if (uVar8 == uVar16) {
          uVar16 = puVar10[iVar15];
        }
        else {
          puVar10[iVar15] = 0;
          uVar16 = 0;
        }
        uVar13 = uVar13 & ~uVar18;
        puVar10[iVar15] = *(uint *)(iVar20 + 8 + iVar15 * 4) | uVar16;
        if (uVar13 == 0) break;
        uVar16 = *puVar10;
      }
      uVar16 = *(uint *)("__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d);
    }
    iVar21 = param_1 + 0x198;
    uVar18 = 0;
    uVar13 = (local_ec & 0x3ff) >> 5;
    uVar8 = 1 << uVar13;
    iVar15 = uVar13 + 1;
    while (uVar16 != 0) {
      bVar5 = (byte)uVar16;
      bVar6 = (byte)(uVar16 >> 8);
      bVar7 = (byte)(uVar16 >> 0x10);
      bVar3 = (byte)(uVar16 >> 0x18);
      iVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      *puVar10 = uVar16 & ~(1 << iVar17);
      uVar13 = puVar10[iVar17 + 1];
      if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x30,"((!empty())) != (0)",uVar16,0,0);
      }
      bVar5 = (byte)uVar13;
      bVar6 = (byte)(uVar13 >> 8);
      bVar7 = (byte)(uVar13 >> 0x10);
      bVar3 = (byte)(uVar13 >> 0x18);
      iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      uVar13 = uVar13 & ~(1 << iVar19);
      puVar10[iVar17 + 1] = uVar13;
      if (uVar13 != 0) {
        *puVar10 = uVar16 | 1 << iVar17;
      }
      iVar19 = iVar19 + iVar17 * 0x20;
      uVar16 = *(uint *)(iVar21 + iVar19 * 0x84);
      if ((uVar8 & uVar16) == 0) {
        *(uint *)(iVar21 + iVar19 * 0x84) = uVar16 | uVar8;
        *(undefined4 *)(iVar21 + (iVar19 * 0x21 + iVar15) * 4) = 0;
      }
      iVar17 = iVar19 * 0x21 + iVar15;
      uVar13 = *(uint *)(iVar21 + iVar17 * 4);
      uVar16 = uVar13 | 1 << (local_ec & 0x1f);
      *(uint *)(iVar21 + iVar17 * 4) = uVar16;
      if (uVar13 == uVar16 || 0x27 < uVar18) {
        uVar16 = *puVar10;
      }
      else {
        local_c8[uVar18] = iVar19;
        uVar18 = uVar18 + 1;
        uVar16 = *puVar10;
      }
    }
    if (uVar18 != 0) {
      uVar16 = 0;
      do {
        uVar13 = *(uint *)(param_1 + 0xa22a0);
        if (uVar13 < 0x8000) {
          iVar15 = local_c8[uVar16];
          uVar12 = 0;
          if (*(int *)(iVar20 + 0x394) != 0) {
            iVar21 = 0;
            do {
              if (iVar15 == *(int *)(iVar20 + 0x194 + iVar21 * 8)) {
                uVar12 = *(undefined4 *)(iVar20 + iVar21 * 8 + 0x198);
                goto LAB_000dfdb8;
              }
              iVar21 = iVar21 + 1;
            } while (iVar21 != *(int *)(iVar20 + 0x394));
            uVar12 = 0;
          }
LAB_000dfdb8:
          *(uint *)(param_1 + 0xa22a0) = uVar13 + 1;
          pcVar9 = "__sanitizer_syscall_post_impl_kexec_load";
          iVar21 = uVar13 * 0x10 + 0x27;
          iVar17 = param_1 + 8 + iVar21;
          *(short *)(pcVar9 + param_1 + 8 + iVar21) = (short)iVar15;
          *(ushort *)(pcVar9 + iVar17 + 2) = (ushort)local_ec & 0x3ff;
          *(undefined4 *)(pcVar9 + iVar17 + 4) = uVar12;
          *(int *)(pcVar9 + iVar17 + 8) = local_dc;
          *(undefined4 *)(pcVar9 + iVar17 + 0xc) = local_e0;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar18);
    }
    local_ec = *param_3;
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
  }
  if (*(int *)(param_1 + 8) != *(int *)(iVar20 + 0x8c)) {
    *(int *)(iVar20 + 0x8c) = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar20 + 8) = 0;
    *(undefined4 *)(iVar20 + 400) = 0;
    *(undefined4 *)(iVar20 + 0x394) = 0;
  }
  if (local_e8._4_4_ == 0 && (uint)local_e8 < 0x400) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x172,"((node)) >= ((size()))",(uint)local_e8,(uint)local_e8,local_e8._4_4_,0x400,
                 0);
  }
  uVar16 = *(uint *)(param_1 + 8);
  if (uVar16 != (local_ec & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                 local_ec & 0xfffffc00,0);
  }
  uVar13 = local_ec & 0x3ff;
  if (*(uint *)(iVar20 + 0x8c) != uVar16) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x3c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar20 + 0x8c),0,uVar16,0);
  }
  uVar16 = uVar13 >> 5;
  if ((*(uint *)(iVar20 + 8) & 1 << uVar16) == 0) {
    *(uint *)(iVar20 + 8) = *(uint *)(iVar20 + 8) | 1 << uVar16;
    *(int *)(iVar20 + uVar16 * 4 + 0xc) = 1 << (local_ec & 0x1f);
  }
  else {
    uVar18 = *(uint *)(iVar20 + 8 + (uVar16 + 1) * 4);
    uVar8 = 1 << (local_ec & 0x1f) | uVar18;
    *(uint *)(iVar20 + 8 + (uVar16 + 1) * 4) = uVar8;
    if (uVar8 == uVar18) {
      uVar16 = *(uint *)(iVar20 + 400);
      if (0x3f < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x3f,
                     "((n_recursive_locks)) < (((sizeof(recursive_locks)/sizeof((recursive_locks)[0]))))"
                     ,uVar16,uVar16,0,0x40,0);
      }
      *(uint *)(iVar20 + 400) = uVar16 + 1;
      *(uint *)(iVar20 + uVar16 * 4 + 0x90) = uVar13;
      goto LAB_000dfb9a;
    }
  }
  uVar16 = *(uint *)(iVar20 + 0x394);
  if (0x3f < uVar16) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x43,
                 "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                 ,uVar16,uVar16,0,0x40,0);
  }
  iVar15 = uVar16 * 8 + 0x18c;
  *(uint *)(iVar20 + 0x394) = uVar16 + 1;
  *(uint *)(iVar20 + 8 + iVar15) = uVar13;
  *(int *)(iVar20 + 8 + iVar15 + 4) = iVar11;
LAB_000dfb9a:
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}
