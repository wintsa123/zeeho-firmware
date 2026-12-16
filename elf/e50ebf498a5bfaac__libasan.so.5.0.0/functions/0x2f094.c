// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ec30、__aeabi_uidiv、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_0002f094
// 地址：0x2f094
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002f094(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;

  cVar2 = DAT_001540e0;
  puVar10 = (uint *)*param_1;
  if ((puVar10[2] & 0x1fffffff) != 0x20000) {
    return puVar10[2] & 0x1fffffff;
  }
  if (-1 < (int)((uint)*(byte *)((int)puVar10 + 7) << 0x1f)) {
    iVar5 = FUN_0002ec30((*(byte *)((int)puVar10 + 7) & 0x3f) >> 3);
    uVar4 = (int)puVar10 + (0x10 - iVar5);
    uVar7 = uVar4 >> 0x14;
    goto LAB_0002f1d0;
  }
  uVar7 = (uint)puVar10 >> 0x14;
  uVar4 = (uint)(byte)(&DAT_00132240)[uVar7];
  if (uVar4 != 0) {
    if (uVar4 == 0x35) {
      iVar5 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar5 = uVar4 << 4;
    }
    else {
      uVar9 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar5 = (uVar4 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
    }
    iVar3 = __aeabi_uidiv(puVar10 + uVar7 * -0x40000,iVar5);
    uVar4 = iVar5 * iVar3 + uVar7 * 0x100000;
    uVar7 = uVar4 >> 0x14;
    goto LAB_0002f1d0;
  }
  do {
    ExclusiveAccess(0x1540e0);
    bVar1 = (bool)hasExclusiveAccess(0x1540e0);
  } while (!bVar1);
  DAT_001540e0 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4();
  }
  if (DAT_00153fc8 == 0) {
LAB_0002f258:
    uVar7 = 0;
    uVar4 = uVar7;
  }
  else {
    puVar11 = (uint *)0x0;
    puVar8 = DAT_00133fc4;
    do {
      puVar6 = puVar8 + 1;
      puVar8 = (uint *)*puVar8;
      if ((puVar8 <= puVar10) &&
         ((uint)((int)puVar10 - (int)puVar8) < (uint)((int)puVar10 - (int)puVar11))) {
        puVar11 = puVar8;
      }
      puVar8 = puVar6;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
    if (puVar11 == (uint *)0x0) goto LAB_0002f258;
    puVar8 = (uint *)*puVar11;
    if (puVar11 < puVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",puVar8,puVar11,0,puVar8,0);
    }
    puVar8 = (uint *)((int)puVar8 + puVar11[1]);
    if (puVar8 <= puVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",puVar8,puVar11,0,puVar8,
                   0);
    }
    if (puVar10 < puVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",puVar8,puVar11,0,puVar10,0);
    }
    if (puVar8 <= puVar10) goto LAB_0002f258;
    if ((DAT_00133fc0 - 1U & (uint)puVar11) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
    }
    uVar7 = (uint)((int)puVar11 + DAT_00133fc0) >> 0x14;
    uVar4 = (int)puVar11 + DAT_00133fc0;
  }
  DataMemoryBarrier(0x1b);
  DAT_001540e0 = '\0';
LAB_0002f1d0:
  uVar7 = (uint)(byte)(&DAT_00132240)[uVar7];
  if (uVar7 == 0) {
    if ((DAT_00133fc0 - 1U & uVar4) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
      if ((DAT_00133fc0 - 1U & uVar4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    puVar10 = (uint *)((uVar4 - DAT_00133fc0) + 0x10);
  }
  else {
    if (uVar7 == 0x35) {
      iVar5 = 0x100;
    }
    else if (uVar7 < 0x11) {
      iVar5 = uVar7 << 4;
    }
    else {
      uVar9 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
      iVar5 = (uVar7 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
    }
    iVar5 = __aeabi_uidiv(uVar4 - (uVar4 & 0xfff00000),iVar5);
    puVar10 = (uint *)((uVar4 & 0xfff00000) + 0x100000 + (iVar5 + 1) * -0x10);
  }
  return *puVar10;
}
