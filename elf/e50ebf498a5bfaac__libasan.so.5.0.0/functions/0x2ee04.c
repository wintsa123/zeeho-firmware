// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ec30、__aeabi_uidiv、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_0002ee04
// 地址：0x2ee04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0002ee04(uint *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;

  cVar2 = DAT_001540e0;
  param_1 = (uint *)*param_1;
  if ((param_1[2] & 0x1fffffff) != 0x20000) {
    return (int)param_1 + (param_1[2] & 0x1fffffff) + 0x10;
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 7) << 0x1f)) {
    iVar6 = FUN_0002ec30((*(byte *)((int)param_1 + 7) & 0x3f) >> 3);
    uVar4 = (int)param_1 + (0x10 - iVar6);
    uVar9 = uVar4 >> 0x14;
    goto LAB_0002ef46;
  }
  uVar9 = (uint)param_1 >> 0x14;
  uVar4 = (uint)(byte)(&DAT_00132240)[uVar9];
  if (uVar4 != 0) {
    if (uVar4 == 0x35) {
      iVar6 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar6 = uVar4 << 4;
    }
    else {
      uVar8 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar6 = (uVar4 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
    }
    iVar3 = __aeabi_uidiv(param_1 + uVar9 * -0x40000,iVar6);
    uVar4 = iVar6 * iVar3 + uVar9 * 0x100000;
    uVar9 = uVar4 >> 0x14;
    goto LAB_0002ef46;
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
LAB_0002efce:
    uVar9 = 0;
    uVar4 = uVar9;
  }
  else {
    puVar10 = (uint *)0x0;
    puVar7 = DAT_00133fc4;
    do {
      puVar5 = puVar7 + 1;
      puVar7 = (uint *)*puVar7;
      if ((puVar7 <= param_1) &&
         ((uint)((int)param_1 - (int)puVar7) < (uint)((int)param_1 - (int)puVar10))) {
        puVar10 = puVar7;
      }
      puVar7 = puVar5;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar5);
    if (puVar10 == (uint *)0x0) goto LAB_0002efce;
    puVar7 = (uint *)*puVar10;
    if (puVar10 < puVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar10,0,puVar7,0);
    }
    puVar7 = (uint *)((int)puVar7 + puVar10[1]);
    if (puVar7 <= puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar10,0,puVar7,0);
    }
    if (param_1 < puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar10,0,param_1,0);
    }
    if (puVar7 <= param_1) goto LAB_0002efce;
    if ((DAT_00133fc0 - 1U & (uint)puVar10) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
    }
    uVar9 = (uint)((int)puVar10 + DAT_00133fc0) >> 0x14;
    uVar4 = (int)puVar10 + DAT_00133fc0;
  }
  DataMemoryBarrier(0x1b);
  DAT_001540e0 = '\0';
LAB_0002ef46:
  uVar9 = (uint)(byte)(&DAT_00132240)[uVar9];
  if (uVar9 == 0) {
    if ((DAT_00133fc0 - 1U & uVar4) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
      if ((DAT_00133fc0 - 1U & uVar4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    piVar11 = (int *)((uVar4 - DAT_00133fc0) + 0x10);
  }
  else {
    if (uVar9 == 0x35) {
      iVar6 = 0x100;
    }
    else if (uVar9 < 0x11) {
      iVar6 = uVar9 << 4;
    }
    else {
      uVar8 = 0x100 << (uVar9 - 0x10 >> 2 & 0xff);
      iVar6 = (uVar9 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
    }
    iVar6 = __aeabi_uidiv(uVar4 - (uVar4 & 0xfff00000),iVar6);
    piVar11 = (int *)((uVar4 & 0xfff00000) + 0x100000 + (iVar6 + 1) * -0x10);
  }
  return (int)param_1 + *piVar11 + 0x10;
}
