// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_0002f5c4
// 地址：0x2f5c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002f5c4(int *param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *local_2c [2];

  cVar1 = DAT_001540e0;
  uVar7 = (uint)param_1 >> 0x14;
  uVar6 = (uint)(byte)(&DAT_00132240)[uVar7];
  if (uVar6 == 0) {
    do {
      ExclusiveAccess(0x1540e0);
      bVar3 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar3);
    DAT_001540e0 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    if (DAT_00153fc8 == 0) {
LAB_0002f70a:
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = 0;
      return (int *)0x0;
    }
    piVar14 = (int *)0x0;
    puVar10 = DAT_00133fc4;
    do {
      puVar8 = puVar10 + 1;
      piVar15 = (int *)*puVar10;
      if ((piVar15 <= param_1) &&
         ((uint)((int)param_1 - (int)piVar15) < (uint)((int)param_1 - (int)piVar14))) {
        piVar14 = piVar15;
      }
      puVar10 = puVar8;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar8);
    if (piVar14 == (int *)0x0) goto LAB_0002f70a;
    piVar15 = (int *)*piVar14;
    if (piVar14 < piVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",piVar15,piVar14,0,piVar15,0);
    }
    piVar15 = (int *)((int)piVar15 + piVar14[1]);
    if (piVar15 <= piVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",piVar15,piVar14,0,
                   piVar15,0);
    }
    if (param_1 < piVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",piVar15,piVar14,0,param_1,0);
    }
    if (piVar15 <= param_1) goto LAB_0002f70a;
    uVar6 = DAT_00133fc0 - 1U & (uint)piVar14;
    if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar6,0,0);
    }
    DataMemoryBarrier(0x1b);
    piVar14 = (int *)((int)piVar14 + DAT_00133fc0);
    DAT_001540e0 = '\0';
  }
  else {
    if (uVar6 == 0x35) {
      iVar12 = 0x100;
    }
    else if (uVar6 < 0x11) {
      iVar12 = uVar6 << 4;
    }
    else {
      uVar13 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
      iVar12 = (uVar6 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
    }
    iVar4 = __aeabi_uidiv(param_1 + uVar7 * -0x40000,iVar12);
    piVar14 = (int *)(iVar12 * iVar4 + uVar7 * 0x100000);
  }
  if (piVar14 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((&DAT_00132240)[(uint)piVar14 >> 0x14] == '\0') {
    if (((uint)piVar14 & DAT_00133fc0 - 1U) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar14);
      if (((uint)piVar14 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    piVar14 = *(int **)((int)piVar14 + (0x14 - DAT_00133fc0));
joined_r0x0002f94e:
    if (piVar14 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else if (*piVar14 == -0x33916947) {
    piVar14 = (int *)piVar14[1];
    goto joined_r0x0002f94e;
  }
  if (piVar14 + 4 <= param_1) {
    return piVar14;
  }
  piVar9 = (int *)0x0;
  piVar15 = param_1;
  do {
    piVar15 = (int *)((int)piVar15 + -1);
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    cVar1 = DAT_001540e0;
    if (DAT_00187970 <= (uint)((int)param_1 - (int)piVar15)) break;
    uVar7 = (uint)piVar15 >> 0x14;
    uVar6 = (uint)(byte)(&DAT_00132240)[uVar7];
    if (uVar6 == 0) {
      do {
        ExclusiveAccess(0x1540e0);
        bVar3 = (bool)hasExclusiveAccess(0x1540e0);
      } while (!bVar3);
      DAT_001540e0 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4(&DAT_001540e0);
      }
      if (DAT_00153fc8 == 0) {
LAB_0002f982:
        DataMemoryBarrier(0x1b);
        DAT_001540e0 = 0;
        return piVar14;
      }
      piVar9 = (int *)0x0;
      puVar10 = DAT_00133fc4;
      do {
        puVar8 = puVar10 + 1;
        piVar11 = (int *)*puVar10;
        if ((piVar11 <= piVar15) &&
           ((uint)((int)piVar15 - (int)piVar11) < (uint)((int)piVar15 - (int)piVar9))) {
          piVar9 = piVar11;
        }
        puVar10 = puVar8;
      } while (DAT_00133fc4 + DAT_00153fc8 != puVar8);
      if (piVar9 == (int *)0x0) goto LAB_0002f982;
      piVar11 = (int *)*piVar9;
      if (piVar9 < piVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,piVar9,0,piVar11,0);
      }
      piVar11 = (int *)((int)piVar11 + piVar9[1]);
      if (piVar11 <= piVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,piVar9,0,piVar11,0);
      }
      if (piVar15 < piVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc3,"((nearest_chunk)) <= ((p))",0,piVar9,0,piVar15,0);
      }
      if (piVar11 <= piVar15) goto LAB_0002f982;
      uVar6 = DAT_00133fc0 - 1U & (uint)piVar9;
      if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar6,0,0);
      }
      DataMemoryBarrier(0x1b);
      piVar9 = (int *)(DAT_00133fc0 + (int)piVar9);
      DAT_001540e0 = '\0';
    }
    else {
      if (uVar6 == 0x35) {
        iVar12 = 0x100;
      }
      else if (uVar6 < 0x11) {
        iVar12 = uVar6 << 4;
      }
      else {
        uVar13 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
        iVar12 = (uVar6 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
      }
      iVar4 = __aeabi_uidiv(piVar15 + uVar7 * -0x40000);
      piVar9 = (int *)(iVar12 * iVar4 + uVar7 * 0x100000);
    }
    if (piVar9 == (int *)0x0) {
      return piVar14;
    }
    if ((&DAT_00132240)[(uint)piVar9 >> 0x14] == '\0') {
      if (((uint)piVar9 & DAT_00133fc0 - 1U) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
        if (((uint)piVar9 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      piVar9 = *(int **)((int)piVar9 + (0x14 - DAT_00133fc0));
    }
    else if (*piVar9 == -0x33916947) {
      piVar9 = (int *)piVar9[1];
    }
  } while (piVar9 == piVar14);
  if (piVar9 == (int *)0x0) {
    return piVar14;
  }
  local_2c[0] = piVar9;
  pcVar5 = (char *)FUN_0002ee04(local_2c);
  if ((char *)((int)param_1 + 1) <= pcVar5) {
    return piVar14;
  }
  FUN_0002ee04(local_2c);
  cVar1 = (char)*piVar14;
  cVar2 = (char)*piVar9;
  if (cVar2 == cVar1) {
LAB_0002f80e:
    local_2c[0] = piVar9;
    pcVar5 = (char *)FUN_0002ee04(local_2c);
    if ((char *)((int)param_1 + 1) <= pcVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x185,"((AsanChunkView(left_chunk).AddrIsAtRight(addr, 1, &l_offset))) != (0)");
    }
    iVar12 = FUN_0002ee04(local_2c);
    if ((int)param_1 - iVar12 < (int)(piVar14 + 4) - (int)param_1) {
      piVar14 = piVar9;
    }
  }
  else {
    if (cVar2 != '\x02') {
      if (cVar1 == '\x02') {
        return piVar14;
      }
      if (cVar2 != '\x03') {
        if (cVar1 == '\x03') {
          return piVar14;
        }
        goto LAB_0002f80e;
      }
    }
    piVar14 = piVar9;
  }
  return piVar14;
}
