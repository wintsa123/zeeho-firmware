// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e6f10、FUN_000ed6e4、IsPowerOfTwo、FUN_000e0fd4，使用字符串 "WARNING: %s: CombinedAllocator allocation ove…"，并访问全局量 DAT_0012f958，根据条件分支处理。
// 名称：FUN_000dd274
// 地址：0xdd274
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * FUN_000dd274(int param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;

  pcVar8 = param_3;
  if (param_3 == (char *)0x0) {
    pcVar8 = (char *)0x1;
  }
  if (CARRY4((uint)param_4,(uint)pcVar8)) {
    FUN_000e6f10("WARNING: %s: CombinedAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                 ,DAT_0012f958,pcVar8);
    return (char *)0x0;
  }
  if (param_4 < (char *)0x9) {
    pcVar10 = pcVar8;
    pcVar3 = param_4;
    if ("64" <= param_3) {
      if (((uint)param_4 & (uint)(param_4 + -1)) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x53,"((IsPowerOfTwo(alignment))) != (0)",param_4,0,0);
      }
LAB_000dd354:
      pcVar7 = *(char **)(param_1 + 0x1d80);
      if (((uint)pcVar7 & (uint)(pcVar7 + -1)) != 0) {
LAB_000dd4c2:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      pcVar10 = pcVar7 + ((uint)(pcVar7 + -1 + (int)pcVar8) & -(int)pcVar7);
      if (pcVar7 < param_4) {
        pcVar10 = pcVar10 + (int)param_4;
      }
      if (pcVar10 < pcVar8) {
        FUN_000e6f10("WARNING: %s: LargeMmapAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                     ,DAT_0012f958,pcVar10,param_4);
        return (char *)0x0;
      }
      pcVar7 = (char *)FUN_000e5490(pcVar10,DAT_0012f954);
      if (pcVar7 == (char *)0x0) {
        return (char *)0x0;
      }
      iVar4 = *(int *)(param_1 + 0x1d80);
      uVar6 = iVar4 - 1;
      if (((uint)pcVar7 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x62,"((IsAligned(map_beg, page_size_))) != (0)",uVar6,0,0);
      }
      pcVar3 = pcVar7 + iVar4;
      uVar9 = (uint)pcVar3 & (uint)(param_4 + -1);
      if ((uVar9 != 0) &&
         (pcVar3 = pcVar3 + (int)param_4 + -uVar9, ((uint)pcVar3 & (uint)(param_4 + -1)) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x68,"((IsAligned(res, alignment))) != (0)",uVar6,0,0);
      }
      if (((uint)pcVar3 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x69,"((IsAligned(res, page_size_))) != (0)",uVar6,0,0);
      }
      pcVar5 = pcVar8 + (int)pcVar3;
      if (pcVar5 < pcVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6a,"((res + size)) >= ((map_beg))",0,pcVar5,0,pcVar7,0);
      }
      if (pcVar7 + (int)pcVar10 < pcVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6b,"((res + size)) <= ((map_end))",0,pcVar5,0,pcVar7 + (int)pcVar10,0);
      }
      pcVar12 = pcVar3 + -iVar4;
      pcVar5 = "__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 9;
      *(char **)(pcVar12 + 8) = pcVar8;
      *(char **)pcVar12 = pcVar7;
      *(char **)(pcVar12 + 4) = pcVar10;
      do {
        ExclusiveAccess(pcVar5);
        cVar1 = *pcVar5;
        bVar2 = (bool)hasExclusiveAccess(pcVar5);
      } while (!bVar2);
      *pcVar5 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4(pcVar5);
      }
      uVar6 = *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7);
      if (0x7fff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x15,"((n)) < ((kMaxNumChunks))",
                     "__sanitizer_syscall_pre_impl_sched_setparam" + param_1 + 0x2b,uVar6,0,0x8000,0
                    );
      }
      iVar4 = *(int *)(param_1 + 0x1d84);
      pcVar8 = *(char **)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x1b);
      iVar11 = param_1 + (0x1f - LZCOUNT(pcVar10)) * 4;
      *(uint *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) = uVar6 + 1;
      pcVar7 = pcVar10 + *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17);
      *(uint *)(pcVar12 + 0xc) = uVar6;
      *(char **)(iVar4 + uVar6 * 4) = pcVar12;
      *(char **)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x17) = pcVar7;
      if (pcVar8 < pcVar7) {
        pcVar8 = pcVar7;
      }
      "__sanitizer_syscall_post_impl_sched_setparam"[param_1 + 0xb] = '\0';
      *(char **)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0x1b) = pcVar8;
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0xf) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 0xf) + 1;
      iVar4 = *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15);
      *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar11 + 0x1f) =
           *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + iVar11 + 0x1f) + 1;
      *(char **)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x15) =
           pcVar10 + iVar4;
      *(char **)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19) =
           pcVar10 + *(int *)("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x19);
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
      goto LAB_000dd2ec;
    }
  }
  else {
    if (((uint)param_4 & (uint)(param_4 + -1)) != 0) goto LAB_000dd4c2;
    pcVar10 = (char *)((uint)(param_4 + (int)pcVar8 + -1) & (uint)-(int)param_4);
    pcVar7 = pcVar10;
    if (pcVar10 < "64") {
      pcVar7 = param_4;
    }
    pcVar3 = (char *)-(int)param_4;
    if ("64" <= pcVar7) goto LAB_000dd354;
  }
  if (pcVar10 < (char *)0x101) {
    uVar9 = (uint)(pcVar10 + 0xf) >> 4;
    if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0x9f,"((class_id)) != ((0UL))",pcVar3,0,0);
    }
  }
  else {
    uVar6 = 0x1d - LZCOUNT(pcVar10);
    uVar9 = (0x17 - LZCOUNT(pcVar10)) * 4 + 0x10 + ((uint)pcVar10 >> (uVar6 & 0xff) & 3);
    if (((uint)pcVar10 & ~(-1 << (uVar6 & 0xff))) != 0) {
      uVar9 = uVar9 + 1;
    }
    if (0x35 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xa0,"((class_id)) < ((kNumClasses))",0,uVar9,0,0x36,0);
    }
  }
  iVar11 = uVar9 * 0x200;
  iVar4 = *(int *)(param_2 + iVar11);
  if (iVar4 == 0) {
    iVar4 = FUN_000dd03c(param_2,param_2 + iVar11,param_1,uVar9);
    if (iVar4 == 0) {
      return (char *)0x0;
    }
    iVar4 = *(int *)(param_2 + iVar11);
  }
  *(int *)(param_2 + iVar11) = iVar4 + -1;
  HintPreloadData(*(undefined4 *)(param_2 + (iVar4 + uVar9 * 0x80 + 2) * 4));
  pcVar3 = *(char **)(param_2 + (uVar9 * 0x80 + iVar4 + -1 + 4) * 4);
  *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) + *(int *)(iVar11 + param_2 + 8);
LAB_000dd2ec:
  if (((char *)0x8 < param_4) && (((uint)(param_4 + -1) & (uint)pcVar3) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                 ,0x42,"((reinterpret_cast<uptr>(res) & (alignment - 1))) == ((0))",0,
                 (uint)(param_4 + -1) & (uint)pcVar3,0,0);
  }
  return pcVar3;
}
