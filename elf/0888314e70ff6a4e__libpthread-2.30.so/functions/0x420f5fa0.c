// 功能：创建线程。
// 名称：pthread_create
// 地址：0x420f5fa0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  size_t __n;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  __start_routine *p_Var12;
  __start_routine *extraout_r3;
  __start_routine *extraout_r3_00;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *__s;
  void *__s_00;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  undefined *local_74;
  uint local_70;
  uint local_6c;
  undefined4 *local_68;
  void *local_64;
  uint local_60;
  __start_routine *local_5c;
  pthread_t *local_58;
  uint local_54;
  char local_4a;
  char local_49;
  pthread_attr_t local_48;

  piVar9 = (int *)auStack_80;
  puVar5 = auStack_80;
  puVar23 = auStack_80;
  local_60 = (uint)(__attr == (pthread_attr_t *)0xffffffff);
  local_64 = __arg;
  local_5c = __start_routine;
  local_58 = __newthread;
  if ((int)__attr - 1U < 0xfffffffd || __attr == (pthread_attr_t *)0xfffffffe) {
    local_54 = 0;
  }
  else {
    do {
      ExclusiveAccess(0x421142d8);
      bVar24 = DAT_421142d8 == (undefined1 *)0x0;
      if (!bVar24) goto LAB_420f5fe8;
      bVar24 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar24);
    DAT_421142d8 = (undefined1 *)0x1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f5fe8:
    if (!bVar24) {
      FUN_420fdabc();
    }
    uVar3 = DAT_4211435c;
    __attr = &local_48;
    local_48.__align = DAT_42114340;
    local_48.__size[4] = (char)DAT_42114344;
    local_48.__size[5] = DAT_42114344._1_1_;
    local_48.__size[6] = DAT_42114344._2_1_;
    local_48.__size[7] = DAT_42114344._3_1_;
    local_48.__size[8] = (char)DAT_42114348;
    local_48.__size[9] = DAT_42114348._1_1_;
    local_48.__size[10] = DAT_42114348._2_1_;
    local_48.__size[0xb] = DAT_42114348._3_1_;
    local_48.__size[0xc] = (char)DAT_4211434c;
    local_48.__size[0xd] = DAT_4211434c._1_1_;
    local_48.__size[0xe] = DAT_4211434c._2_1_;
    local_48.__size[0xf] = DAT_4211434c._3_1_;
    local_48.__size[0x10] = (char)DAT_42114350;
    local_48.__size[0x11] = DAT_42114350._1_1_;
    local_48.__size[0x12] = DAT_42114350._2_1_;
    local_48.__size[0x13] = DAT_42114350._3_1_;
    local_48.__size[0x14] = (undefined1)DAT_42114354;
    local_48.__size[0x15] = DAT_42114354._1_1_;
    local_48.__size[0x16] = DAT_42114354._2_1_;
    local_48.__size[0x17] = DAT_42114354._3_1_;
    local_48.__size._24_4_ = DAT_42114358;
    local_48.__size[0x1c] = (undefined1)DAT_4211435c;
    local_48.__size[0x1d] = DAT_4211435c._1_1_;
    local_48.__size[0x1e] = DAT_4211435c._2_1_;
    local_48.__size[0x1f] = DAT_4211435c._3_1_;
    if (DAT_4211435c == 0) {
      local_54 = DAT_4211435c;
    }
    else {
      iVar2 = __libc_alloca_cutoff(DAT_4211435c);
      if (uVar3 < 0x1001 || iVar2 != 0) {
        local_54 = 0;
        iVar2 = -(uVar3 + 7 & 0xfffffff8);
        puVar23 = auStack_80 + iVar2;
        puVar5 = auStack_80 + iVar2 + 8;
      }
      else {
        puVar5 = malloc(uVar3);
        if (puVar5 == (undefined1 *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142d8);
            bVar24 = (bool)hasExclusiveAccess(0x421142d8);
          } while (!bVar24);
          if ((int)DAT_421142d8 < 2) {
            DAT_421142d8 = puVar5;
            return 0xc;
          }
          DAT_421142d8 = puVar5;
          FUN_420ffc30(&DAT_421142d8,0x81,1);
          return 0xc;
        }
        local_54 = 1;
      }
      local_48.__size._24_4_ = memcpy(puVar5,(void *)local_48.__size._24_4_,uVar3);
      puVar5 = puVar23;
    }
    iVar2 = (int)DAT_421142d8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142d8);
      bVar24 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar24);
    DAT_421142d8 = (undefined1 *)0x0;
    piVar9 = (int *)puVar5;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142d8,0x81,1);
    }
  }
  uVar3 = __getpagesize();
  uVar13 = uVar3 - 1;
  if ((uVar3 & uVar13) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("powerof2 (pagesize_m1 + 1)","allocatestack.c",0x1a2,"allocate_stack");
  }
  uVar17 = *(uint *)((int)__attr + 0x14);
  if (uVar17 != 0) {
    if (-1 < *(int *)((int)__attr + 8) << 0x1c) goto LAB_420f60ca;
    iVar2 = *(int *)((int)__attr + 0x10);
    uVar21 = uVar17;
LAB_420f639a:
    if (DAT_42114334 + 0x800U <= uVar17) goto LAB_420f63aa;
LAB_420f6376:
    iVar2 = 0x16;
    goto LAB_420f6378;
  }
  do {
    ExclusiveAccess(0x421142d8);
    bVar24 = DAT_421142d8 == (undefined1 *)0x0;
    if (!bVar24) goto LAB_420f6096;
    bVar24 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar24);
  DAT_421142d8 = (undefined1 *)0x1;
  DataMemoryBarrier(0x1b);
  bVar24 = true;
