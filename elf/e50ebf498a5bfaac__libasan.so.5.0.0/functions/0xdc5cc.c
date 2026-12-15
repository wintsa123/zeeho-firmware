// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ee54，根据条件分支处理。
// 名称：FUN_000dc5cc
// 地址：0xdc5cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc5cc(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;

  if (param_1 == 0) {
    return;
  }
  uVar15 = param_1 - 8;
  if (*(int *)(param_1 + -4) != 0x6a6cb03a || *(int *)(param_1 + -8) != -0x43143fbf) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xbd,"((kBlockMagic)) == ((((u64*)addr)[0]))",0x6a6cb03a,0xbcebc041,0x6a6cb03a,
                 *(int *)(param_1 + -8),*(int *)(param_1 + -4));
  }
  *(undefined8 *)(param_1 + -8) = 0;
  cVar1 = DAT_0015ee54;
  if (param_2 == 0) {
    do {
      ExclusiveAccess(0x15ee54);
      bVar20 = (bool)hasExclusiveAccess(0x15ee54);
    } while (!bVar20);
    DAT_0015ee54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    iVar3 = FUN_000dc1b4();
    bVar2 = *(byte *)(iVar3 + (uVar15 >> 0x14));
    uVar17 = (uint)bVar2;
    if (uVar17 == 0) {
      iVar7 = *(int *)(iVar3 + 0x1d80);
      if ((uVar15 & iVar7 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar7,0,0);
      }
      puVar16 = (undefined4 *)(uVar15 - iVar7);
      pcVar4 = "__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 9;
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar20 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar20);
      *pcVar4 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4();
      }
      uVar15 = puVar16[3];
      iVar14 = *(int *)(iVar3 + 0x1d84);
      puVar6 = *(undefined4 **)(iVar14 + uVar15 * 4);
      iVar7 = (int)puVar6 >> 0x1f;
      if (iVar7 != (int)puVar16 >> 0x1f || puVar6 != puVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",iVar7,puVar6,iVar7,puVar16,
                     (int)puVar16 >> 0x1f);
      }
      uVar17 = *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 7);
      if (uVar17 <= uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",
                     "__sanitizer_syscall_pre_impl_sched_setparam" + iVar3 + 0x2b,uVar15,0,uVar17,0)
        ;
      }
      iVar13 = puVar16[1];
      iVar19 = *(int *)(iVar14 + (uVar17 - 1) * 4);
      *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 7) = uVar17 - 1;
      iVar7 = *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x15);
      *(int *)(iVar14 + uVar15 * 4) = iVar19;
      *(uint *)(iVar19 + 0xc) = uVar15;
      "__sanitizer_syscall_post_impl_sched_setparam"[iVar3 + 0xb] = '\0';
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x17) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x17) - iVar13;
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x13) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x13) + 1;
      *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x15) = iVar7 - iVar13;
      *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x19) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x19) - iVar13;
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[iVar3 + 9] = '\0';
      FUN_000e5414(*puVar16,puVar16[1]);
    }
    else {
      uVar8 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
      uVar21 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x38);
      if (0x35 < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",uVar15 >> 0x14,uVar21,0x36,0);
      }
      iVar14 = uVar17 * 0x200;
      puVar9 = &DAT_0015ee58;
      iVar7 = *(int *)(&DAT_0015ee5c + iVar14);
      if (iVar7 == 0) {
        uVar10 = 1;
LAB_000dca18:
        *(uint *)(puVar9 + 0x208) = uVar10 * 0x10;
        *(undefined4 *)(puVar9 + 0x204) = 0x7c;
        if (uVar10 * 0x10 == 0x100) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0x10;
        }
        *(undefined4 *)(puVar9 + 0x20c) = uVar8;
        puVar12 = puVar9;
        uVar11 = uVar10;
LAB_000dca32:
        uVar10 = uVar11 + 1;
        puVar9 = puVar12 + 0x200;
        if (uVar10 == 0x35) {
          *(undefined4 *)(puVar12 + 0x404) = 0x7c;
          *(undefined4 *)(puVar12 + 0x408) = 0x100;
          *(undefined4 *)(puVar12 + 0x40c) = 0;
          goto LAB_000dca9c;
        }
        if (0x10 < uVar10) goto code_r0x000dca42;
        goto LAB_000dca18;
      }
