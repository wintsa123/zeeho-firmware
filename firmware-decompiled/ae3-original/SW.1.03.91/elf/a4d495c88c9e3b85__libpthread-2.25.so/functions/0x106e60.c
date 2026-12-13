// 功能：启动 thread。
// rea decompile_all
// name: start_thread
// address: 0x106e60
// body: available
// range: 0x106e60-0x1071b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x126f98 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x107088 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1070a8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1070dc to 0x1050b0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void start_thread(long param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined1 auStack_190 [128];
  __jmp_buf_tag local_d8;
  
  lVar7 = tpidr_el0;
  puVar8 = PTR_00126f98;
  *(long *)(puVar8 + lVar7) = param_1 + 0x4b8;
  __ctype_init();
  piVar1 = (int *)(param_1 + 0x41c);
  do {
    iVar10 = *piVar1;
    cVar6 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar9) {
      *piVar1 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar10 == -2) {
    uVar12 = 0x81;
    uVar14 = 1;
    CallSupervisor(0);
    if ((((int *)0xffffffffffffefff < piVar1 && param_1 != -0x141c) && ((int)piVar1 != -0x16)) &&
       ((int)piVar1 != -0xe)) {
LAB_00107080:
                    /* WARNING: Subroutine does not return */
      __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar12,uVar14,0);
    }
  }
  CallSupervisor(0);
  if ((*(uint *)(param_1 + 0x414) >> 2 & 1) != 0) {
    memset(local_d8.__jmpbuf + 1,0,0x78);
    local_d8.__jmpbuf[0] = 0x80000000;
    CallSupervisor(0);
  }
  local_d8.__saved_mask.__val[0xe] = 0;
  local_d8.__saved_mask.__val[0xf] = 0;
  iVar10 = _setjmp(&local_d8);
  if (iVar10 == 0) {
    *(__jmp_buf_tag **)(param_1 + 0x100) = &local_d8;
    if (*(char *)(param_1 + 0x413) != '\0') {
      uVar11 = __pthread_enable_asynccancel();
      piVar1 = (int *)(param_1 + 0x418);
      do {
        iVar10 = *piVar1;
        if (iVar10 != 0) break;
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar9) {
          *piVar1 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar10 != 0) {
        __lll_lock_wait_private(piVar1);
      }
      uVar12 = 0;
      do {
        iVar10 = *piVar1;
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar9) {
          *piVar1 = 0;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (1 < iVar10) {
        uVar12 = 0x81;
        CallSupervisor(0);
      }
      __pthread_disable_asynccancel(uVar11,uVar12,1 < iVar10);
    }
    uVar12 = (**(code **)(param_1 + 0x438))(*(undefined8 *)(param_1 + 0x440));
    *(undefined8 *)(param_1 + 0x428) = uVar12;
  }
  __call_tls_dtors();
  __nptl_deallocate_tsd();
  __libc_thread_freeres();
  do {
    iVar10 = __nptl_nthreads;
    cVar6 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(0x127260,0x10);
    if (bVar9) {
      cVar6 = ExclusiveMonitorsStatus();
      __nptl_nthreads = __nptl_nthreads + -1;
    }
  } while (cVar6 != '\0');
  if (iVar10 == 1) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if ((*(char *)(param_1 + 0x411) != '\0') &&
     (((__nptl_threads_events | *(uint *)(param_1 + 0x448)) >> 8 & 1) != 0)) {
    if (*(long *)(param_1 + 0x460) == 0) {
      *(undefined4 *)(param_1 + 0x450) = 9;
      *(long *)(param_1 + 0x458) = param_1;
      do {
        lVar7 = __nptl_last_event;
        *(long *)(param_1 + 0x460) = __nptl_last_event;
        do {
          bVar9 = __nptl_last_event != lVar7;
          if (bVar9) break;
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(0x12b2d0,0x10);
          if (bVar5) {
            cVar6 = ExclusiveMonitorsStatus();
            __nptl_last_event = param_1;
          }
        } while (cVar6 != '\0');
      } while (bVar9);
    }
    __GI___nptl_death_event();
  }
  puVar2 = (uint *)(param_1 + 0x108);
  do {
    uVar4 = *(uint *)(param_1 + 0x108);
    do {
      uVar3 = *puVar2;
      if (uVar3 != uVar4) break;
      cVar6 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar9) {
        *puVar2 = uVar4 | 0x10;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  } while (uVar3 != uVar4);
  iVar10 = __getpagesize();
  uVar13 = (ulong)(auStack_190 + (0x80 - *(long *)(param_1 + 0x490))) & (long)-iVar10;
  if (*(ulong *)(param_1 + 0x498) <= uVar13) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("freesize < pd->stackblock_size","pthread_create.c",0x22a,"start_thread");
  }
  if (0x20000 < uVar13) {
    __madvise(*(long *)(param_1 + 0x490),uVar13 - 0x20000,4);
  }
  if (param_1 == *(long *)(param_1 + 0x420)) {
    __free_tcb(param_1);
  }
  else if ((*(uint *)(param_1 + 0x108) >> 6 & 1) != 0) {
    do {
      uVar12 = 0x80;
      uVar14 = 0;
      CallSupervisor(0);
      if (((0xffffffffffffefff < param_1 + 0x41cU && param_1 != -0x141c) &&
          (iVar10 = (int)(param_1 + 0x41cU), iVar10 != -0xb)) && (iVar10 != -4)) goto LAB_00107080;
    } while ((*(uint *)(param_1 + 0x108) >> 6 & 1) != 0);
    *(undefined4 *)(param_1 + 0x41c) = 0;
  }
  do {
    CallSupervisor(0);
  } while( true );
}