LAB_420f6096:
  if (!bVar24) {
    FUN_420fdabc();
  }
  uVar21 = DAT_42114354;
  iVar2 = (int)DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar24 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar24);
  DAT_421142d8 = (undefined1 *)0x0;
  if (1 < iVar2) {
    FUN_420ffc30(&DAT_421142d8,0x81,1);
  }
  uVar17 = uVar21;
  if (-1 < *(int *)((int)__attr + 8) << 0x1c) {
LAB_420f60ca:
    uVar21 = _DAT_42115958;
    uVar17 = uVar17 & ~DAT_42114328;
    if (uVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size != 0","allocatestack.c",0x211,"allocate_stack");
    }
    uVar15 = uVar13 + *(uint *)((int)__attr + 0xc) & -uVar3;
    if (((uVar15 < *(uint *)((int)__attr + 0xc)) ||
        (uVar20 = uVar17 + uVar15, CARRY4(uVar17,uVar15))) ||
       (uVar18 = 0, uVar20 < (-uVar3 & uVar13 + DAT_42114334 + 0x800 + uVar15))) goto LAB_420f6376;
    local_74 = &_rtld_global;
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = DAT_421142e4 == 0;
      if (!bVar24) goto LAB_420f613c;
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f613c:
    if (!bVar24) {
      FUN_420fdabc();
    }
    iVar2 = DAT_421142e4;
    local_6c = (uVar21 & 1) << 2;
    local_70 = local_6c | 3;
    if ((undefined4 **)DAT_421122b8 != &DAT_421122b8) {
      puVar14 = (undefined4 *)0x0;
      puVar10 = DAT_421122b8;
LAB_420f616c:
      do {
        if ((int)puVar10[2] < 1) {
          uVar3 = puVar10[0x91];
          if (uVar20 <= uVar3) {
            __s = puVar10 + -0x18;
            if (uVar20 == uVar3) goto LAB_420f619e;
            if (puVar14 != (undefined4 *)0x0) {
              puVar10 = (undefined4 *)*puVar10;
              if (uVar3 < (uint)puVar14[0xa9]) {
                puVar14 = __s;
              }
              if ((undefined4 **)puVar10 == &DAT_421122b8) break;
              goto LAB_420f616c;
            }
            puVar14 = __s;
          }
        }
        puVar10 = (undefined4 *)*puVar10;
      } while ((undefined4 **)puVar10 != &DAT_421122b8);
      __s = puVar14;
      if (puVar14 == (undefined4 *)0x0) goto LAB_420f65d6;
LAB_420f619e:
      if (uVar20 * 4 < (uint)__s[0xa9]) goto LAB_420f65d6;
      local_78 = __s + 0x18;
      __s[0x86] = 0xffffffff;
      uVar4 = FUN_420f4ef0(local_78);
      FUN_420f4f8c(uVar4,&DAT_421122c0);
      iVar2 = DAT_421142e4;
      DAT_421142e0 = DAT_421142e0 - __s[0xa9];
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x421142e4);
        bVar24 = (bool)hasExclusiveAccess(0x421142e4);
      } while (!bVar24);
      DAT_421142e4 = 0;
      if (1 < iVar2) {
        FUN_420ffc30(&DAT_421142e4,0x81,1,0);
      }
      local_6c = __s[0xa9];
      __s_00 = (void *)__s[0x130];
      __s[0x21] = 0;
      iVar2 = *(int *)((int)__s_00 + -8);
      local_68 = (undefined4 *)__s[0xa8];
      __s[0x1f] = 0;
      __s[0x91] = 0;
      if (iVar2 == 0) {
        __n = 8;
      }
      else {
        do {
          uVar18 = uVar18 + 1;
          free(*(void **)((int)__s_00 + uVar18 * 8 + 4));
        } while (uVar18 < *(uint *)((int)__s_00 + -8));
        __n = (*(uint *)((int)__s_00 + -8) + 1) * 8;
      }
      puVar10 = __s + 0x130;
      memset(__s_00,0,__n);
      _dl_allocate_tls_init(puVar10);
