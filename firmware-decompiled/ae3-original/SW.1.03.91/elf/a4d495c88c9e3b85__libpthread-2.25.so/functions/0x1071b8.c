// 功能：创建线程。
// rea decompile_all
// name: pthread_create
// address: 0x1071b8
// body: available
// range: 0x1071b8-0x107de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x107bb0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107c88 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107cf0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107d10 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107d30 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107d50 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107d80 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107da0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  undefined4 *puVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  undefined **ppuVar15;
  long lVar16;
  undefined1 *__dest;
  undefined *puVar17;
  size_t sVar18;
  undefined4 uVar19;
  ulong uVar20;
  undefined **ppuVar21;
  undefined **ppuVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined8 *puVar25;
  undefined1 auStack_150 [128];
  undefined **local_70;
  undefined *local_60;
  undefined *local_58;
  char local_3a;
  char local_39;
  pthread_attr_t local_38;
  
  bVar9 = false;
  if (__attr == (pthread_attr_t *)0x0) {
    do {
      iVar13 = __default_pthread_attr_lock;
      if (__default_pthread_attr_lock != 0) break;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
      if (bVar9) {
        __default_pthread_attr_lock = 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar13 != 0) {
      __lll_lock_wait_private();
    }
    uVar20 = DAT_0012b380;
    local_38.__align = __default_pthread_attr;
    local_38.__size[8] = (char)DAT_0012b358;
    local_38.__size[9] = DAT_0012b358._1_1_;
    local_38.__size[10] = DAT_0012b358._2_1_;
    local_38.__size[0xb] = DAT_0012b358._3_1_;
    local_38.__size[0xc] = DAT_0012b358._4_1_;
    local_38.__size[0xd] = DAT_0012b358._5_1_;
    local_38.__size[0xe] = DAT_0012b358._6_1_;
    local_38.__size[0xf] = DAT_0012b358._7_1_;
    local_38.__size[0x10] = (char)DAT_0012b360;
    local_38.__size[0x11] = DAT_0012b360._1_1_;
    local_38.__size[0x12] = DAT_0012b360._2_1_;
    local_38.__size[0x13] = DAT_0012b360._3_1_;
    local_38.__size[0x14] = DAT_0012b360._4_1_;
    local_38.__size[0x15] = DAT_0012b360._5_1_;
    local_38.__size[0x16] = DAT_0012b360._6_1_;
    local_38.__size[0x17] = DAT_0012b360._7_1_;
    local_38.__size[0x18] = (char)DAT_0012b368;
    local_38.__size[0x19] = DAT_0012b368._1_1_;
    local_38.__size[0x1a] = DAT_0012b368._2_1_;
    local_38.__size[0x1b] = DAT_0012b368._3_1_;
    local_38.__size[0x1c] = DAT_0012b368._4_1_;
    local_38.__size[0x1d] = DAT_0012b368._5_1_;
    local_38.__size[0x1e] = DAT_0012b368._6_1_;
    local_38.__size[0x1f] = DAT_0012b368._7_1_;
    local_38.__size._32_8_ = DAT_0012b370;
    local_38.__size._40_8_ = DAT_0012b378;
    local_38.__size[0x30] = (undefined1)DAT_0012b380;
    local_38.__size[0x31] = DAT_0012b380._1_1_;
    local_38.__size[0x32] = DAT_0012b380._2_1_;
    local_38.__size[0x33] = DAT_0012b380._3_1_;
    local_38.__size[0x34] = DAT_0012b380._4_1_;
    local_38.__size[0x35] = DAT_0012b380._5_1_;
    local_38.__size[0x36] = DAT_0012b380._6_1_;
    local_38.__size[0x37] = DAT_0012b380._7_1_;
    if (DAT_0012b380 == 0) {
      bVar9 = false;
    }
    else {
      if ((DAT_0012b380 < 0x8001) || (iVar13 = __libc_alloca_cutoff(DAT_0012b380), iVar13 != 0)) {
        bVar9 = false;
        __dest = auStack_150 + (0x80 - (uVar20 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        __dest = malloc(uVar20);
        if (__dest == (undefined1 *)0x0) {
          do {
            iVar13 = __default_pthread_attr_lock;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
            if (bVar9) {
              cVar8 = ExclusiveMonitorsStatus();
              __default_pthread_attr_lock = 0;
            }
          } while (cVar8 != '\0');
          if (iVar13 < 2) {
            return 0xc;
          }
          CallSupervisor(0);
          return 0xc;
        }
        bVar9 = true;
      }
      local_38.__size._40_8_ = memcpy(__dest,(void *)local_38.__size._40_8_,uVar20);
    }
    do {
      iVar13 = __default_pthread_attr_lock;
      cVar8 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
      if (bVar12) {
        __default_pthread_attr_lock = 0;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    __attr = &local_38;
    if (1 < iVar13) {
      CallSupervisor(0);
    }
  }
  iVar13 = __getpagesize();
  uVar20 = (ulong)(iVar13 + -1);
  if ((uVar20 + 1 & uVar20) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("powerof2 (pagesize_m1 + 1)","allocatestack.c",0x163,"allocate_stack");
  }
  puVar23 = *(undefined **)((long)__attr + 0x20);
  if (puVar23 != (undefined *)0x0) {
    if ((*(uint *)((long)__attr + 8) >> 3 & 1) == 0) goto LAB_00107260;
    lVar16 = *(long *)((long)__attr + 0x18);
    puVar24 = puVar23;
LAB_0010756c:
    if ((undefined *)(__static_tls_size + 0x800U) <= puVar23) goto LAB_00107778;
LAB_00107580:
    iVar13 = 0x16;
    goto LAB_00107534;
  }
  do {
    iVar3 = __default_pthread_attr_lock;
    if (__default_pthread_attr_lock != 0) break;
    cVar8 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar12) {
      __default_pthread_attr_lock = 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  if (iVar3 != 0) {
    __lll_lock_wait_private();
  }
  do {
    iVar3 = __default_pthread_attr_lock;
    cVar8 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar12) {
      __default_pthread_attr_lock = 0;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  if (1 < iVar3) {
    CallSupervisor(0);
  }
  puVar23 = DAT_0012b370;
  if ((*(uint *)((long)__attr + 8) >> 3 & 1) == 0) {
LAB_00107260:
    uVar4 = _DAT_0012d1f8;
    uVar2 = (ulong)puVar23 & (__static_tls_align_m1 ^ 0xffffffffffffffff);
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size != 0","allocatestack.c",0x1e0,"allocate_stack");
    }
    puVar23 = (undefined *)((ulong)(*(undefined **)((long)__attr + 0x10) + uVar20) & (long)-iVar13);
    if (((puVar23 < *(undefined **)((long)__attr + 0x10)) ||
        (puVar24 = puVar23 + uVar2, puVar24 < puVar23)) ||
       (puVar24 < (undefined *)
                  ((ulong)(puVar23 + __static_tls_size + 0x800 + uVar20) & (long)-iVar13)))
    goto LAB_00107580;
    do {
      iVar13 = stack_cache_lock;
      if (stack_cache_lock != 0) break;
      cVar8 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
      if (bVar12) {
        stack_cache_lock = 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar13 != 0) {
      __lll_lock_wait_private();
    }
    uVar14 = (uVar4 & 1) << 2 | 3;
    if ((undefined **)stack_cache != &stack_cache) {
      ppuVar21 = (undefined **)0x0;
      ppuVar15 = (undefined **)stack_cache;
      do {
        while( true ) {
          ppuVar22 = ppuVar15 + -0x18;
          if (*(int *)(ppuVar15 + 2) < 1) break;
LAB_00107318:
          ppuVar15 = (undefined **)*ppuVar15;
          ppuVar22 = ppuVar21;
          if (ppuVar15 == &stack_cache) goto LAB_00107360;
        }
        puVar17 = ppuVar15[0x7b];
        if (puVar17 < puVar24) goto LAB_00107318;
        if (puVar24 == puVar17) break;
        if (ppuVar21 == (undefined **)0x0) {
          ppuVar21 = ppuVar22;
          goto LAB_00107318;
        }
        ppuVar15 = (undefined **)*ppuVar15;
        if (puVar17 < ppuVar21[0x93]) {
          ppuVar21 = ppuVar22;
        }
        ppuVar22 = ppuVar21;
      } while (ppuVar15 != &stack_cache);
LAB_00107360:
      if ((ppuVar22 == (undefined **)0x0) || ((undefined *)((long)puVar24 * 4) < ppuVar22[0x93]))
      goto LAB_001078d0;
      local_70 = ppuVar22 + 0x18;
      *(undefined4 *)((long)ppuVar22 + 0x41c) = 0xffffffff;
      ppuVar21 = local_70;
      stack_list_del(local_70);
      stack_list_add(ppuVar21,&stack_used);
      stack_cache_actsize = stack_cache_actsize - (long)ppuVar22[0x93];
      do {
        iVar13 = stack_cache_lock;
        cVar8 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
        if (bVar12) {
          stack_cache_lock = 0;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (1 < iVar13) {
        CallSupervisor(0);
      }
      puVar17 = ppuVar22[0xde];
      local_60 = ppuVar22[0x92];
      local_58 = ppuVar22[0x93];
      lVar16 = *(long *)(puVar17 + -0x10);
      ppuVar22[0x1f] = (undefined *)0x0;
      *(undefined4 *)(ppuVar22 + 0x21) = 0;
      ppuVar22[0x8c] = (undefined *)0x0;
      if (lVar16 == 0) {
        sVar18 = 0x10;
      }
      else {
        uVar20 = 0;
        puVar25 = (undefined8 *)(puVar17 + 0x18);
        do {
          uVar20 = uVar20 + 1;
          free((void *)*puVar25);
          puVar25 = puVar25 + 2;
        } while (uVar20 < *(ulong *)(puVar17 + -0x10));
        sVar18 = (*(ulong *)(puVar17 + -0x10) + 1) * 0x10;
      }
      memset(puVar17,0,sVar18);
      _dl_allocate_tls_init(ppuVar22 + 0xde);
LAB_0010742c:
      if (ppuVar22[0x94] < puVar23) {
        iVar13 = mprotect(local_60,(size_t)puVar23,0);
        if (iVar13 != 0) goto LAB_00107a44;
LAB_00107ad0:
        ppuVar22[0x94] = puVar23;
      }
      else {
        sVar18 = (long)ppuVar22[0x94] - (long)puVar23;
        if ((ulong)((long)local_58 - (long)puVar24) < sVar18) {
          iVar13 = mprotect(local_60 + (long)puVar23,sVar18,uVar14);
          if (iVar13 == 0) goto LAB_00107ad0;
LAB_00107a44:
          do {
            iVar13 = stack_cache_lock;
            if (stack_cache_lock != 0) break;
            cVar8 = '\x01';
            bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
            if (bVar12) {
              stack_cache_lock = 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar13 != 0) {
            __lll_lock_wait_private();
          }
          stack_list_del(local_70);
          do {
            iVar13 = stack_cache_lock;
            cVar8 = '\x01';
            bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
            if (bVar12) {
              stack_cache_lock = 0;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (1 < iVar13) {
            CallSupervisor(0);
          }
          _dl_deallocate_tls(ppuVar22 + 0xde,0,1 < iVar13,0);
          munmap(local_60,(size_t)local_58);
          goto LAB_00107a9c;
        }
      }
      ppuVar22[0x95] = puVar23;
      goto LAB_00107450;
    }
LAB_001078d0:
    do {
      iVar13 = stack_cache_lock;
      cVar8 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
      if (bVar12) {
        stack_cache_lock = 0;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (1 < iVar13) {
      CallSupervisor(0);
    }
    local_60 = mmap((void *)0x0,(size_t)puVar24,uVar14,0x20022,-1,0);
    puVar10 = __libc_multiple_threads_ptr;
    if (local_60 == (undefined *)0xffffffffffffffff) {
LAB_00107a9c:
      puVar23 = PTR_00126f88;
      lVar16 = tpidr_el0;
      iVar13 = *(int *)(puVar23 + lVar16);
    }
    else {
      if (local_60 == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mem != NULL","allocatestack.c",0x206,"allocate_stack");
      }
      uVar20 = (ulong)(local_60 + ((long)puVar24 - __static_tls_size)) &
               (__static_tls_align_m1 ^ 0xffffffffffffffff);
      ppuVar22 = (undefined **)(uVar20 - 0x6f0);
      *(undefined4 *)ppuVar22 = 1;
      *(ulong *)(uVar20 - 0x3e0) = uVar20 - 0x5e0;
      *(undefined **)(uVar20 - 0x260) = local_60;
      *(undefined **)(uVar20 - 600) = puVar24;
      *puVar10 = 1;
      *(undefined4 *)(uVar20 - 0x2d4) = 0xffffffff;
      __pthread_multiple_threads = 1;
      lVar16 = _dl_allocate_tls();
      if (lVar16 != 0) {
        do {
          iVar13 = stack_cache_lock;
          if (stack_cache_lock != 0) break;
          cVar8 = '\x01';
          bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
          if (bVar12) {
            stack_cache_lock = 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar13 != 0) {
          __lll_lock_wait_private();
        }
        local_70 = (undefined **)(uVar20 - 0x630);
        stack_list_add(local_70,&stack_used);
        do {
          iVar13 = stack_cache_lock;
          cVar8 = '\x01';
          bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
          if (bVar12) {
            stack_cache_lock = 0;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (1 < iVar13) {
          CallSupervisor(0);
        }
        local_58 = puVar24;
        if (((_DAT_0012d1f8 & (uVar4 & 1) == 0) == 0) ||
           (iVar13 = change_stack_perm(ppuVar22,_DAT_0012d1f8,1 < iVar13,0), iVar13 == 0))
        goto LAB_0010742c;
        munmap(local_60,(size_t)puVar24);
        goto LAB_001076d8;
      }
      puVar23 = PTR_00126f88;
      lVar16 = tpidr_el0;
      if (*(int *)(puVar23 + lVar16) != 0xc) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("errno == ENOMEM","allocatestack.c",0x249,"allocate_stack");
      }
      munmap(local_60,(size_t)puVar24);
      iVar13 = *(int *)(puVar23 + lVar16);
    }
    if (iVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0x107abc);
      p_Ram0000000000000438 = __start_routine;
      (*pcVar11)();
    }
LAB_001076d8:
    if (iVar13 != 0xc) goto LAB_00107534;
  }
  else {
    lVar16 = *(long *)((long)__attr + 0x18);
    puVar23 = *(undefined **)((long)__attr + 0x20);
    puVar24 = DAT_0012b370;
    if (puVar23 != (undefined *)0x0) goto LAB_0010756c;
LAB_00107778:
    puVar23 = (undefined *)(lVar16 - __static_tls_size & __static_tls_align_m1);
    if (puVar24 <= puVar23) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size > adj","allocatestack.c",0x18b,"allocate_stack");
    }
    ppuVar22 = (undefined **)(((lVar16 - __static_tls_size) - 0x6f0U) - (long)puVar23);
    memset(ppuVar22,0,0x6f0);
    ppuVar22[0x62] = (undefined *)(ppuVar22 + 0x22);
    puVar10 = __libc_multiple_threads_ptr;
    *(undefined4 *)ppuVar22 = 1;
    *(undefined1 *)((long)ppuVar22 + 0x412) = 1;
    ppuVar22[0x92] = (undefined *)(lVar16 - (long)puVar24);
    ppuVar22[0x93] = puVar24;
    *puVar10 = 1;
    *(undefined4 *)((long)ppuVar22 + 0x41c) = 0xffffffff;
    __pthread_multiple_threads = 1;
    lVar16 = _dl_allocate_tls(ppuVar22 + 0xde);
    if (lVar16 != 0) {
      do {
        iVar13 = stack_cache_lock;
        if (stack_cache_lock != 0) break;
        cVar8 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
        if (bVar12) {
          stack_cache_lock = 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar13 != 0) {
        __lll_lock_wait_private();
      }
      ppuVar21 = ppuVar22 + 0x18;
      ppuVar22[0x18] = (undefined *)__stack_user;
      ppuVar22[0x19] = (undefined *)&__stack_user;
      __stack_user[1] = (undefined *)ppuVar21;
      DataMemoryBarrier(2,3);
      do {
        iVar13 = stack_cache_lock;
        cVar8 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
        if (bVar12) {
          stack_cache_lock = 0;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      __stack_user = ppuVar21;
      if (1 < iVar13) {
        CallSupervisor(0);
      }
LAB_00107450:
      lVar16 = tpidr_el0;
      uVar4 = *(uint *)((long)__attr + 8);
      puVar23 = *(undefined **)(lVar16 + -0x2a8);
      puVar24 = *(undefined **)(lVar16 + -0x2a0);
      uVar5 = *(undefined4 *)(lVar16 + -700);
      uVar14 = *(uint *)(lVar16 + -0x5e4) & 0x60 | uVar4 & 0xffffff9f;
      ppuVar22[0x1b] = (undefined *)(ppuVar22 + 0x1c);
      ppuVar22[0x1c] = (undefined *)(ppuVar22 + 0x1c);
      ppuVar22[0x1d] = (undefined *)0xffffffffffffffe0;
      ppuVar21 = ppuVar22;
      if ((uVar4 & 1) == 0) {
        ppuVar21 = (undefined **)0x0;
      }
      ppuVar22[0x1e] = (undefined *)0x0;
      *(uint *)((long)ppuVar22 + 0x10c) = uVar14;
      *(undefined4 *)(ppuVar22 + 0x83) = 0;
      ppuVar22[0x84] = (undefined *)ppuVar21;
      ppuVar22[0x87] = __start_routine;
      ppuVar22[0x88] = __arg;
      ppuVar22[0x89] = puVar23;
      ppuVar22[0x8a] = puVar24;
      uVar6 = *(undefined4 *)(lVar16 + -0x2c0);
      uVar19 = *(undefined4 *)(lVar16 + -0x5e8);
      puVar23 = *(undefined **)(lVar16 + -0x298);
      *(undefined4 *)((long)ppuVar22 + 0x414) = uVar19;
      *(undefined4 *)(ppuVar22 + 0x86) = uVar6;
      *(undefined4 *)((long)ppuVar22 + 0x434) = uVar5;
      ppuVar22[0x8b] = puVar23;
      if (((uVar4 >> 1 & 1) != 0) && ((uVar4 & 0x60) != 0)) {
        if ((uVar4 >> 6 & 1) != 0) {
          uVar5 = *(undefined4 *)(__attr->__size + 4);
          uVar14 = uVar14 | 0x40;
          *(uint *)((long)ppuVar22 + 0x10c) = uVar14;
          *(undefined4 *)((long)ppuVar22 + 0x434) = uVar5;
        }
        if ((uVar4 >> 5 & 1) != 0) {
          uVar5 = *(undefined4 *)__attr->__size;
          uVar14 = uVar14 | 0x20;
          *(uint *)((long)ppuVar22 + 0x10c) = uVar14;
          *(undefined4 *)(ppuVar22 + 0x86) = uVar5;
        }
        if ((uVar14 & 0x60) != 0x60) {
          if ((uVar14 >> 6 & 1) == 0) {
            uVar19 = 0x78;
            CallSupervisor(0);
            *(undefined4 *)((long)ppuVar22 + 0x434) = 0;
            uVar14 = *(uint *)((long)ppuVar22 + 0x10c) | 0x40;
            *(uint *)((long)ppuVar22 + 0x10c) = uVar14;
          }
          if ((uVar14 >> 5 & 1) == 0) {
            uVar19 = 0x79;
            CallSupervisor(0);
            *(uint *)((long)ppuVar22 + 0x10c) = *(uint *)((long)ppuVar22 + 0x10c) | 0x20;
          }
        }
      }
      *__newthread = (pthread_t)ppuVar22;
      do {
        cVar8 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(0x127260,0x10);
        if (bVar12) {
          cVar8 = ExclusiveMonitorsStatus();
          __nptl_nthreads = __nptl_nthreads + 1;
        }
      } while (cVar8 != '\0');
      local_3a = '\0';
      local_39 = '\0';
      if ((*(char *)(lVar16 + -0x2df) == '\0') ||
         (((__nptl_threads_events | *(uint *)(ppuVar22 + 0x89)) >> 7 & 1) == 0)) {
        iVar13 = create_thread(uVar19,ppuVar22,__attr,&local_3a,ppuVar22 + -0xde,&local_39);
        if (iVar13 != 0) goto LAB_001076c8;
      }
      else {
        local_3a = '\x01';
        iVar13 = create_thread(uVar19,ppuVar22,__attr,&local_3a,ppuVar22 + -0xde,&local_39);
        if (iVar13 != 0) {
LAB_001076c8:
          if (local_39 == '\0') {
            do {
              cVar8 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(0x127260,0x10);
              if (bVar12) {
                cVar8 = ExclusiveMonitorsStatus();
                __nptl_nthreads = __nptl_nthreads + -1;
              }
            } while (cVar8 != '\0');
            piVar1 = (int *)((long)ppuVar22 + 0x41c);
            do {
              iVar3 = *piVar1;
              cVar8 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar12) {
                *piVar1 = 0;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if ((((iVar3 == -2) &&
                 (CallSupervisor(0),
                 (int *)0xffffffffffffefff < piVar1 && ppuVar22 != (undefined **)0xffffffffffffebe4)
                 ) && ((int)piVar1 != -0x16)) && ((int)piVar1 != -0xe)) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x81,1,0);
            }
            __deallocate_stack(ppuVar22);
          }
          else if (local_3a == '\0') {
                    /* WARNING: Subroutine does not return */
            __assert_fail("stopped_start","pthread_create.c",0x339,"__pthread_create_2_1");
          }
          goto LAB_001076d8;
        }
        if (local_3a == '\0') {
                    /* WARNING: Subroutine does not return */
          __assert_fail("stopped_start","pthread_create.c",0x316,"__pthread_create_2_1");
        }
        if (*(char *)((long)ppuVar22 + 0x413) == '\0') {
                    /* WARNING: Subroutine does not return */
          __assert_fail("pd->stopped_start","pthread_create.c",0x317,"__pthread_create_2_1");
        }
        *(undefined4 *)(ppuVar22 + 0x8a) = 8;
        ppuVar22[0x8b] = (undefined *)ppuVar22;
        do {
          ppuVar21 = __nptl_last_event;
          ppuVar22[0x8c] = (undefined *)__nptl_last_event;
          do {
            bVar12 = __nptl_last_event != ppuVar21;
            if (bVar12) break;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x12b2d0,0x10);
            if (bVar7) {
              cVar8 = ExclusiveMonitorsStatus();
              __nptl_last_event = ppuVar22;
            }
          } while (cVar8 != '\0');
        } while (bVar12);
        __GI___nptl_create_event();
      }
      if (local_3a != '\0') {
        ppuVar22 = ppuVar22 + 0x83;
        do {
          iVar13 = *(int *)ppuVar22;
          cVar8 = '\x01';
          bVar12 = (bool)ExclusiveMonitorPass(ppuVar22,0x10);
          if (bVar12) {
            *(int *)ppuVar22 = 0;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (1 < iVar13) {
          CallSupervisor(0);
        }
      }
      iVar13 = 0;
      *(undefined4 *)(lVar16 + -0x6f0) = 1;
      goto LAB_00107534;
    }
    puVar23 = PTR_00126f88;
    lVar16 = tpidr_el0;
    if (*(int *)(puVar23 + lVar16) != 0xc) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("errno == ENOMEM","allocatestack.c",0x1c0,"allocate_stack");
    }
  }
  iVar13 = 0xb;
LAB_00107534:
  if (bVar9) {
    free((void *)local_38.__size._40_8_);
  }
  return iVar13;
}

