// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000dc3e8、FUN_000ed6e4、IsPowerOfTwo、DataMemoryBarrier、FUN_000d39d8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00154144，根据条件分支处理。
// 名称：FUN_00031a4c
// 地址：0x31a4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00031a4c(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  char *pcVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  bool bVar24;

  FUN_000dc3e8((char)param_1[3] != '\0');
  uVar2 = *(ushort *)(param_1 + 2);
  if (uVar2 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x105,"((options.min_redzone)) >= ((16))",uVar2,uVar2,0,0x10,0);
  }
  uVar9 = *(ushort *)((int)param_1 + 10);
  if (uVar9 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x106,"((options.max_redzone)) >= ((options.min_redzone))",uVar2,uVar9,0,uVar2,0);
  }
  if (0x800 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x107,"((options.max_redzone)) <= ((2048))",uVar2,uVar9,0,0x800,0);
  }
  if ((uVar2 - 1 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x108,"((IsPowerOfTwo(options.min_redzone))) != (0)",uVar2,0,0);
  }
  uVar9 = uVar9 - 1 & uVar9;
  if (uVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x109,"((IsPowerOfTwo(options.max_redzone))) != (0)",uVar9,0,0);
  }
  uVar7 = *param_1 << 0x14;
  if (param_1[1] * 0x400 == 0 && uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                 ,0x56,"(((size == 0 && cache_size == 0) || cache_size != 0)) != (0)",0,0,0);
  }
  DAT_00154144 = ((uint)((ulonglong)uVar7 * 0xcccccccd >> 0x20) & 0xfffffff8) + uVar7 / 10;
  DAT_0015418c = 0;
  DAT_0015ae0a = *(undefined1 *)((int)param_1 + 0xd);
  DataMemoryBarrier(0x1b);
  DAT_0015ae06 = (undefined2)param_1[2];
  DataMemoryBarrier(0x1b);
  DAT_0015ae08 = *(undefined2 *)((int)param_1 + 10);
  DataMemoryBarrier(0x1b);
  DAT_00154140 = uVar7;
  DAT_00154148 = param_1[1] * 0x400;
  DAT_0015418d = DAT_0015418c;
  iVar4 = FUN_000d39d8();
  if (iVar4 != 0) {
    puVar13 = (uint *)&DAT_00133240;
    do {
      do {
        ExclusiveAccess(puVar13);
        uVar7 = *puVar13;
        bVar24 = (bool)hasExclusiveAccess(puVar13);
      } while (!bVar24);
      *(char *)puVar13 = '\x01';
      DataMemoryBarrier(0x1b);
      if ((char)uVar7 != '\0') {
        FUN_000335a4(puVar13);
      }
      cVar3 = DAT_001540e0;
      puVar13 = puVar13 + 0x10;
    } while (puVar13 != &DAT_00133fc0);
    do {
      ExclusiveAccess(0x1540e0);
      bVar24 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar24);
    DAT_001540e0 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar3 != '\0') {
      FUN_000335a4();
    }
    pbVar22 = (byte *)0x13223f;
    iVar4 = 0;
    do {
      pbVar22 = pbVar22 + 1;
      uVar7 = (uint)*pbVar22;
      if (uVar7 != 0) {
        if (uVar7 == 0x35) {
          iVar14 = 0x100;
          iVar5 = 0xf0f00;
        }
        else if (uVar7 < 0x11) {
          iVar14 = uVar7 * 0x10;
          iVar5 = __aeabi_uidiv(0x100000,iVar14 + 0x10);
          iVar5 = iVar14 * iVar5;
        }
        else {
          uVar10 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
          iVar14 = (uVar7 - 0x10 & 3) * (uVar10 >> 2) + uVar10;
          iVar5 = __aeabi_uidiv(0x100000,iVar14 + 0x10);
          iVar5 = iVar14 * iVar5;
        }
        piVar15 = (int *)(iVar4 * 0x100000);
        piVar11 = (int *)(iVar5 + (int)piVar15);
        for (; piVar15 < piVar11; piVar15 = (int *)((int)piVar15 + iVar14)) {
          piVar21 = piVar15;
          if (piVar15 == (int *)0x0) {
            uVar7 = (uint)DAT_00132240;
            if (uVar7 != 0) {
              piVar12 = (int *)0x10;
              goto LAB_00031c44;
            }
            uVar7 = DAT_00133fc0 - 1;
LAB_00031e16:
            if ((uVar7 & DAT_00133fc0) != 0) goto LAB_00032100;
            uVar10 = uVar7 + *(int *)((int)piVar21 + (8 - DAT_00133fc0)) & -DAT_00133fc0;
            piVar12 = piVar21 + 4;
            uVar7 = 0;
          }
          else {
            uVar7 = (uint)(&DAT_00132240)[(uint)piVar15 >> 0x14];
            if (uVar7 == 0) {
              if (((DAT_00133fc0 - 1 & (uint)piVar15) != 0) &&
                 (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar15),
                 (DAT_00133fc0 - 1 & (uint)piVar15) != 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                             DAT_00133fc0,0,0);
              }
              piVar21 = *(int **)((int)piVar15 + (0x14 - DAT_00133fc0));
              bVar1 = (&DAT_00132240)[(uint)piVar21 >> 0x14];
LAB_00031dfc:
              uVar7 = (uint)bVar1;
              if (uVar7 == 0) {
                uVar7 = DAT_00133fc0 - 1;
                if ((uVar7 & (uint)piVar21) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0x123,"((IsAligned(p, page_size_))) != (0)",DAT_00133fc0,0,0);
                }
                goto LAB_00031e16;
              }
            }
            else if (*piVar15 == -0x33916947) {
              piVar21 = (int *)piVar15[1];
              bVar1 = (&DAT_00132240)[(uint)piVar21 >> 0x14];
              goto LAB_00031dfc;
            }
            piVar12 = piVar21 + 4;
LAB_00031c44:
            if (uVar7 == 0x35) {
              uVar10 = 0x100;
            }
            else if (uVar7 < 0x11) {
              uVar10 = uVar7 << 4;
            }
            else {
              uVar10 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
              uVar10 = (uVar7 - 0x10 & 3) * (uVar10 >> 2) + uVar10;
            }
          }
          uVar16 = DAT_00153fc8;
          if ((piVar21[2] & 0x1fffffffU) == 0x20000) {
            if ((int)((uint)*(byte *)((int)piVar21 + 7) << 0x1f) < 0) {
              if (uVar7 != 0) {
                if (uVar7 == 0x35) {
                  iVar5 = 0x100;
                }
                else if (uVar7 < 0x11) {
                  iVar5 = uVar7 << 4;
                }
                else {
                  uVar16 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
                  iVar5 = (uVar7 - 0x10 & 3) * (uVar16 >> 2) + uVar16;
                }
                iVar6 = __aeabi_uidiv((int)piVar21 - ((uint)piVar21 & 0xfff00000),iVar5);
                pcVar19 = (char *)(iVar5 * iVar6 + ((uint)piVar21 & 0xfff00000));
                goto LAB_00031d24;
              }
              if (DAT_001540e0 != '\x01') {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                             ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",0,
                             DAT_001540e0,0,1,0);
              }
              if (DAT_00153fc8 != 0) {
                if (DAT_00153fcc == '\0') {
                  FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
                  uVar7 = DAT_00153fc8;
                  puVar23 = DAT_00133fc4;
                  if (DAT_00153fc8 != 0) {
                    piVar17 = DAT_00133fc4 + -1;
                    uVar18 = 0;
                    do {
                      piVar17 = piVar17 + 1;
                      *(uint *)(*piVar17 + 0xc) = uVar18;
                      uVar18 = uVar18 + 1;
                    } while (uVar7 != uVar18);
                  }
                  DAT_00153fcc = '\x01';
                }
                else {
                  puVar23 = DAT_00133fc4;
                }
                uVar18 = uVar16 - 1;
                uVar7 = (uint)(piVar21 < (int *)*puVar23);
                if ((int *)(*(int *)(puVar23[uVar16 + 0x3fffffff] + 4) +
                           puVar23[uVar16 + 0x3fffffff]) <= piVar21) {
                  uVar7 = 1;
                }
                if (uVar7 == 0) {
                  while (1 < uVar18 - uVar7) {
                    uVar16 = uVar7 + uVar18 >> 1;
                    if (piVar21 < (int *)puVar23[uVar16]) {
                      uVar18 = uVar16 - 1;
                    }
                    else {
                      uVar7 = uVar16;
                    }
                  }
                  if (uVar7 < uVar18) {
                    if (uVar7 + 1 != uVar18) {
                    /* WARNING: Subroutine does not return */
                      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                                   ,0xea,"((beg + 1)) == ((end))",uVar18,uVar7 + 1,0,uVar18,0);
                    }
                    piVar17 = (int *)puVar23[uVar18];
                    if (piVar21 < piVar17) goto LAB_00031ff4;
                  }
                  else {
LAB_00031ff4:
                    piVar17 = (int *)puVar23[uVar7];
                  }
                  if (piVar21 < (int *)(*piVar17 + piVar17[1]) && (int *)*piVar17 <= piVar21) {
                    if (((uint)piVar17 & DAT_00133fc0 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1
                                   ,0,0);
                    }
                    pcVar19 = (char *)(DAT_00133fc0 + (int)piVar17);
                    goto LAB_00031d24;
                  }
                }
              }
              uVar7 = (uint)DAT_00132240;
              if (uVar7 == 0) {
                pcVar19 = (char *)0x0;
                goto LAB_00031ee4;
              }
              uVar16 = 0;
              iVar5 = 0x100000;
LAB_00031d3e:
              if (uVar7 == 0x35) {
                iVar6 = 0x100;
              }
              else if (uVar7 < 0x11) {
                iVar6 = uVar7 << 4;
              }
              else {
                uVar18 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
                iVar6 = (uVar7 - 0x10 & 3) * (uVar18 >> 2) + uVar18;
              }
              iVar6 = __aeabi_uidiv(uVar16,iVar6);
              puVar13 = (uint *)(iVar5 + (iVar6 + 1) * -0x10);
            }
            else {
              iVar5 = FUN_0002ec30((*(byte *)((int)piVar21 + 7) & 0x3f) >> 3);
              pcVar19 = (char *)((int)piVar12 - iVar5);
LAB_00031d24:
              uVar7 = (uint)(&DAT_00132240)[(uint)pcVar19 >> 0x14];
              if (uVar7 != 0) {
                uVar16 = (uint)pcVar19 & 0xfffff;
                iVar5 = ((uint)pcVar19 >> 0x14) * 0x100000 + 0x100000;
                goto LAB_00031d3e;
              }
              if ((DAT_00133fc0 - 1 & (uint)pcVar19) != 0) {
                FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar19);
                if ((DAT_00133fc0 - 1 & (uint)pcVar19) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                               DAT_00133fc0 - 1,0,0);
                }
              }
