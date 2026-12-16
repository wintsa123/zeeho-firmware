// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、atomic_load、FUN_00033b10、IsAligned、__aeabi_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_00030f14
// 地址：0x30f14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030f14(uint *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  cVar1 = DAT_001540e0;
  iVar9 = DAT_00153fc8;
  if ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1f) < 0) {
    if (param_2 != 0) {
      uVar4 = (uint)(&DAT_00132240)[(uint)param_1 >> 0x14];
      if (uVar4 != 0) goto LAB_00030f3a;
      if (DAT_001540e0 != '\x01') {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                     ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",DAT_001540e0,
                     DAT_001540e0,0,1,0);
      }
      if (DAT_00153fc8 != 0) {
        if (DAT_00153fcc == '\0') {
          FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
          iVar2 = DAT_00153fc8;
          puVar7 = DAT_00133fc4;
          if (DAT_00153fc8 != 0) {
            puVar3 = DAT_00133fc4 + -1;
            iVar5 = 0;
            do {
              puVar3 = puVar3 + 1;
              *(int *)(*puVar3 + 0xc) = iVar5;
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar2);
          }
          DAT_00153fcc = '\x01';
        }
        else {
          puVar7 = DAT_00133fc4;
        }
        bVar11 = param_1 <= (uint *)*puVar7;
        if ((uint *)*puVar7 <= param_1) {
          bVar11 = (uint *)(puVar7[iVar9 + 0x3fffffff] + *(int *)(puVar7[iVar9 + 0x3fffffff] + 4))
                   <= param_1;
        }
        if (!bVar11) {
          uVar10 = iVar9 - 1;
          uVar4 = 0;
          while (1 < uVar10 - uVar4) {
            uVar8 = uVar4 + uVar10 >> 1;
            if (param_1 < (uint *)puVar7[uVar8]) {
              uVar10 = uVar8 - 1;
            }
            else {
              uVar4 = uVar8;
            }
          }
          if (uVar4 < uVar10) {
            if (uVar4 + 1 != uVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xea,"((beg + 1)) == ((end))",uVar10 - uVar4,uVar4 + 1,0,uVar10,0);
            }
            puVar3 = (uint *)puVar7[uVar10];
            if (param_1 < puVar3) goto LAB_00031166;
          }
          else {
LAB_00031166:
            puVar3 = (uint *)puVar7[uVar4];
          }
          if (param_1 < (uint *)((int)*puVar3 + puVar3[1]) && (uint *)*puVar3 <= param_1) {
            if (((uint)puVar3 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
            }
            uVar4 = DAT_00133fc0 + (int)puVar3;
            uVar10 = uVar4 >> 0x14;
            goto LAB_00030f76;
          }
        }
      }
      uVar10 = (uint)DAT_00132240;
      if (uVar10 == 0) {
        uVar4 = 0;
        goto LAB_000310be;
      }
      iVar9 = 0;
      iVar2 = 0x100000;
      goto LAB_00030f8c;
    }
    uVar4 = (uint)(&DAT_00132240)[(uint)param_1 >> 0x14];
    if (uVar4 != 0) {
LAB_00030f3a:
      if (uVar4 == 0x35) {
        iVar9 = 0x100;
      }
      else if (uVar4 < 0x11) {
        iVar9 = uVar4 << 4;
      }
      else {
        uVar10 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
        iVar9 = (uVar4 - 0x10 & 3) * (uVar10 >> 2) + uVar10;
      }
      iVar2 = __aeabi_uidiv(param_1 + ((uint)param_1 >> 0x14) * -0x40000,iVar9);
      uVar4 = iVar9 * iVar2 + ((uint)param_1 >> 0x14) * 0x100000;
      uVar10 = uVar4 >> 0x14;
      goto LAB_00030f76;
    }
    do {
      ExclusiveAccess(0x1540e0);
      bVar11 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar11);
    DAT_001540e0 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    if (DAT_00153fc8 == 0) {
LAB_00031208:
      uVar10 = 0;
      uVar4 = uVar10;
    }
    else {
      puVar3 = (uint *)0x0;
      puVar7 = DAT_00133fc4;
      do {
        puVar6 = puVar7 + 1;
        puVar7 = (uint *)*puVar7;
        if ((puVar7 <= param_1) &&
           ((uint)((int)param_1 - (int)puVar7) < (uint)((int)param_1 - (int)puVar3))) {
          puVar3 = puVar7;
        }
        puVar7 = puVar6;
      } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
      if (puVar3 == (uint *)0x0) goto LAB_00031208;
      puVar7 = (uint *)*puVar3;
      if (puVar3 < puVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",puVar7,puVar3,0,puVar7,0);
      }
      puVar7 = (uint *)((int)puVar7 + puVar3[1]);
      if (puVar7 <= puVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",puVar7,puVar3,0,puVar7
                     ,0);
      }
      if (param_1 < puVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xc3,"((nearest_chunk)) <= ((p))",puVar7,puVar3,0,param_1,0);
      }
      if (puVar7 <= param_1) goto LAB_00031208;
      if ((DAT_00133fc0 - 1U & (uint)puVar3) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
      }
      uVar10 = (uint)((int)puVar3 + DAT_00133fc0) >> 0x14;
      uVar4 = (int)puVar3 + DAT_00133fc0;
    }
    DataMemoryBarrier(0x1b);
    DAT_001540e0 = '\0';
  }
  else {
    iVar9 = FUN_0002ec30((*(byte *)((int)param_1 + 7) & 0x3f) >> 3);
    uVar4 = (int)param_1 + (0x10 - iVar9);
    uVar10 = uVar4 >> 0x14;
  }
LAB_00030f76:
  uVar10 = (uint)(&DAT_00132240)[uVar10];
  if (uVar10 == 0) {
    if ((DAT_00133fc0 - 1U & uVar4) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
      if ((DAT_00133fc0 - 1U & uVar4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
LAB_000310be:
    return *(undefined4 *)((uVar4 - DAT_00133fc0) + 0x10);
  }
  iVar9 = uVar4 - (uVar4 & 0xfff00000);
  iVar2 = (uVar4 & 0xfff00000) + 0x100000;
LAB_00030f8c:
  if (uVar10 == 0x35) {
    iVar5 = 0x100;
  }
  else if (uVar10 < 0x11) {
    iVar5 = uVar10 << 4;
  }
  else {
    uVar4 = 0x100 << (uVar10 - 0x10 >> 2 & 0xff);
    iVar5 = (uVar10 - 0x10 & 3) * (uVar4 >> 2) + uVar4;
  }
  iVar9 = __aeabi_uidiv(iVar9,iVar5);
  return *(undefined4 *)(iVar2 + (iVar9 + 1) * -0x10);
}
