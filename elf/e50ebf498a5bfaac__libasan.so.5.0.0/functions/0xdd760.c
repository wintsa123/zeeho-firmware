// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dd274、FUN_000ed6e4、IsAligned、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000ddb04，根据条件分支处理。
// 名称：FUN_000dd760
// 地址：0xdd760
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000dd760(int param_1,int param_2,char *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  bool bVar18;
  undefined8 uVar19;

  if (param_3 == (char *)0x0) {
    iVar3 = FUN_000dd274(param_1,param_2,param_4,param_5);
    return iVar3;
  }
  if (param_4 == 0) {
    bVar2 = *(byte *)(param_1 + ((uint)param_3 >> 0x14));
    uVar6 = (uint)bVar2;
    if (uVar6 == 0) {
      iVar3 = *(int *)(param_1 + 0x1d80);
      if (((uint)param_3 & iVar3 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar3,0,0);
      }
      param_3 = param_3 + -iVar3;
      pcVar4 = "__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 9;
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar18 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar18);
      *pcVar4 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4();
      }
      uVar6 = *(uint *)(param_3 + 0xc);
      iVar3 = *(int *)(param_1 + 0x1d84);
      pcVar4 = *(char **)(iVar3 + uVar6 * 4);
      if ((int)pcVar4 >> 0x1f != (int)param_3 >> 0x1f || pcVar4 != param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",uVar6,pcVar4,(int)pcVar4 >> 0x1f,param_3,
                     (int)param_3 >> 0x1f);
      }
      uVar14 = *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7);
      if (uVar14 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
      }
      iVar8 = *(int *)(param_3 + 4);
      iVar13 = *(int *)(iVar3 + (uVar14 - 1) * 4);
      *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) = uVar14 - 1;
      iVar12 = *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15);
      *(int *)(iVar3 + uVar6 * 4) = iVar13;
      *(uint *)(iVar13 + 0xc) = uVar6;
      "__sanitizer_syscall_post_impl_sched_setparam"[param_1 + 0xb] = '\0';
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17) - iVar8;
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x13) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x13) + 1;
      *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15) = iVar12 - iVar8;
      *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19) - iVar8;
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
      FUN_000e5414(*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4));
      return 0;
    }
    uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
    uVar19 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
    if (0x35 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xaf,"((class_id)) < ((kNumClasses))",(uint)param_3 >> 0x14,uVar19,0x36,0);
    }
    iVar12 = uVar6 * 0x200;
    iVar3 = param_2 + iVar12;
    iVar8 = *(int *)(iVar3 + 4);
    if (iVar8 != 0) {
LAB_000ddb04:
      iVar13 = *(int *)(param_2 + iVar12);
      if (iVar13 == iVar8) {
        FUN_000dd660(param_2,iVar3,param_1,uVar6);
        iVar13 = *(int *)(param_2 + iVar12);
      }
      *(int *)(param_2 + iVar12) = iVar13 + 1;
      *(char **)(param_2 + (iVar13 + uVar6 * 0x80 + 4) * 4) = param_3;
      *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar12 + 8);
      return 0;
    }
    uVar14 = 1;
    iVar8 = param_2;
LAB_000ddd3c:
    *(uint *)(iVar8 + 0x208) = uVar14 * 0x10;
    *(undefined4 *)(iVar8 + 0x204) = 0x7c;
    if (uVar14 * 0x10 == 0x100) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0x10;
    }
    *(undefined4 *)(iVar8 + 0x20c) = uVar11;
    uVar7 = uVar14;
    iVar13 = iVar8;
