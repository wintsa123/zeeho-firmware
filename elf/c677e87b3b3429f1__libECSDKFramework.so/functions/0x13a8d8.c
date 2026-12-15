// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: ECAsyncEventBase::postECSDKEvent
// address: 0x13a8d8
// body: available
// range: 0x13a8d8-0x13ad2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13ad24 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13ad28 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013ab68) */
/* WARNING: Removing unreachable block (ram,0x0013ac7c) */
/* ECAsyncEventBase::postECSDKEvent(std::shared_ptr<AEvent> const&) */

ulong __thiscall ECAsyncEventBase::postECSDKEvent(ECAsyncEventBase *this,shared_ptr *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long *__src;
  void *__src_00;
  size_t __n;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long *__dest;
  timespec local_10;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (this[200] != (ECAsyncEventBase)0x0) {
    uVar7 = 0;
    if (__mutex != (pthread_mutex_t *)0x0) {
      uVar5 = pthread_mutex_unlock(__mutex);
      uVar7 = (ulong)uVar5;
    }
    return uVar7;
  }
  lVar6 = std::chrono::_V2::system_clock::now();
  lVar6 = lVar6 + 1000000000;
  do {
    puVar9 = *(undefined8 **)(this + 0xa0);
    if ((ulong)(((long)puVar9 - *(long *)(this + 0xa8) >> 4) +
                ((*(long *)(this + 0xb8) - *(long *)(this + 0x98) >> 3) + -1) * 0x20 +
               (*(long *)(this + 0x90) - *(long *)(this + 0x80) >> 4)) < *(ulong *)(this + 0xc0))
    goto LAB_0013a9f4;
                    /* try { // try from 0013aa80 to 0013acab has its CatchHandler @ 0013ad2c */
    ecLog(0x10,3,&DAT_001973f8,"[ECBlockingQueue]queue is full");
    puVar9 = *(undefined8 **)(this + 0xa0);
    if ((ulong)(((long)puVar9 - *(long *)(this + 0xa8) >> 4) +
                ((*(long *)(this + 0xb8) - *(long *)(this + 0x98) >> 3) + -1) * 0x20 +
               (*(long *)(this + 0x90) - *(long *)(this + 0x80) >> 4)) < *(ulong *)(this + 0xc0))
    goto LAB_0013a9f4;
    local_10.tv_sec = lVar6 / 1000000000;
    local_10.tv_nsec = lVar6 % 1000000000;
    pthread_cond_timedwait((pthread_cond_t *)(this + 0x40),__mutex,&local_10);
    lVar11 = std::chrono::_V2::system_clock::now();
  } while (lVar11 < lVar6);
  puVar9 = *(undefined8 **)(this + 0xa0);
  if (*(ulong *)(this + 0xc0) <=
      (ulong)(((long)puVar9 - *(long *)(this + 0xa8) >> 4) +
              ((*(long *)(this + 0xb8) - *(long *)(this + 0x98) >> 3) + -1) * 0x20 +
             (*(long *)(this + 0x90) - *(long *)(this + 0x80) >> 4))) {
    ecLog(0x10,3,&DAT_001973f8,"[ECBlockingQueue]queue is full");
    puVar9 = *(undefined8 **)(this + 0xa0);
  }
LAB_0013a9f4:
  if (puVar9 == (undefined8 *)(*(long *)(this + 0xb0) + -0x10)) {
    plVar10 = *(long **)(this + 0xb8);
    uVar7 = *(ulong *)(this + 0x78);
    if (uVar7 - ((long)plVar10 - *(long *)(this + 0x70) >> 3) < 2) {
      __src = *(long **)(this + 0x98);
      lVar11 = (long)plVar10 - (long)__src >> 3;
      lVar6 = lVar11 + 2;
      if ((ulong)(lVar6 * 2) < uVar7) {
        plVar10 = plVar10 + 1;
        __n = (long)plVar10 - (long)__src;
        __dest = (long *)(*(long *)(this + 0x70) + (uVar7 - lVar6 >> 1) * 8);
        if (__dest < __src) {
          if (__src != plVar10) {
            memmove(__dest,__src,__n);
          }
        }
        else if (__src != plVar10) {
          memmove((void *)((long)__dest + ((lVar11 + 1) * 8 - __n)),__src,__n);
        }
      }
      else {
        if (uVar7 == 0) {
          uVar7 = 3;
        }
        else {
          uVar7 = uVar7 * 2 + 2;
          if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0013ad28 to 0013ad2b has its CatchHandler @ 0013ad2c */
            std::__throw_bad_alloc();
          }
        }
        pvVar8 = operator_new(uVar7 << 3);
        __src_00 = *(void **)(this + 0x98);
        __dest = (long *)((long)pvVar8 + (uVar7 - lVar6 >> 1) * 8);
        if ((void *)(*(long *)(this + 0xb8) + 8) != __src_00) {
          memmove(__dest,__src_00,(*(long *)(this + 0xb8) + 8) - (long)__src_00);
        }
        operator_delete(*(void **)(this + 0x70));
        *(void **)(this + 0x70) = pvVar8;
        *(ulong *)(this + 0x78) = uVar7;
      }
      lVar6 = *__dest;
      *(long *)(this + 0x88) = lVar6;
      plVar10 = __dest + lVar11;
      *(long *)(this + 0x90) = lVar6 + 0x200;
      *(long **)(this + 0x98) = __dest;
      lVar6 = __dest[lVar11];
      *(long *)(this + 0xa8) = lVar6;
      *(long **)(this + 0xb8) = plVar10;
      *(long *)(this + 0xb0) = lVar6 + 0x200;
    }
    pvVar8 = operator_new(0x200);
    plVar10[1] = (long)pvVar8;
    puVar9 = *(undefined8 **)(this + 0xa0);
    if (puVar9 != (undefined8 *)0x0) {
      lVar6 = *(long *)(param_1 + 8);
      *puVar9 = *(undefined8 *)param_1;
      puVar9[1] = lVar6;
      if (lVar6 != 0) {
        piVar1 = (int *)(lVar6 + 8);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
    }
    lVar6 = *(long *)(*(long *)(this + 0xb8) + 8);
    *(long *)(this + 0xa8) = lVar6;
    *(long *)(this + 0xb8) = *(long *)(this + 0xb8) + 8;
    *(long *)(this + 0xb0) = lVar6 + 0x200;
    *(long *)(this + 0xa0) = lVar6;
  }
  else {
    if (puVar9 != (undefined8 *)0x0) {
      lVar6 = *(long *)(param_1 + 8);
      *puVar9 = *(undefined8 *)param_1;
      puVar9[1] = lVar6;
      if (lVar6 != 0) {
        piVar1 = (int *)(lVar6 + 8);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        puVar9 = *(undefined8 **)(this + 0xa0);
      }
    }
    *(undefined8 **)(this + 0xa0) = puVar9 + 2;
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  uVar7 = std::condition_variable::notify_one();
  return uVar7;
}

