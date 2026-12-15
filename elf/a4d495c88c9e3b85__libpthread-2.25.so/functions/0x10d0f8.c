// 功能：功能未能确认；可见对 __pthread_mutex_unlock_usercnt、__condvar_cancel_waiting 的调用。
// rea decompile_all
// name: pthread_cond_timedwait
// address: 0x10d0f8
// body: available
// range: 0x10d0f8-0x10d527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d45c to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d524 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long extraout_x1;
  long extraout_x1_00;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  long local_50;
  long local_48;
  undefined1 auStack_40 [32];
  ulong local_20;
  pthread_cond_t *ppStack_18;
  pthread_mutex_t *local_10;
  uint local_8;
  
  if (999999999 < (ulong)__abstime->tv_nsec) {
    return 0x16;
  }
  do {
    uVar16 = __cond->__align;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(__cond,0x10);
    if (bVar5) {
      __cond->__align = uVar16 + 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar11 = uVar16 >> 1;
  uVar14 = (uint)uVar16 & 1;
  puVar15 = (uint *)((long)&(__cond->__data).__mutex + 4);
  do {
    uVar3 = *puVar15;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar15,0x10);
    if (bVar5) {
      *puVar15 = uVar3 + 8;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar6 = 0;
  if ((uVar3 & 1) != 0) {
    uVar6 = 0x80;
  }
  iVar7 = __pthread_mutex_unlock_usercnt(__mutex,0);
  if (iVar7 != 0) {
    __condvar_cancel_waiting(__cond,uVar11,uVar14,uVar6);
    __condvar_confirm_wakeup(__cond,uVar6);
    return iVar7;
  }
  uVar12 = (ulong)uVar14;
  puVar15 = &(__cond->__data).__nwaiters + uVar12;
  piVar1 = (int *)((long)&(__cond->__data).__wakeup_seq + uVar12 * 4);
  uVar8 = *puVar15;
  while (iVar7 = 0, (uVar8 & 1) == 0) {
    iVar9 = (int)puVar15;
    if (uVar8 == 0) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (((*puVar15 & 1) != 0) || (uVar11 < (__cond->__data).__total_seq >> 1)) {
        __condvar_dec_grefs(__cond,uVar14,uVar6);
        break;
      }
      local_20 = uVar16;
      ppStack_18 = __cond;
      local_10 = __mutex;
      local_8 = uVar6;
      _pthread_cleanup_push(auStack_40,__condvar_cleanup_waiting,&local_20);
      if (__abstime->tv_sec < 0) {
LAB_0010d460:
        _pthread_cleanup_pop(auStack_40,0);
LAB_0010d46c:
        __condvar_dec_grefs(__cond,uVar14,uVar6);
        iVar7 = 0x6e;
        __condvar_cancel_waiting(__cond,uVar11,uVar14,uVar6);
        break;
      }
      if ((uVar3 >> 1 & 1) == 0) {
        uVar10 = __pthread_enable_asynccancel();
        CallSupervisor(0);
        if (puVar15 < (uint *)0xfffffffffffff001) {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x189,puVar15,__abstime,0,0xffffffff);
          _pthread_cleanup_pop(auStack_40,0);
        }
        else {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x189,puVar15,__abstime,0,0xffffffff);
          lVar13 = extraout_x1;
joined_r0x0010d4ac:
          if (((iVar9 != -0xb) && (iVar9 != -4)) && (iVar9 != -0x6e)) goto LAB_0010d454;
          _pthread_cleanup_pop(auStack_40,0);
          if (iVar9 == -0x6e) goto LAB_0010d46c;
        }
      }
      else {
        iVar7 = __clock_gettime(1);
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("clock_gettime does not support CLOCK_MONOTONIC");
        }
        local_50 = __abstime->tv_sec - local_50;
        local_48 = __abstime->tv_nsec - local_48;
        if (local_48 < 0) {
          local_50 = local_50 + -1;
          local_48 = local_48 + 1000000000;
        }
        if (local_50 < 0) goto LAB_0010d460;
        uVar10 = __pthread_enable_asynccancel();
        CallSupervisor(0);
        if ((uint *)0xfffffffffffff000 < puVar15) {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x80,puVar15,&local_50);
          lVar13 = extraout_x1_00;
          goto joined_r0x0010d4ac;
        }
        __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x80,puVar15,&local_50);
        _pthread_cleanup_pop(auStack_40,0);
      }
      __condvar_dec_grefs(__cond,uVar14,uVar6);
      uVar8 = *puVar15;
    }
    else {
      uVar2 = *puVar15;
      bVar5 = false;
      if (uVar2 == uVar8) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar15,0x10);
        if (bVar5) {
          *puVar15 = uVar8 - 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar4 == '\0';
      }
      if (bVar5) {
        uVar16 = (__cond->__data).__total_seq;
        if ((uVar11 < uVar16 >> 1) && (uVar12 == (~uVar16 & 1))) {
          uVar14 = *puVar15;
          goto LAB_0010d3ec;
        }
        break;
      }
      uVar8 = uVar2;
    }
  }
  goto LAB_0010d20c;
  while( true ) {
    uVar3 = *puVar15;
    bVar5 = false;
    if (uVar3 == uVar14) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar15,0x10);
      if (bVar5) {
        *puVar15 = uVar14 + 2;
        cVar4 = ExclusiveMonitorsStatus();
      }
      bVar5 = cVar4 == '\0';
    }
    uVar14 = uVar3;
    if (bVar5) break;
LAB_0010d3ec:
    if (uVar16 != (__cond->__data).__total_seq) goto LAB_0010d20c;
    if ((uVar14 & 1) != 0) break;
  }
  lVar13 = (long)(int)(uVar6 ^ 0x81);
  CallSupervisor(0);
  if ((((uint *)0xfffffffffffff000 < puVar15) && (iVar9 != -0x16)) &&
     (puVar15 = (uint *)0x1, iVar9 != -0xe)) {
LAB_0010d454:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.",lVar13,puVar15);
  }
LAB_0010d20c:
  __condvar_confirm_wakeup(__cond,uVar6);
  iVar9 = __pthread_mutex_cond_lock(__mutex);
  if (iVar9 != 0) {
    iVar7 = iVar9;
  }
  return iVar7;
}