LAB_000ddd56:
    uVar14 = uVar7 + 1;
    iVar8 = iVar13 + 0x200;
    if (uVar14 == 0x35) {
      *(undefined4 *)(iVar13 + 0x404) = 0x7c;
      *(undefined4 *)(iVar13 + 0x408) = 0x100;
      *(undefined4 *)(iVar13 + 0x40c) = 0;
      goto LAB_000dddc0;
    }
    if (0x10 < uVar14) goto code_r0x000ddd66;
    goto LAB_000ddd3c;
  }
  uVar14 = (uint)param_3 >> 0x14;
  uVar6 = (uint)*(byte *)(param_1 + uVar14);
  if (uVar6 == 0) {
    pcVar4 = "__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 9;
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar18 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar18);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    pcVar4 = "__sanitizer_syscall_pre_impl_sched_setparam" + param_1 + 0x2b;
    if (*(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) == 0) {
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
LAB_000dd99c:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                   ,0x62,"((PointerIsMine(p))) != (0)",pcVar4,0,0);
    }
    pcVar17 = (char *)0x0;
    puVar9 = *(undefined4 **)(param_1 + 0x1d84);
    do {
      puVar10 = puVar9 + 1;
      pcVar4 = (char *)*puVar9;
      if ((pcVar4 <= param_3) &&
         ((uint)((int)param_3 - (int)pcVar4) < (uint)((int)param_3 - (int)pcVar17))) {
        pcVar17 = pcVar4;
      }
      puVar9 = puVar10;
    } while (*(undefined4 **)(param_1 + 0x1d84) +
             *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) != puVar10);
    if (pcVar17 == (char *)0x0) {
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
      goto LAB_000dd99c;
    }
    pcVar4 = *(char **)pcVar17;
    if (pcVar17 < pcVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar17,0,pcVar4,0);
    }
    pcVar4 = pcVar4 + *(int *)(pcVar17 + 4);
    if (pcVar4 <= pcVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar17,0,pcVar4,0);
    }
    if (param_3 < pcVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar17,0,param_3,0);
    }
    if (pcVar4 <= param_3) {
      pcVar4 = (char *)0x0;
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
      goto LAB_000dd99c;
    }
    uVar6 = *(uint *)(param_1 + 0x1d80);
    uVar7 = uVar6 - 1 & (uint)pcVar17;
    if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar7,0,0);
    }
    DataMemoryBarrier(0x1b);
    "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
    pcVar4 = (char *)0x0;
    if (pcVar17 + uVar6 == (char *)0x0) goto LAB_000dd99c;
    uVar6 = (uint)*(byte *)(param_1 + uVar14);
    if (uVar6 == 0) {
      uVar5 = *(uint *)(param_1 + 0x1d80);
      uVar7 = uVar5 - 1;
      if (((uint)param_3 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar5,0,0);
      }
      bVar18 = (uVar5 & uVar7) == 0;
      uVar6 = uVar5;
      if (bVar18) {
        uVar6 = -uVar5;
      }
      if (!bVar18) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar6 = uVar7 + *(int *)(param_3 + (8 - uVar5)) & uVar6;
      goto LAB_000dd7ae;
    }
  }
  if (uVar6 == 0x35) {
    uVar6 = 0x100;
  }
  else if (uVar6 < 0x11) {
    uVar6 = uVar6 << 4;
  }
  else {
    uVar7 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
    uVar6 = (uVar6 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
  }
LAB_000dd7ae:
  iVar3 = FUN_000dd274(param_1,param_2,param_4,param_5);
  if (iVar3 != 0) {
    if (uVar6 <= param_4) {
      param_4 = uVar6;
    }
    FUN_000e29fc(iVar3,param_3,param_4);
  }
  bVar2 = *(byte *)(param_1 + uVar14);
  uVar6 = (uint)bVar2;
  if (uVar6 == 0) {
    uVar6 = *(int *)(param_1 + 0x1d80) - 1;
    if (((uint)param_3 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar6,0,0);
    }
    param_3 = param_3 + -*(int *)(param_1 + 0x1d80);
    pcVar4 = "__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 9;
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar18 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar18);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    uVar6 = *(uint *)(param_3 + 0xc);
    iVar8 = *(int *)(param_1 + 0x1d84);
    pcVar4 = *(char **)(iVar8 + uVar6 * 4);
    if ((int)pcVar4 >> 0x1f != (int)param_3 >> 0x1f || pcVar4 != param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",uVar6,pcVar4,(int)pcVar4 >> 0x1f,param_3,
                   (int)param_3 >> 0x1f);
    }
    uVar14 = *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7);
    if (uVar14 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
    }
    iVar12 = *(int *)(param_3 + 4);
    iVar16 = *(int *)(iVar8 + (uVar14 - 1) * 4);
    iVar13 = *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15);
    *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) = uVar14 - 1;
    *(int *)(iVar8 + uVar6 * 4) = iVar16;
    *(uint *)(iVar16 + 0xc) = uVar6;
    "__sanitizer_syscall_post_impl_sched_setparam"[param_1 + 0xb] = '\0';
    *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17) - iVar12;
    *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x13) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x13) + 1;
    *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15) = iVar13 - iVar12;
    *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19) =
         *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19) - iVar12;
    DataMemoryBarrier(0x1b);
    "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
    FUN_000e5414(*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4));
    return iVar3;
  }
  uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
  VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
  if (0x35 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                 ,0xaf,"((class_id)) < ((kNumClasses))");
  }
  iVar8 = uVar6 * 0x200;
  iVar12 = iVar8 + param_2;
  iVar13 = *(int *)(iVar12 + 4);
  if (iVar13 != 0) {
LAB_000dd9d8:
    iVar16 = *(int *)(param_2 + iVar8);
    if (iVar16 == iVar13) {
      FUN_000dd660(param_2,iVar12,param_1,uVar6);
      iVar16 = *(int *)(param_2 + iVar8);
    }
    *(int *)(param_2 + iVar8) = iVar16 + 1;
    *(char **)(param_2 + (iVar16 + uVar6 * 0x80 + 4) * 4) = param_3;
    *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar8 + 8);
    return iVar3;
  }
  uVar14 = 1;
  iVar13 = param_2;
