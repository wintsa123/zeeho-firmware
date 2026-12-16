// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_00030470
// 地址：0x30470
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00030470(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  uint *puVar14;
  int *piVar15;
  bool bVar16;

  cVar1 = DAT_001540e0;
  uVar4 = (uint)param_1 >> 0x14;
  uVar3 = (uint)(byte)(&DAT_00132240)[uVar4];
  if (uVar3 == 0) {
    do {
      ExclusiveAccess(0x1540e0);
      bVar16 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar16);
    DAT_001540e0 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    if (DAT_00153fc8 == 0) {
LAB_000305e8:
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = 0;
      return (bool)2;
    }
    piVar12 = (int *)0x0;
    puVar6 = DAT_00133fc4;
    do {
      puVar5 = puVar6 + 1;
      piVar7 = (int *)*puVar6;
      if ((piVar7 <= param_1) &&
         ((uint)((int)param_1 - (int)piVar7) < (uint)((int)param_1 - (int)piVar12))) {
        piVar12 = piVar7;
      }
      puVar6 = puVar5;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar5);
    if (piVar12 == (int *)0x0) goto LAB_000305e8;
    piVar7 = (int *)*piVar12;
    if (piVar12 < piVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",piVar7,piVar12,0,piVar7,0);
    }
    piVar7 = (int *)((int)piVar7 + piVar12[1]);
    if (piVar7 <= piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",piVar7,piVar12,0,piVar7,
                   0);
    }
    if (param_1 < piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",piVar7,piVar12,0,param_1,0);
    }
    if (piVar7 <= param_1) goto LAB_000305e8;
    uVar3 = DAT_00133fc0 - 1U & (uint)piVar12;
    if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar3,0,0);
    }
    DataMemoryBarrier(0x1b);
    piVar12 = (int *)((int)piVar12 + DAT_00133fc0);
    DAT_001540e0 = '\0';
  }
  else {
    if (uVar3 == 0x35) {
      iVar10 = 0x100;
    }
    else if (uVar3 < 0x11) {
      iVar10 = uVar3 << 4;
    }
    else {
      uVar11 = 0x100 << (uVar3 - 0x10 >> 2 & 0xff);
      iVar10 = (uVar3 - 0x10 & 3) * (uVar11 >> 2) + uVar11;
    }
    iVar2 = __aeabi_uidiv(param_1 + uVar4 * -0x40000,iVar10);
    piVar12 = (int *)(iVar10 * iVar2 + uVar4 * 0x100000);
  }
  if (piVar12 == (int *)0x0) {
    return (bool)2;
  }
  if ((&DAT_00132240)[(uint)piVar12 >> 0x14] == '\0') {
    if (((uint)piVar12 & DAT_00133fc0 - 1U) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar12);
      if (((uint)piVar12 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    piVar12 = *(int **)((int)piVar12 + (0x14 - DAT_00133fc0));
joined_r0x00030652:
    if (piVar12 == (int *)0x0) {
      return (bool)2;
    }
  }
  else if (*piVar12 == -0x33916947) {
    piVar12 = (int *)piVar12[1];
    goto joined_r0x00030652;
  }
  cVar1 = DAT_001540e0;
  if ((char)*piVar12 != '\x02') {
    return (bool)2;
  }
  piVar7 = piVar12 + 4;
  if (param_1 < piVar7) {
    return (bool)2;
  }
  if ((piVar12[2] & 0x1fffffffU) != 0x20000) {
    uVar3 = piVar12[2] & 0x1fffffff;
    goto LAB_0003050e;
  }
  if ((int)((uint)*(byte *)((int)piVar12 + 7) << 0x1f) < 0) {
    uVar3 = (uint)(byte)(&DAT_00132240)[(uint)piVar12 >> 0x14];
    if (uVar3 == 0) {
      do {
        ExclusiveAccess(0x1540e0);
        bVar16 = (bool)hasExclusiveAccess(0x1540e0);
      } while (!bVar16);
      DAT_001540e0 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4();
      }
      if (DAT_00153fc8 == 0) {
LAB_00030852:
        pcVar8 = (char *)0x0;
        pcVar13 = pcVar8;
      }
      else {
        piVar15 = (int *)0x0;
        puVar6 = DAT_00133fc4;
        do {
          puVar5 = puVar6 + 1;
          piVar9 = (int *)*puVar6;
          if ((piVar9 <= piVar12) &&
             ((uint)((int)piVar12 - (int)piVar9) < (uint)((int)piVar12 - (int)piVar15))) {
            piVar15 = piVar9;
          }
          puVar6 = puVar5;
        } while (DAT_00133fc4 + DAT_00153fc8 != puVar5);
        if (piVar15 == (int *)0x0) goto LAB_00030852;
        piVar9 = (int *)*piVar15;
        if (piVar15 < piVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,piVar15,0,piVar9,0);
        }
        piVar9 = (int *)((int)piVar9 + piVar15[1]);
        if (piVar9 <= piVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,piVar15,0,piVar9,0
                      );
        }
        if (piVar12 < piVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc3,"((nearest_chunk)) <= ((p))",0,piVar15,0,piVar12,0);
        }
        if (piVar9 <= piVar12) goto LAB_00030852;
        if ((DAT_00133fc0 - 1U & (uint)piVar15) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
        }
        pcVar8 = (char *)((uint)((int)piVar15 + DAT_00133fc0) >> 0x14);
        pcVar13 = (char *)((int)piVar15 + DAT_00133fc0);
      }
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = '\0';
    }
    else {
      if (uVar3 == 0x35) {
        iVar10 = 0x100;
      }
      else if (uVar3 < 0x11) {
        iVar10 = uVar3 << 4;
      }
      else {
        uVar4 = 0x100 << (uVar3 - 0x10 >> 2 & 0xff);
        iVar10 = (uVar3 - 0x10 & 3) * (uVar4 >> 2) + uVar4;
      }
      iVar2 = __aeabi_uidiv((int)piVar12 - ((uint)piVar12 & 0xfff00000),iVar10);
      pcVar13 = (char *)(iVar10 * iVar2 + ((uint)piVar12 & 0xfff00000));
      pcVar8 = (char *)((uint)pcVar13 >> 0x14);
    }
  }
  else {
    iVar10 = FUN_0002ec30((*(byte *)((int)piVar12 + 7) & 0x3f) >> 3);
    pcVar13 = (char *)((int)piVar7 - iVar10);
    pcVar8 = (char *)((uint)pcVar13 >> 0x14);
  }
  uVar3 = (uint)(byte)pcVar8[0x132240];
  if (uVar3 == 0) {
    if (((DAT_00133fc0 - 1U & (uint)pcVar13) != 0) &&
       (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar13),
       (DAT_00133fc0 - 1U & (uint)pcVar13) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",DAT_00133fc0,
                   0,0);
    }
    puVar14 = (uint *)(pcVar13 + (0x10 - DAT_00133fc0));
  }
  else {
    if (uVar3 == 0x35) {
      iVar10 = 0x100;
    }
    else if (uVar3 < 0x11) {
      iVar10 = uVar3 << 4;
    }
    else {
      uVar4 = 0x100 << (uVar3 - 0x10 >> 2 & 0xff);
      iVar10 = (uVar3 - 0x10 & 3) * (uVar4 >> 2) + uVar4;
    }
    iVar10 = __aeabi_uidiv((int)pcVar13 - ((uint)pcVar13 & 0xfff00000),iVar10);
    puVar14 = (uint *)(((uint)pcVar13 & 0xfff00000) + 0x100000 + (iVar10 + 1) * -0x10);
  }
  uVar3 = *puVar14;
LAB_0003050e:
  if ((int *)((int)piVar7 + uVar3) <= param_1) {
    return (bool)2;
  }
  bVar16 = (*(byte *)((int)piVar12 + 7) & 0xc0) != 0xc0;
  if (bVar16) {
    *(byte *)((int)piVar12 + 7) = *(byte *)((int)piVar12 + 7) | 0xc0;
  }
  return !bVar16;
}
