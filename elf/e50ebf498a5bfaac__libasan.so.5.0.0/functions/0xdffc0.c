// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、LZCOUNT、VectorShiftRight、size、nodeToEpoch，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000e016e，根据条件分支处理。
// 名称：FUN_000dffc0
// 地址：0xdffc0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dffc0(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint **ppuVar20;
  uint uVar21;
  uint uVar22;
  uint **ppuVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint local_b0;
  int iStack_ac;
  undefined8 local_a8;
  uint *local_9c;
  uint local_98;
  uint *local_94;
  uint local_88;
  int iStack_84;
  uint *local_7c [2];
  uint auStack_74 [20];

  iVar18 = *(int *)(param_2 + 8);
  uVar16 = *param_3;
  iVar12 = *(int *)(iVar18 + 0x8c);
  if (iVar12 != *(int *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x6c,"((epoch_)) == ((current_epoch))",iVar12,iVar12,0,*(int *)(param_1 + 8),0);
  }
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  uVar5 = *(uint *)(iVar18 + 8);
  iVar12 = param_1 + 0x114;
  if (uVar5 != 0) {
    uVar13 = 0;
    while( true ) {
      bVar2 = (byte)uVar5;
      bVar3 = (byte)(uVar5 >> 8);
      bVar4 = (byte)(uVar5 >> 0x10);
      bVar1 = (byte)(uVar5 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar21 = 1 << iVar8;
      iVar8 = iVar8 + 1;
      uVar14 = uVar21 | uVar13;
      *(uint *)(param_1 + 0x114) = uVar14;
      if (uVar14 == uVar13) {
        uVar13 = *(uint *)(iVar12 + iVar8 * 4);
      }
      else {
        *(undefined4 *)(iVar12 + iVar8 * 4) = 0;
        uVar13 = 0;
      }
      uVar5 = uVar5 & ~uVar21;
      uVar13 = *(uint *)(iVar18 + 8 + iVar8 * 4) | uVar13;
      *(uint *)(iVar12 + iVar8 * 4) = uVar13;
      if (uVar5 == 0) break;
      uVar13 = *(uint *)(param_1 + 0x114);
    }
  }
  uVar25 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
  if (uVar16 < 0x400) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x172,"((node)) >= ((size()))",uVar13,uVar25,0x400,0);
  }
  uVar5 = *(uint *)(param_1 + 8);
  if (uVar5 != (uVar16 & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",uVar5,uVar5,0,
                 uVar16 & 0xfffffc00,0);
  }
  uVar5 = (uVar16 & 0x3ff) >> 5;
  uVar14 = uVar16 & 0x3ff;
  uVar13 = *(uint *)(param_1 + 0x114) & 1 << uVar5;
  if (uVar13 == 0) {
    local_9c = (uint *)(iVar12 + (uVar5 + 1) * 4);
  }
  else {
    local_9c = (uint *)(iVar12 + (uVar5 + 1) * 4);
    if ((1 << (uVar16 & 0x1f) & *(uint *)(iVar12 + (uVar5 + 1) * 4)) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x13e,"((!tmp_bv_.getBit(idx))) != (0)",local_9c,0,0);
    }
  }
  local_98 = 1 << (uVar16 & 0x1f);
  iVar8 = param_1 + 0x198;
  uVar16 = 1;
  local_7c[1] = (uint *)uVar14;
  if (uVar13 != 0) goto LAB_000e016e;
