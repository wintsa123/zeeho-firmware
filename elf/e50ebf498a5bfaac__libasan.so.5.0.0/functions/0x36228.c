// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_00036228
// 地址：0x36228
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00036228(int *param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  char *pcVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined1 auStack_2c [8];

  if ((char)*param_2 != '\x03') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x8d,"((m->chunk_state)) == ((CHUNK_QUARANTINE))",0,(char)*param_2,0,3,0);
  }
  *(char *)param_2 = '\0';
  cVar2 = DAT_001540e0;
  if (*param_2 >> 8 == 0xffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x8f,"((m->alloc_tid)) != ((kInvalidTid))",*param_2,0xffffff,0xffffff);
  }
  if ((param_2[1] & 0xffffff) == 0xffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x90,"((m->free_tid)) != ((kInvalidTid))",0xffffff,0xffffff,0xffffff);
  }
  puVar18 = param_2 + 4;
  if ((param_2[2] & 0x1fffffff) == 0x20000) {
    if ((int)((uint)*(byte *)((int)param_2 + 7) << 0x1f) < 0) {
      uVar9 = (uint)param_2 >> 0x14;
      uVar4 = (uint)(byte)(&DAT_00132240)[uVar9];
      if (uVar4 == 0) {
        do {
          ExclusiveAccess(0x1540e0);
          bVar21 = (bool)hasExclusiveAccess(0x1540e0);
        } while (!bVar21);
        DAT_001540e0 = '\x01';
        DataMemoryBarrier(0x1b);
        if (cVar2 != '\0') {
          FUN_000335a4();
        }
        if (DAT_00153fc8 == 0) {
LAB_00036996:
          pcVar5 = (char *)0x0;
          pcVar17 = pcVar5;
        }
        else {
          puVar14 = (uint *)0x0;
          puVar15 = DAT_00133fc4;
          do {
            puVar7 = puVar15 + 1;
            puVar10 = (uint *)*puVar15;
            if ((puVar10 <= param_2) &&
               ((uint)((int)param_2 - (int)puVar10) < (uint)((int)param_2 - (int)puVar14))) {
              puVar14 = puVar10;
            }
            puVar15 = puVar7;
          } while (DAT_00133fc4 + DAT_00153fc8 != puVar7);
          if (puVar14 == (uint *)0x0) goto LAB_00036996;
          puVar10 = (uint *)*puVar14;
          if (puVar14 < puVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar14,0,puVar10,0);
          }
          puVar10 = (uint *)((int)puVar10 + puVar14[1]);
          if (puVar10 <= puVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar14,0,
                         puVar10,0);
          }
          if (param_2 < puVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar14,0,param_2,0);
          }
          if (puVar10 <= param_2) goto LAB_00036996;
          if ((DAT_00133fc0 - 1U & (uint)puVar14) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
          pcVar5 = (char *)((uint)((int)puVar14 + DAT_00133fc0) >> 0x14);
          pcVar17 = (char *)((int)puVar14 + DAT_00133fc0);
        }
        DataMemoryBarrier(0x1b);
        DAT_001540e0 = '\0';
      }
      else {
        if (uVar4 == 0x35) {
          iVar12 = 0x100;
        }
        else if (uVar4 < 0x11) {
          iVar12 = uVar4 << 4;
        }
        else {
          uVar13 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
          iVar12 = (uVar4 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
        }
        iVar3 = __aeabi_uidiv(param_2 + uVar9 * -0x40000,iVar12);
        pcVar17 = (char *)(iVar12 * iVar3 + uVar9 * 0x100000);
        pcVar5 = (char *)((uint)pcVar17 >> 0x14);
      }
    }
    else {
      iVar12 = FUN_0002ec30((*(byte *)((int)param_2 + 7) & 0x3f) >> 3);
      pcVar17 = (char *)((int)puVar18 - iVar12);
      pcVar5 = (char *)((uint)pcVar17 >> 0x14);
    }
    uVar4 = (uint)(byte)pcVar5[0x132240];
    if (uVar4 == 0) {
      if ((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
        if ((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      puVar14 = (uint *)(pcVar17 + (0x10 - DAT_00133fc0));
    }
    else {
      if (uVar4 == 0x35) {
        iVar12 = 0x100;
      }
      else if (uVar4 < 0x11) {
        iVar12 = uVar4 << 4;
      }
      else {
        uVar9 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
        iVar12 = (uVar4 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
      }
      iVar12 = __aeabi_uidiv((int)pcVar17 - ((uint)pcVar17 & 0xfff00000),iVar12);
      puVar14 = (uint *)(((uint)pcVar17 & 0xfff00000) + 0x100000 + (iVar12 + 1) * -0x10);
    }
    uVar4 = *puVar14;
  }
  else {
    uVar4 = param_2[2] & 0x1fffffff;
  }
  FUN_000d39f0(puVar18,uVar4 + 7 & 0xfffffff8,0xfa);
  cVar2 = DAT_001540e0;
  if ((int)((uint)*(byte *)((int)param_2 + 7) << 0x1f) < 0) {
    uVar9 = (uint)param_2 >> 0x14;
    uVar4 = (uint)(byte)(&DAT_00132240)[uVar9];
    if (uVar4 == 0) {
      do {
        ExclusiveAccess(0x1540e0);
        bVar21 = (bool)hasExclusiveAccess(0x1540e0);
      } while (!bVar21);
      DAT_001540e0 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar2 != '\0') {
        FUN_000335a4();
      }
      puVar14 = (uint *)0x0;
      if (DAT_00153fc8 != 0) {
        puVar14 = (uint *)0x0;
        puVar15 = DAT_00133fc4;
        do {
          puVar7 = puVar15 + 1;
          puVar10 = (uint *)*puVar15;
          if ((puVar10 <= param_2) &&
             ((uint)((int)param_2 - (int)puVar10) < (uint)((int)param_2 - (int)puVar14))) {
            puVar14 = puVar10;
          }
          puVar15 = puVar7;
        } while (DAT_00133fc4 + DAT_00153fc8 != puVar7);
        if (puVar14 != (uint *)0x0) {
          puVar10 = (uint *)*puVar14;
          if (puVar14 < puVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar14,0,puVar10,0);
          }
          puVar10 = (uint *)(puVar14[1] + (int)puVar10);
          if (puVar10 <= puVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar14,0,
                         puVar10,0);
          }
          if (param_2 < puVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar14,0,param_2,0);
          }
          if (param_2 < puVar10) {
            if ((DAT_00133fc0 - 1U & (uint)puVar14) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
            }
            puVar14 = (uint *)(DAT_00133fc0 + (int)puVar14);
            goto LAB_0003658c;
          }
        }
        puVar14 = (uint *)0x0;
      }
LAB_0003658c:
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = '\0';
    }
    else {
      if (uVar4 == 0x35) {
        iVar12 = 0x100;
      }
      else if (uVar4 < 0x11) {
        iVar12 = uVar4 << 4;
      }
      else {
        uVar13 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
        iVar12 = (uVar4 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
      }
      iVar3 = __aeabi_uidiv(param_2 + uVar9 * -0x40000,iVar12);
      puVar14 = (uint *)(iVar12 * iVar3 + uVar9 * 0x100000);
    }
  }
  else {
    iVar12 = FUN_0002ec30((*(byte *)((int)param_2 + 7) & 0x3f) >> 3);
    puVar14 = (uint *)((int)puVar18 - iVar12);
  }
  if (param_2 != puVar14) {
    if (*puVar14 != 0xcc6e96b9) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x97,"((alloc_magic[0])) == ((kAllocBegMagic))",0,*puVar14,0,0xcc6e96b9,0);
    }
    *puVar14 = 0;
    if ((uint *)puVar14[1] != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x9b,"((alloc_magic[1])) == ((reinterpret_cast<uptr>(m)))",0,(uint *)puVar14[1],
                   0,param_2,0);
    }
  }
  iVar12 = FUN_000da614();
  uVar4 = param_2[2];
  bVar21 = (uVar4 & 0x1fffffff) != 0x20000;
  if (bVar21) {
    uVar4 = uVar4 & 0x1fffffff;
  }
  *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
  cVar2 = DAT_001540e0;
  if (bVar21) goto LAB_000363e4;
  if ((int)((uint)*(byte *)((int)param_2 + 7) << 0x1f) < 0) {
    uVar4 = (uint)(byte)(&DAT_00132240)[(uint)param_2 >> 0x14];
    if (uVar4 == 0) {
      do {
        ExclusiveAccess(0x1540e0);
        bVar21 = (bool)hasExclusiveAccess(0x1540e0);
      } while (!bVar21);
      DAT_001540e0 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar2 != '\0') {
        FUN_000335a4();
      }
      if (DAT_00153fc8 == 0) {
LAB_00036932:
        pcVar5 = (char *)0x0;
        pcVar17 = pcVar5;
      }
      else {
        puVar18 = (uint *)0x0;
        puVar15 = DAT_00133fc4;
        do {
          puVar7 = puVar15 + 1;
          puVar10 = (uint *)*puVar15;
          if ((puVar10 <= param_2) &&
             ((uint)((int)param_2 - (int)puVar10) < (uint)((int)param_2 - (int)puVar18))) {
            puVar18 = puVar10;
          }
          puVar15 = puVar7;
        } while (DAT_00133fc4 + DAT_00153fc8 != puVar7);
        if (puVar18 == (uint *)0x0) goto LAB_00036932;
        puVar10 = (uint *)*puVar18;
        if (puVar18 < puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar18,0,puVar10,0);
        }
        puVar10 = (uint *)((int)puVar10 + puVar18[1]);
        if (puVar10 <= puVar18) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar18,0,puVar10,
                       0);
        }
        if (param_2 < puVar18) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar18,0,param_2,0);
        }
        if (puVar10 <= param_2) goto LAB_00036932;
        if ((DAT_00133fc0 - 1U & (uint)puVar18) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
        }
        pcVar5 = (char *)((uint)((int)puVar18 + DAT_00133fc0) >> 0x14);
        pcVar17 = (char *)((int)puVar18 + DAT_00133fc0);
      }
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = '\0';
    }
    else {
      if (uVar4 == 0x35) {
        iVar3 = 0x100;
      }
      else if (uVar4 < 0x11) {
        iVar3 = uVar4 << 4;
      }
      else {
        uVar9 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
        iVar3 = (uVar4 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
      }
      iVar16 = __aeabi_uidiv((int)param_2 - ((uint)param_2 & 0xfff00000),iVar3);
      pcVar17 = (char *)(iVar3 * iVar16 + ((uint)param_2 & 0xfff00000));
      pcVar5 = (char *)((uint)pcVar17 >> 0x14);
    }
  }
  else {
    iVar3 = FUN_0002ec30((*(byte *)((int)param_2 + 7) & 0x3f) >> 3);
    pcVar17 = (char *)((int)puVar18 - iVar3);
    pcVar5 = (char *)((uint)pcVar17 >> 0x14);
  }
  uVar4 = (uint)(byte)pcVar5[0x132240];
  if (uVar4 == 0) {
    if (((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) &&
       (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958), (DAT_00133fc0 - 1U & (uint)pcVar17) != 0)
       ) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",DAT_00133fc0,
                   0,0);
    }
    puVar18 = (uint *)(pcVar17 + (0x10 - DAT_00133fc0));
  }
  else {
    if (uVar4 == 0x35) {
      iVar3 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar3 = uVar4 << 4;
    }
    else {
      uVar9 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar3 = (uVar4 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
    }
    iVar3 = __aeabi_uidiv((int)pcVar17 - ((uint)pcVar17 & 0xfff00000),iVar3);
    puVar18 = (uint *)(((uint)pcVar17 & 0xfff00000) + 0x100000 + (iVar3 + 1) * -0x10);
  }
  uVar4 = *puVar18;
LAB_000363e4:
  *(uint *)(iVar12 + 0x18) = uVar4 + *(int *)(iVar12 + 0x18);
  cVar2 = DAT_001540e0;
  if (puVar14 != (uint *)0x0) {
    bVar1 = (&DAT_00132240)[(uint)puVar14 >> 0x14];
    uVar4 = (uint)bVar1;
    if (uVar4 != 0) {
      uVar11 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
      uVar22 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
      if (0x35 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",(uint)puVar14 >> 0x14,uVar22,0x36,0);
      }
      iVar16 = *param_1;
      iVar19 = uVar4 * 0x200;
      iVar12 = iVar16 + iVar19;
      iVar3 = *(int *)(iVar12 + 4);
      if (iVar3 != 0) {
LAB_000365c4:
        iVar8 = *(int *)(iVar16 + iVar19);
        if (iVar3 == iVar8) {
          FUN_00034ee0(iVar16,iVar12,&DAT_00132240,uVar4);
          iVar8 = *(int *)(iVar16 + iVar19);
        }
        iVar12 = *(int *)(iVar16 + 0x6c08);
        *(int *)(iVar16 + iVar19) = iVar8 + 1;
        *(uint **)(iVar16 + (iVar8 + uVar4 * 0x80 + 4) * 4) = puVar14;
        *(int *)(iVar16 + 0x6c08) = iVar12 - *(int *)(iVar16 + iVar19 + 8);
        return;
      }
      uVar9 = 1;
      iVar3 = iVar16;
LAB_00036a1a:
      *(uint *)(iVar3 + 0x208) = uVar9 * 0x10;
      *(undefined4 *)(iVar3 + 0x204) = 0x7c;
      if (uVar9 * 0x10 == 0x100) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0x10;
      }
      *(undefined4 *)(iVar3 + 0x20c) = uVar11;
      uVar13 = uVar9;
      iVar8 = iVar3;
LAB_00036a34:
      uVar9 = uVar13 + 1;
      iVar3 = iVar8 + 0x200;
      if (uVar9 == 0x35) {
        *(undefined4 *)(iVar8 + 0x404) = 0x7c;
        *(undefined4 *)(iVar8 + 0x408) = 0x100;
        *(undefined4 *)(iVar8 + 0x40c) = 0;
        goto LAB_00036a8c;
      }
      if (0x10 < uVar9) goto code_r0x00036a44;
      goto LAB_00036a1a;
    }
    if (((uint)puVar14 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
    }
    puVar15 = (undefined4 *)((int)puVar14 - DAT_00133fc0);
    do {
      ExclusiveAccess(0x1540e0);
      bVar21 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar21);
    DAT_001540e0 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_000335a4();
    }
    uVar4 = puVar15[3];
    puVar7 = (undefined4 *)DAT_00133fc4[uVar4];
    iVar12 = (int)puVar7 >> 0x1f;
    if (iVar12 != (int)puVar15 >> 0x1f || puVar7 != puVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",iVar12,puVar7,iVar12,puVar15,
                   (int)puVar15 >> 0x1f);
    }
    if (DAT_00153fc8 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",&DAT_00153e40,uVar4,0,DAT_00153fc8,0);
    }
    DAT_00153fc8 = DAT_00153fc8 - 1;
    iVar12 = puVar15[1];
    iVar3 = DAT_00133fc4[DAT_00153fc8];
    DAT_001540ec = DAT_001540ec - iVar12;
    DAT_00133fc4[uVar4] = iVar3;
    *(uint *)(iVar3 + 0xc) = uVar4;
    DAT_00153fd8 = DAT_00153fd8 - iVar12;
    DAT_00153fd4 = DAT_00153fd4 + 1;
    DAT_001540f0 = DAT_001540f0 - iVar12;
    DAT_00153fcc = 0;
    DataMemoryBarrier(0x1b);
    DAT_001540e0 = '\0';
    FUN_0002ece4(auStack_2c,*puVar15,puVar15[1]);
    FUN_000e5414(*puVar15,puVar15[1]);
  }
  return;
code_r0x00036a44:
  uVar6 = 0x100 << (uVar13 - 0xf >> 2 & 0xff);
  iVar20 = (uVar13 - 0xf & 3) * (uVar6 >> 2) + uVar6;
  uVar6 = __aeabi_uidiv(0x4000,iVar20);
  *(int *)(iVar8 + 0x408) = iVar20;
  *(undefined4 *)(iVar8 + 0x40c) = 0;
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if (0x3d < uVar6) {
    uVar6 = 0x3e;
  }
  bVar21 = uVar13 == 0x34;
  *(uint *)(iVar8 + 0x404) = uVar6 << 1;
  uVar13 = uVar9;
  iVar8 = iVar3;
  if (bVar21) {
LAB_00036a8c:
    iVar3 = *(int *)(iVar12 + 4);
    goto LAB_000365c4;
  }
  goto LAB_00036a34;
}