LAB_00031ee4:
              puVar13 = (uint *)(pcVar19 + (0x10 - DAT_00133fc0));
            }
            uVar7 = *puVar13;
          }
          else {
            uVar7 = piVar21[2] & 0x1fffffff;
          }
          piVar17 = (int *)(uVar7 + (int)piVar12);
          piVar20 = (int *)((int)piVar15 + uVar10);
          if ((piVar15 < piVar12 && (piVar17 <= piVar20 && piVar12 < piVar17)) &&
             ((char)*piVar21 == '\x02')) {
            FUN_000d39f0(piVar15,(int)piVar12 - (int)piVar15,0xfa);
            cVar3 = DAT_0015ae91;
            uVar7 = (uint)piVar17 & 7;
            pcVar19 = (char *)(((uint)piVar17 >> 3) + 0x20000000);
            if (piVar20 != (int *)((uint)piVar17 & 0xfffffff8)) {
              uVar10 = 0;
              do {
                if (uVar10 < 0xfffffff8 && uVar10 + 8 <= uVar7) {
                  *pcVar19 = '\0';
                }
                else if (uVar10 < uVar7) {
                  cVar8 = (char)uVar7 - (char)uVar10;
                  if (cVar3 == '\0') {
                    cVar8 = '\0';
                  }
                  *pcVar19 = cVar8;
                }
                else {
                  *pcVar19 = -6;
                }
                uVar10 = uVar10 + 8;
                pcVar19 = pcVar19 + 1;
              } while (uVar10 < (uint)((int)piVar20 - (int)((uint)piVar17 & 0xfffffff8)));
            }
          }
          else {
            FUN_000d39f0(piVar15,uVar10,0xfa);
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x1000);
    if (DAT_00153fcc == '\0') {
      FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
      uVar7 = DAT_00153fc8;
      if (DAT_00153fc8 != 0) {
        piVar15 = DAT_00133fc4 + -1;
        uVar10 = 0;
        do {
          piVar15 = piVar15 + 1;
          *(uint *)(*piVar15 + 0xc) = uVar10;
          uVar10 = uVar10 + 1;
        } while (uVar7 != uVar10);
      }
      DAT_00153fcc = '\x01';
    }
    else {
      uVar7 = DAT_00153fc8;
    }
    if (uVar7 != 0) {
      uVar7 = 0;
      do {
        uVar16 = DAT_00133fc4[uVar7];
        uVar10 = DAT_00133fc0 - 1;
        if ((uVar16 & uVar10) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
        }
        piVar11 = (int *)(uVar16 + DAT_00133fc0);
        piVar15 = piVar11;
        if (piVar11 == (int *)0x0) {
          uVar18 = (uint)DAT_00132240;
          if (uVar18 == 0) goto LAB_00032366;
LAB_000321a0:
          if (uVar18 == 0x35) {
            uVar18 = 0x100;
          }
          else if (uVar18 < 0x11) {
            uVar18 = uVar18 << 4;
          }
          else {
            uVar10 = 0x100 << (uVar18 - 0x10 >> 2 & 0xff);
            uVar18 = (uVar18 - 0x10 & 3) * (uVar10 >> 2) + uVar10;
          }
        }
        else {
          uVar18 = (uint)(&DAT_00132240)[(uint)piVar11 >> 0x14];
          if (uVar18 == 0) {
            if ((uVar10 & (uint)piVar11) != 0) {
              FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
              if ((DAT_00133fc0 - 1 & (uint)piVar11) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                             DAT_00133fc0 - 1,0,0);
              }
            }
            piVar15 = *(int **)((int)piVar11 + (0x14 - DAT_00133fc0));
            bVar1 = (&DAT_00132240)[(uint)piVar15 >> 0x14];
          }
          else {
            if (*piVar11 != -0x33916947) goto LAB_000321a0;
            piVar15 = (int *)piVar11[1];
            bVar1 = (&DAT_00132240)[(uint)piVar15 >> 0x14];
          }
          uVar18 = (uint)bVar1;
          if (uVar18 != 0) goto LAB_000321a0;
          uVar10 = DAT_00133fc0 - 1;
          if (((uint)piVar15 & uVar10) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0x123,"((IsAligned(p, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
LAB_00032366:
          if ((uVar10 & DAT_00133fc0) != 0) {
LAB_00032100:
            FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          uVar18 = uVar10 + *(int *)((int)piVar15 + (8 - DAT_00133fc0)) & -DAT_00133fc0;
        }
        piVar21 = piVar15 + 4;
        if ((piVar15[2] & 0x1fffffffU) == 0x20000) {
          uVar10 = FUN_00030f14(piVar15,1);
        }
        else {
          uVar10 = piVar15[2] & 0x1fffffff;
        }
        piVar17 = (int *)((int)piVar21 + uVar10);
        piVar12 = (int *)((int)piVar11 + uVar18);
        bVar24 = piVar12 <= piVar17;
        if (piVar17 <= piVar12) {
          bVar24 = piVar17 <= piVar21;
        }
        if ((piVar21 <= piVar11 || bVar24) || ((char)*piVar15 != '\x02')) {
          FUN_000d39f0(piVar11,uVar18,0xfa);
        }
        else {
          FUN_000d39f0(piVar11,(int)piVar21 - (int)piVar11,0xfa);
          cVar3 = DAT_0015ae91;
          uVar10 = (uint)piVar17 & 7;
          pcVar19 = (char *)(((uint)piVar17 >> 3) + 0x20000000);
          if (piVar12 != (int *)((uint)piVar17 & 0xfffffff8)) {
            uVar18 = 0;
            do {
              if (uVar18 < 0xfffffff8 && uVar18 + 8 <= uVar10) {
                *pcVar19 = '\0';
              }
              else if (uVar18 < uVar10) {
                cVar8 = (char)uVar10 - (char)uVar18;
                if (cVar3 == '\0') {
                  cVar8 = '\0';
                }
                *pcVar19 = cVar8;
              }
              else {
                *pcVar19 = -6;
              }
              uVar18 = uVar18 + 8;
              pcVar19 = pcVar19 + 1;
            } while (uVar18 < (uint)((int)piVar12 - (int)((uint)piVar17 & 0xfffffff8)));
          }
        }
        uVar10 = DAT_00133fc4[uVar7];
        iVar4 = (int)uVar10 >> 0x1f;
        if (iVar4 != (int)uVar16 >> 0x1f || uVar10 != uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0x115,"((chunks_[i])) == ((t))",iVar4,uVar10,iVar4,uVar16,
                       (int)uVar16 >> 0x1f);
        }
        if (*(uint *)(uVar10 + 0xc) != uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0x116,"((chunks_[i]->chunk_idx)) == ((i))",0,*(uint *)(uVar10 + 0xc),0,uVar7
                       ,0);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < DAT_00153fc8);
    }
    DataMemoryBarrier(0x1b);
    DAT_001540e0 = '\0';
    iVar4 = 0x35;
    do {
      DataMemoryBarrier(0x1b);
      (&DAT_00132240)[(iVar4 + 0x40) * 0x40] = 0;
      bVar24 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar24);
  }
  return;
}