LAB_000ddc2c:
  *(uint *)(iVar13 + 0x208) = uVar14 * 0x10;
  *(undefined4 *)(iVar13 + 0x204) = 0x7c;
  if (uVar14 * 0x10 == 0x100) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x10;
  }
  *(undefined4 *)(iVar13 + 0x20c) = uVar11;
  uVar7 = uVar14;
  iVar16 = iVar13;
LAB_000ddc46:
  uVar14 = uVar7 + 1;
  iVar13 = iVar16 + 0x200;
  if (uVar14 == 0x35) {
    *(undefined4 *)(iVar16 + 0x404) = 0x7c;
    *(undefined4 *)(iVar16 + 0x408) = 0x100;
    *(undefined4 *)(iVar16 + 0x40c) = 0;
    goto LAB_000ddcb0;
  }
  if (0x10 < uVar14) goto code_r0x000ddc56;
  goto LAB_000ddc2c;
code_r0x000ddd66:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar16 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar16);
  *(int *)(iVar13 + 0x408) = iVar16;
  *(undefined4 *)(iVar13 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar18 = uVar7 == 0x34;
  *(uint *)(iVar13 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar13 = iVar8;
  if (bVar18) {
LAB_000dddc0:
    iVar8 = *(int *)(iVar3 + 4);
    goto LAB_000ddb04;
  }
  goto LAB_000ddd56;
code_r0x000ddc56:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar15 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar15);
  *(int *)(iVar16 + 0x408) = iVar15;
  *(undefined4 *)(iVar16 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar18 = uVar7 == 0x34;
  *(uint *)(iVar16 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar16 = iVar13;
  if (bVar18) {
LAB_000ddcb0:
    iVar13 = *(int *)(iVar12 + 4);
    goto LAB_000dd9d8;
  }
  goto LAB_000ddc46;
}