LAB_000dc78c:
      if (*(int *)(&DAT_0015ee58 + iVar14) == iVar7) {
        FUN_000dd660(&DAT_0015ee58,&DAT_0015ee58 + iVar14,iVar3,uVar17);
      }
      iVar3 = *(int *)(&DAT_0015ee58 + iVar14);
      *(int *)(&DAT_0015ee58 + iVar14) = iVar3 + 1;
      DAT_00165a60 = DAT_00165a60 - *(int *)(&DAT_0015ee60 + iVar14);
      *(uint *)(&DAT_0015ee58 + (iVar3 + uVar17 * 0x80 + 4) * 4) = uVar15;
    }
    DataMemoryBarrier(0x1b);
    DAT_0015ee54 = 0;
    return;
  }
  iVar3 = FUN_000dc1b4();
  bVar2 = *(byte *)(iVar3 + (uVar15 >> 0x14));
  uVar17 = (uint)bVar2;
  if (uVar17 == 0) {
    iVar7 = *(int *)(iVar3 + 0x1d80);
    if ((uVar15 & iVar7 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar7,0,0);
    }
    puVar16 = (undefined4 *)(uVar15 - iVar7);
    pcVar4 = "__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 9;
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar20 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar20);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    uVar15 = puVar16[3];
    iVar14 = *(int *)(iVar3 + 0x1d84);
    puVar6 = *(undefined4 **)(iVar14 + uVar15 * 4);
    iVar7 = (int)puVar6 >> 0x1f;
    if (iVar7 != (int)puVar16 >> 0x1f || puVar6 != puVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",iVar7,puVar6,iVar7,puVar16,(int)puVar16 >> 0x1f
                  );
    }
    uVar17 = *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 7);
    if (uVar17 <= uVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",
                   "__sanitizer_syscall_pre_impl_sched_setparam" + iVar3 + 0x2b,uVar15,0,uVar17,0);
    }
    iVar13 = puVar16[1];
    iVar19 = *(int *)(iVar14 + (uVar17 - 1) * 4);
    *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 7) = uVar17 - 1;
    iVar7 = *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x15);
    *(int *)(iVar14 + uVar15 * 4) = iVar19;
    *(uint *)(iVar19 + 0xc) = uVar15;
    "__sanitizer_syscall_post_impl_sched_setparam"[iVar3 + 0xb] = '\0';
    *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x17) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x17) - iVar13;
    *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x13) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar3 + 0x13) + 1;
    *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x15) = iVar7 - iVar13;
    *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x19) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + iVar3 + 0x19) - iVar13;
    DataMemoryBarrier(0x1b);
    "__sanitizer_syscall_post_impl_sched_setaffinity"[iVar3 + 9] = '\0';
    FUN_000e5414(*puVar16,puVar16[1]);
    return;
  }
  uVar8 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
  uVar21 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x38);
  if (0x35 < uVar17) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                 ,0xaf,"((class_id)) < ((kNumClasses))",uVar15 >> 0x14,uVar21,0x36,0);
  }
  iVar13 = uVar17 * 0x200;
  iVar14 = param_2 + iVar13;
  iVar7 = *(int *)(iVar14 + 4);
  if (iVar7 != 0) {
LAB_000dc6fe:
    iVar19 = *(int *)(param_2 + iVar13);
    if (iVar19 == iVar7) {
      FUN_000dd660(param_2,iVar14,iVar3,uVar17);
      iVar19 = *(int *)(param_2 + iVar13);
    }
    *(int *)(param_2 + iVar13) = iVar19 + 1;
    *(uint *)(param_2 + (iVar19 + uVar17 * 0x80 + 4) * 4) = uVar15;
    *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar13 + 8);
    return;
  }
  uVar10 = 1;
  iVar7 = param_2;
LAB_000dc8ac:
  *(uint *)(iVar7 + 0x208) = uVar10 * 0x10;
  *(undefined4 *)(iVar7 + 0x204) = 0x7c;
  if (uVar10 * 0x10 == 0x100) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x10;
  }
  *(undefined4 *)(iVar7 + 0x20c) = uVar8;
  uVar11 = uVar10;
  iVar19 = iVar7;
LAB_000dc8c6:
  uVar10 = uVar11 + 1;
  iVar7 = iVar19 + 0x200;
  if (uVar10 == 0x35) {
    *(undefined4 *)(iVar19 + 0x404) = 0x7c;
    *(undefined4 *)(iVar19 + 0x408) = 0x100;
    *(undefined4 *)(iVar19 + 0x40c) = 0;
    goto LAB_000dc9a6;
  }
  if (0x10 < uVar10) goto code_r0x000dc8d6;
  goto LAB_000dc8ac;
code_r0x000dca42:
  uVar5 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
  iVar7 = (uVar11 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar7);
  *(int *)(puVar12 + 0x408) = iVar7;
  *(undefined4 *)(puVar12 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar20 = uVar11 == 0x34;
  *(uint *)(puVar12 + 0x404) = uVar5 << 1;
  puVar12 = puVar9;
  uVar11 = uVar10;
  if (bVar20) {
LAB_000dca9c:
    iVar7 = *(int *)(&DAT_0015ee5c + iVar14);
    goto LAB_000dc78c;
  }
  goto LAB_000dca32;
code_r0x000dc8d6:
  uVar5 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
  iVar18 = (uVar11 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar18);
  *(int *)(iVar19 + 0x408) = iVar18;
  *(undefined4 *)(iVar19 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar20 = uVar11 == 0x34;
  *(uint *)(iVar19 + 0x404) = uVar5 << 1;
  uVar11 = uVar10;
  iVar19 = iVar7;
  if (bVar20) {
LAB_000dc9a6:
    iVar7 = *(int *)(iVar14 + 4);
    goto LAB_000dc6fe;
  }
  goto LAB_000dc8c6;
}
