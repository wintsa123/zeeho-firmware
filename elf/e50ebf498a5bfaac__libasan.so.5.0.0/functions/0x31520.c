// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、atomic_load、FUN_00033b10、IsAligned、__aeabi_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00153fc8，根据条件分支处理。
// 名称：FUN_00031520
// 地址：0x31520
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_00031520(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;

  iVar6 = DAT_00153fc8;
  uVar5 = (uint)param_1 >> 0x14;
  uVar3 = (uint)(byte)(&DAT_00132240)[uVar5];
  if (uVar3 == 0) {
    if (DAT_001540e0 != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                   ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",DAT_001540e0,
                   DAT_001540e0,0,1,0);
    }
    if (DAT_00153fc8 == 0) goto LAB_0003167c;
    if (DAT_00153fcc == '\0') {
      FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
      iVar1 = DAT_00153fc8;
      puVar2 = DAT_00133fc4;
      if (DAT_00153fc8 != 0) {
        puVar4 = DAT_00133fc4 + -1;
        iVar8 = 0;
        do {
          puVar4 = puVar4 + 1;
          *(int *)(*puVar4 + 0xc) = iVar8;
          iVar8 = iVar8 + 1;
        } while (iVar1 != iVar8);
      }
      DAT_00153fcc = '\x01';
    }
    else {
      puVar2 = DAT_00133fc4;
    }
    bVar10 = param_1 <= (uint *)*puVar2;
    if ((uint *)*puVar2 <= param_1) {
      bVar10 = (uint *)(puVar2[iVar6 + 0x3fffffff] + *(int *)(puVar2[iVar6 + 0x3fffffff] + 4)) <=
               param_1;
    }
    if (bVar10) goto LAB_0003167c;
    uVar5 = iVar6 - 1;
    uVar3 = 0;
    while (1 < uVar5 - uVar3) {
      uVar7 = uVar3 + uVar5 >> 1;
      if (param_1 < (uint *)puVar2[uVar7]) {
        uVar5 = uVar7 - 1;
      }
      else {
        uVar3 = uVar7;
      }
    }
    if (uVar3 < uVar5) {
      if (uVar3 + 1 != uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xea,"((beg + 1)) == ((end))",uVar3,uVar3 + 1,0,uVar5,0);
      }
      puVar4 = (uint *)puVar2[uVar5];
      if (param_1 < puVar4) goto LAB_00031628;
    }
    else {
LAB_00031628:
      puVar4 = (uint *)puVar2[uVar3];
    }
    if ((uint *)((int)*puVar4 + puVar4[1]) <= param_1 || param_1 < (uint *)*puVar4)
    goto LAB_0003167c;
    if (((uint)puVar4 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
    }
    piVar9 = (int *)(DAT_00133fc0 + (int)puVar4);
  }
  else {
    if (uVar3 == 0x35) {
      iVar6 = 0x100;
    }
    else if (uVar3 < 0x11) {
      iVar6 = uVar3 << 4;
    }
    else {
      uVar7 = 0x100 << (uVar3 - 0x10 >> 2 & 0xff);
      iVar6 = (uVar3 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
    }
    iVar1 = __aeabi_uidiv(param_1 + uVar5 * -0x40000,iVar6);
    piVar9 = (int *)(iVar6 * iVar1 + uVar5 * 0x100000);
  }
  if (piVar9 != (int *)0x0) {
    if ((&DAT_00132240)[(uint)piVar9 >> 0x14] == '\0') {
      if (((uint)piVar9 & DAT_00133fc0 - 1U) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar9);
        if (((uint)piVar9 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      piVar9 = *(int **)((int)piVar9 + (0x14 - DAT_00133fc0));
    }
    else {
      if (*piVar9 != -0x33916947) goto LAB_00031596;
      piVar9 = (int *)piVar9[1];
    }
    if (piVar9 != (int *)0x0) {
LAB_00031596:
      return piVar9 + 4;
    }
  }
LAB_0003167c:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
               ,0x3f5,"((m)) != (0)");
}