LAB_420f624a:
      if ((uint)__s[0xaa] < uVar15) {
        iVar2 = __mprotect(local_68,uVar15,0);
        if (iVar2 != 0) goto LAB_420f6834;
LAB_420f67d8:
        __s[0xaa] = uVar15;
      }
      else {
        uVar3 = __s[0xaa] - uVar15;
        if (local_6c - uVar20 < uVar3) {
          iVar2 = __mprotect((int)local_68 + uVar15,uVar3,local_70);
          if (iVar2 == 0) goto LAB_420f67d8;
LAB_420f6834:
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = DAT_421142e4 == 0;
            if (!bVar24) goto LAB_420f6848;
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 1;
          DataMemoryBarrier(0x1b);
          bVar24 = true;
LAB_420f6848:
          if (!bVar24) {
            FUN_420fdabc();
          }
          FUN_420f4ef0(local_78);
          iVar2 = DAT_421142e4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 0;
          if (1 < iVar2) {
            FUN_420ffc30(&DAT_421142e4,0x81,1);
          }
          _dl_deallocate_tls(puVar10,0);
          __munmap(local_68,local_6c);
          piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar2 = *piVar9;
          goto LAB_420f6800;
        }
      }
      __s[0xab] = uVar15;
LAB_420f6268:
      local_68 = __s + 0x8d;
      iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar13 = *(uint *)((int)__attr + 8);
      uVar4 = *(undefined4 *)(iVar16 + -0x28c);
      uVar6 = *(undefined4 *)(iVar16 + -0x288);
      uVar7 = *(undefined4 *)(iVar16 + -0x284);
      uVar11 = *(undefined4 *)(iVar16 + -0x280);
      uVar3 = *(uint *)(iVar16 + -0x438);
      __s[0x8b] = local_5c;
      uVar22 = *(undefined4 *)(iVar16 + -0x29c);
      uVar3 = uVar3 & 0x60 | uVar13 & 0xffffff9f;
      puVar10 = __s;
      if ((uVar13 & 1) == 0) {
        puVar10 = (undefined4 *)0x0;
      }
      __s[0x8c] = local_64;
      local_5c = *(__start_routine **)(iVar16 + -0x298);
      __s[0x87] = puVar10;
      __s[0x22] = uVar3;
      __s[0x85] = 0;
      __s[0x1e] = 0;
      *(char *)(__s + 0x12d) = (char)local_60;
      __s[0x1d] = 0xffffffec;
      __s[0x1c] = __s + 0x1c;
      *local_68 = uVar4;
      __s[0x8e] = uVar6;
      __s[0x8f] = uVar7;
      __s[0x90] = uVar11;
      p_Var12 = (__start_routine *)(__s + -0x130);
      __s[0x84] = *(undefined4 *)(iVar16 + -0x43c);
      __s[0x89] = uVar22;
      __s[0x8a] = local_5c;
      if (((uVar13 & 2) != 0) && ((uVar13 & 0x60) != 0)) {
        if ((uVar13 & 0x40) != 0) {
          uVar3 = uVar3 | 0x40;
          uVar4 = *(undefined4 *)(__attr->__size + 4);
          __s[0x22] = uVar3;
          __s[0x8a] = uVar4;
        }
        if ((uVar13 & 0x20) != 0) {
          uVar3 = uVar3 | 0x20;
          lVar8 = __attr->__align;
          __s[0x22] = uVar3;
          __s[0x89] = lVar8;
        }
        if ((uVar3 & 0x60) != 0x60) {
          if ((uVar3 & 0x40) == 0) {
            uVar4 = FUN_420ffc30();
            __s[0x8a] = uVar4;
            uVar3 = __s[0x22] | 0x40;
            __s[0x22] = uVar3;
            p_Var12 = extraout_r3;
          }
          if ((uVar3 & 0x20) == 0) {
            FUN_420ffc30(0,__s + 0x89);
            __s[0x22] = __s[0x22] | 0x20;
            p_Var12 = extraout_r3_00;
          }
        }
      }
      if (DAT_421122b4 == 1) {
        local_5c = p_Var12;
        _IO_enable_locks();
      }
      iVar2 = DAT_421122b4;
      *local_58 = (pthread_t)__s;
      do {
        do {
          ExclusiveAccess(0x421122b4);
          bVar24 = DAT_421122b4 == iVar2;
          if (!bVar24) goto LAB_420f632e;
          bVar24 = (bool)hasExclusiveAccess(0x421122b4);
        } while (!bVar24);
        DataMemoryBarrier(0x1b);
        bVar24 = true;
        DAT_421122b4 = iVar2 + 1;
LAB_420f632e:
        if (bVar24) goto code_r0x420f6332;
        iVar2 = DAT_421122b4;
      } while( true );
    }