LAB_000e00cc:
  uVar13 = 0;
  puVar17 = auStack_74;
  uVar21 = uVar13;
  uVar6 = uVar13;
  uVar19 = uVar13;
  local_7c[1] = (uint *)uVar14;
  do {
    if (uVar13 == 0) {
      if (uVar21 != 0) goto LAB_000e0154;
      uVar13 = *(uint *)(uVar14 * 0x84 + iVar8);
      if (uVar13 == 0) goto LAB_000e0154;
      if (uVar6 == 0) {
        uVar21 = 0;
        iVar9 = 0;
        iVar10 = uVar14 * 0x21;
LAB_000e00f0:
        bVar2 = (byte)uVar13;
        bVar3 = (byte)(uVar13 >> 8);
        bVar4 = (byte)(uVar13 >> 0x10);
        bVar1 = (byte)(uVar13 >> 0x18);
        uVar19 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        uVar6 = *(uint *)(iVar8 + (iVar10 + uVar19 + 1) * 4);
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x132,"((it2_.hasNext())) != (0)",puVar17,0,0);
        }
        uVar13 = uVar13 & ~(1 << uVar19);
        uVar22 = uVar19 + iVar9;
      }
      else {
        uVar13 = 0;
        uVar22 = uVar19;
      }
      bVar2 = (byte)uVar6;
      bVar3 = (byte)(uVar6 >> 8);
      bVar4 = (byte)(uVar6 >> 0x10);
      bVar1 = (byte)(uVar6 >> 0x18);
      iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      iVar10 = iVar9 + uVar22 * 0x20;
      uVar6 = uVar6 & ~(1 << iVar9);
      if (uVar6 == 0 && uVar13 == 0) {
        uVar21 = uVar21 + 1;
        uVar13 = 0;
        uVar6 = 0;
      }
    }
    else {
      if (uVar6 == 0) {
        iVar9 = uVar21 * 0x20;
        iVar10 = iVar9 + uVar14 * 0x21;
        goto LAB_000e00f0;
      }
      bVar2 = (byte)uVar6;
      bVar3 = (byte)(uVar6 >> 8);
      bVar4 = (byte)(uVar6 >> 0x10);
      bVar1 = (byte)(uVar6 >> 0x18);
      iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      iVar10 = iVar9 + (uVar19 + uVar21 * 0x20) * 0x20;
      uVar6 = uVar6 & ~(1 << iVar9);
    }
    local_7c[0] = puVar17;
    iVar9 = FUN_000e0df0(iVar8,iVar10,iVar12,puVar17,uVar16 - 1);
    puVar17 = local_7c[0];
  } while (iVar9 == 0);
  uVar13 = iVar9 + 1;
  while (uVar13 != uVar16) {
LAB_000e0154:
    uVar16 = uVar16 + 1;
    if (uVar16 == 0x15) {
      FUN_000e6ef0("WARNING: too long mutex cycle found\n");
      return;
    }
    local_7c[1] = (uint *)uVar14;
    if ((*(uint *)(param_1 + 0x114) & 1 << uVar5) == 0) goto LAB_000e00cc;
LAB_000e016e:
    if ((*local_9c & local_98) == 0) goto LAB_000e00cc;
    local_7c[1] = (uint *)uVar14;
    uVar13 = 1;
  }
  ppuVar23 = local_7c;
  iVar12 = *(int *)(param_1 + 8);
  ppuVar20 = ppuVar23 + uVar16;
  do {
    ppuVar23 = ppuVar23 + 1;
    puVar17 = *ppuVar23;
    if ((uint *)0x3ff < puVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x16f,"((idx)) < ((size()))",0,puVar17,0,0x400,0);
    }
    *ppuVar23 = (uint *)((int)puVar17 + iVar12);
  } while (ppuVar20 != ppuVar23);
  local_88 = (uint)uVar25;
  iStack_84 = (int)((ulonglong)uVar25 >> 0x20);
  local_a8 = VectorShiftRight(CONCAT44(local_7c[1],local_7c[1]),0x20);
  if (iStack_84 != 0 || (uint *)local_88 != local_7c[1]) {
    local_a8._4_4_ = (int)((ulonglong)local_a8 >> 0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x143,"((path[0])) == ((cur_node))",(uint)local_a8,(uint)local_a8,local_a8._4_4_,
                 local_88,iStack_84);
  }
  if (iStack_84 != 0 || *param_3 != local_88) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector1.cc"
                 ,0x7f,"((m->id)) == ((path[0]))",0,*param_3,0,local_88,iStack_84);
  }
  uVar25 = VectorShiftRight(CONCAT44(iVar12,iVar12),0x20);
  if (0x13 < uVar16) {
    uVar16 = 0x14;
  }
  uVar5 = 0;
  *(uint *)(iVar18 + 0x398) = uVar16;
  *(undefined1 *)(iVar18 + 0x620) = 1;
  puVar17 = local_7c[1];
  local_94 = auStack_74;
  do {
    uVar5 = uVar5 + 1;
    __aeabi_uidivmod(uVar5,uVar16);
    bVar24 = local_a8._4_4_ == 0;
    if (local_a8._4_4_ == 0) {
      bVar24 = (uint)local_a8 < 0x400;
    }
    if (bVar24) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",(uint)local_a8,(uint)local_a8,local_a8._4_4_,
                   0x400,0);
    }
    local_b0 = (uint)uVar25;
    iStack_ac = (int)((ulonglong)uVar25 >> 0x20);
    if (iStack_ac != 0 || local_b0 != ((uint)puVar17 & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",local_b0,local_b0,iStack_ac,
                   (uint)puVar17 & 0xfffffc00,0);
    }
    uVar13 = auStack_74[extraout_r1 + -1];
    if (uVar13 < 0x400) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",0,uVar13,0,0x400,0);
    }
    if (iStack_ac != 0 || (uVar13 & 0xfffffc00) != local_b0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",local_b0,local_b0,iStack_ac,
                   uVar13 & 0xfffffc00,0);
    }
    if (*(int *)(param_1 + 0xa22a0) == 0) {
      uVar11 = 0xffffffff;
      uVar26 = 0;
      uVar7 = 0xffffffff;
    }
    else {
      iVar12 = 0;
      puVar15 = (ushort *)("__sanitizer_syscall_pre_impl_exit" + param_1 + 8);
      do {
        if ((((uint)puVar17 & 0x3ff) == (uint)puVar15[-1]) && ((uVar13 & 0x3ff) == (uint)*puVar15))
        {
          iVar12 = param_1 + iVar12 * 0x10;
          uVar7 = *(undefined4 *)("__sanitizer_syscall_pre_impl_exit" + iVar12 + 10);
          uVar11 = *(undefined4 *)("__sanitizer_syscall_pre_impl_exit" + iVar12 + 0xe);
          uVar26 = VectorShiftRight(CONCAT44(*(undefined4 *)
                                              ("__sanitizer_syscall_pre_impl_exit" + iVar12 + 0x12),
                                             *(undefined4 *)
                                              ("__sanitizer_syscall_pre_impl_exit" + iVar12 + 0x12))
                                    ,0x20);
          goto LAB_000e03c4;
        }
        iVar12 = iVar12 + 1;
        puVar15 = puVar15 + 8;
      } while (iVar12 != *(int *)(param_1 + 0xa22a0));
      uVar11 = 0xffffffff;
      uVar26 = 0;
      uVar7 = 0xffffffff;
    }
LAB_000e03c4:
    iVar8 = *(int *)(param_1 + (((uint)puVar17 & 0x3ff) + 0x84a6) * 4 + 8);
    iVar12 = *(int *)(param_1 + ((uVar13 & 0x3ff) + 0x84a6) * 4 + 8);
    *(undefined8 *)(iVar18 + 0x3a0) = uVar26;
    *(undefined8 *)(iVar18 + 0x3a8) = *(undefined8 *)(iVar8 + 8);
    uVar26 = *(undefined8 *)(iVar12 + 8);
    *(undefined4 *)(iVar18 + 0x3b8) = uVar11;
    *(undefined4 *)(iVar18 + 0x3bc) = uVar7;
    *(undefined8 *)(iVar18 + 0x3b0) = uVar26;
    if (uVar5 == uVar16) {
      return;
    }
    puVar17 = (uint *)*local_94;
    local_a8 = VectorShiftRight(CONCAT44(puVar17,puVar17),0x20);
    iVar18 = iVar18 + 0x20;
    local_94 = local_94 + 1;
  } while( true );
}