LAB_420f65d6:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 0;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142e4,0x81,1);
    }
    *piVar9 = 0xffffffff;
    piVar9[1] = 0;
    local_68 = (undefined4 *)__mmap(0,uVar20);
    if (local_68 == (undefined4 *)0xffffffff) {
      piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar9;
    }
    else {
      if (local_68 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mem != NULL","allocatestack.c",0x23a,"allocate_stack");
      }
      puVar10 = (undefined4 *)((uVar20 - DAT_42114334) + (int)local_68 & ~DAT_42114328);
      __s = puVar10 + -0x130;
      if (((uVar15 == 0) || (iVar2 = __mprotect((int)local_68 + uVar15,uVar17,local_70), iVar2 == 0)
          ) || (piVar19 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar19 == 0)) {
        puVar10[-0x87] = uVar20;
        puVar10[-0x86] = uVar15;
        puVar14 = DAT_42114330;
        puVar10[-0x88] = local_68;
        puVar10[-0xcd] = puVar10 + -0x10d;
        *__s = 1;
        *puVar14 = 1;
        puVar10[-0xaa] = 0xffffffff;
        DAT_42114338 = 1;
        iVar2 = _dl_allocate_tls(puVar10);
        if (iVar2 != 0) {
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = DAT_421142e4 == 0;
            if (!bVar24) goto LAB_420f66ba;
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 1;
          DataMemoryBarrier(0x1b);
          bVar24 = true;
LAB_420f66ba:
          if (!bVar24) {
            FUN_420fdabc();
          }
          local_78 = puVar10 + -0x118;
          FUN_420f4f8c(local_78,&DAT_421122c0);
          iVar2 = DAT_421142e4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 0;
          if (1 < iVar2) {
            FUN_420ffc30(&DAT_421142e4,0x81,1);
          }
          uVar3 = *(uint *)(local_74 + 0x804) & 1;
          if (local_6c != 0) {
            uVar3 = 0;
          }
          if ((uVar3 != 0) && (iVar2 = FUN_420f4fbc(__s), iVar2 != 0)) {
            __munmap(local_68,uVar20);
            goto joined_r0x420f65ce;
          }
          local_6c = uVar20;
          goto LAB_420f624a;
        }
        piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*piVar9 != 0xc) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("errno == ENOMEM","allocatestack.c",0x271,"allocate_stack");
        }
        __munmap(local_68,uVar20);
        iVar2 = *piVar9;
      }
      else {
        __munmap(local_68,uVar20);
        iVar2 = *piVar19;
      }
    }
LAB_420f6800:
    if (iVar2 == 0) {
      p_Ram0000022c = local_5c;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x420f6a22);
      (*pcVar1)();
    }
    goto joined_r0x420f65ce;
  }
  iVar2 = *(int *)((int)__attr + 0x10);
  uVar17 = *(uint *)((int)__attr + 0x14);
  if (uVar17 != 0) {
    goto LAB_420f639a;
  }
LAB_420f63aa:
  uVar3 = iVar2 - DAT_42114334 & DAT_42114328;
  if (uVar21 <= uVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size > adj","allocatestack.c",0x1ca,"allocate_stack");
  }
  __s = (undefined4 *)(((iVar2 - DAT_42114334) - 0x4c0U) - uVar3);
  memset(__s,0,0x4c0);
  __s[0xa8] = iVar2 - uVar21;
  __s[0xa9] = uVar21;
  puVar10 = DAT_42114330;
  *__s = 1;
  __s[99] = __s + 0x23;
  *(undefined1 *)((int)__s + 0x20e) = 1;
  *puVar10 = 1;
  __s[0x86] = 0xffffffff;
  DAT_42114338 = 1;
  iVar2 = _dl_allocate_tls(__s + 0x130);
  if (iVar2 != 0) {
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = DAT_421142e4 == 0;
      if (!bVar24) goto LAB_420f6436;
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f6436:
    if (!bVar24) {
      FUN_420fdabc();
    }
    puVar10 = __s + 0x18;
    __s[0x18] = DAT_421142e8;
    __s[0x19] = &DAT_421142e8;
    DAT_421142e8[1] = puVar10;
    iVar2 = DAT_421142e4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 0;
    DAT_421142e8 = puVar10;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142e4,0x81,1);
    }
    goto LAB_420f6268;
  }
  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*piVar9 != 0xc) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("errno == ENOMEM","allocatestack.c",0x1f9,"allocate_stack");
  }
LAB_420f65d2:
  iVar2 = 0xb;
LAB_420f6378:
  if (local_54 != 0) {
    free((void *)local_48.__size._24_4_);
  }
  return iVar2;
code_r0x420f6332:
  local_4a = '\0';
  local_49 = '\0';
  if ((*(char *)(iVar16 + -0x2b3) == '\0') || (-1 < (int)((DAT_421142f0 | __s[0x8d]) << 0x18))) {
    *piVar9 = (int)&local_49;
    iVar2 = FUN_420f4fe8(__s,__attr,&local_4a);
    if (iVar2 != 0) goto LAB_420f6580;
  }
  else {
    *piVar9 = (int)&local_49;
    local_4a = '\x01';
    iVar2 = FUN_420f4fe8(__s,__attr,&local_4a);
    if (iVar2 != 0) {
LAB_420f6580:
      if (local_49 == '\0') {
        DAT_421122b4 = DAT_421122b4 + -1;
        do {
          ExclusiveAccess(0x421122b4);
          bVar24 = (bool)hasExclusiveAccess(0x421122b4);
        } while (!bVar24);
        DataMemoryBarrier(0x1b);
        piVar9 = __s + 0x86;
        do {
          ExclusiveAccess(piVar9);
          iVar16 = *piVar9;
          bVar24 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar24);
        *piVar9 = 0;
        DataMemoryBarrier(0x1b);
        if (((iVar16 == -2) && (uVar3 = FUN_420ffc30(piVar9,0x81,1), 0xfffff000 < uVar3)) &&
           ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        FUN_420f52b0(__s);
      }
      else if (local_4a == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("stopped_start","pthread_create.c",0x33f,"__pthread_create_2_1");
      }
joined_r0x420f65ce:
      if (iVar2 != 0xc) goto LAB_420f6378;
      goto LAB_420f65d2;
    }
    if (local_4a == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("stopped_start","pthread_create.c",0x31c,"__pthread_create_2_1");
    }
    if (*(char *)((int)__s + 0x20f) == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pd->stopped_start","pthread_create.c",0x31d,"__pthread_create_2_1");
    }
    __s[0x90] = __s;
    __s[0x8f] = 8;
    do {
      puVar10 = DAT_421142f8;
      __s[0x91] = DAT_421142f8;
      do {
        ExclusiveAccess(0x421142f8);
        bVar24 = DAT_421142f8 == puVar10;
        if (!bVar24) goto LAB_420f6760;
        bVar24 = (bool)hasExclusiveAccess(0x421142f8);
      } while (!bVar24);
      DataMemoryBarrier(0x1b);
      bVar24 = true;
      DAT_421142f8 = __s;
LAB_420f6760:
    } while (!bVar24);
    FUN_420f4ecc();
  }
  if (local_4a != '\0') {
    piVar9 = __s + 0x85;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar2 = *piVar9;
      bVar24 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar24);
    *piVar9 = 0;
    if (1 < iVar2) {
      FUN_420ffc30(piVar9,0x81,1);
    }
  }
  iVar2 = 0;
  *(undefined4 *)(iVar16 + -0x4c0) = 1;
  goto LAB_420f6378;
}
