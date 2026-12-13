// 功能：功能未能确认；可见对 std::__throw_system_error、memmove 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::postLicenseEvent
// address: 0x251f08
// body: available
// range: 0x251f08-0x2521db inclusive
// range: 0x2521f8-0x252223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25204c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25221c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x252220 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00252094) */
/* WARNING: Removing unreachable block (ram,0x00251f84) */
/* WARNING: Removing unreachable block (ram,0x002520cc) */
/* WARNING: Removing unreachable block (ram,0x00252048) */
/* WARNING: Removing unreachable block (ram,0x00251ff8) */
/* CarbitECSDK::LicenseManager::postLicenseEvent(std::shared_ptr<CarbitECSDK::AEvent> const&) */

undefined1 __thiscall
CarbitECSDK::LicenseManager::postLicenseEvent(LicenseManager *this,shared_ptr *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  long *__src;
  void *__src_00;
  ulong uVar8;
  size_t __n;
  long *plVar9;
  long lVar10;
  long *__dest;
  
  __mutex = (pthread_mutex_t *)(this + 0x98);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  puVar5 = *(undefined8 **)(this + 0x78);
  if (puVar5 == (undefined8 *)(*(long *)(this + 0x88) + -0x10)) {
    plVar9 = *(long **)(this + 0x90);
    uVar8 = *(ulong *)(this + 0x50);
    if (uVar8 - ((long)plVar9 - *(long *)(this + 0x48) >> 3) < 2) {
      __src = *(long **)(this + 0x70);
      lVar10 = (long)plVar9 - (long)__src >> 3;
      lVar7 = lVar10 + 2;
      if ((ulong)(lVar7 * 2) < uVar8) {
        plVar9 = plVar9 + 1;
        __n = (long)plVar9 - (long)__src;
        __dest = (long *)(*(long *)(this + 0x48) + (uVar8 - lVar7 >> 1) * 8);
        if (__dest < __src) {
          if (__src != plVar9) {
            memmove(__dest,__src,__n);
          }
        }
        else if (__src != plVar9) {
          memmove((void *)((long)__dest + ((lVar10 + 1) * 8 - __n)),__src,__n);
        }
      }
      else {
        if (uVar8 == 0) {
          uVar8 = 3;
        }
        else {
          uVar8 = uVar8 * 2 + 2;
          if (0x1fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00252220 to 00252223 has its CatchHandler @ 002521dc */
            std::__throw_bad_alloc();
          }
        }
        pvVar6 = operator_new(uVar8 << 3);
        __src_00 = *(void **)(this + 0x70);
        __dest = (long *)((long)pvVar6 + (uVar8 - lVar7 >> 1) * 8);
        if ((void *)(*(long *)(this + 0x90) + 8) != __src_00) {
          memmove(__dest,__src_00,(*(long *)(this + 0x90) + 8) - (long)__src_00);
        }
        operator_delete(*(void **)(this + 0x48));
        *(void **)(this + 0x48) = pvVar6;
        *(ulong *)(this + 0x50) = uVar8;
      }
      lVar7 = *__dest;
      *(long **)(this + 0x70) = __dest;
      *(long *)(this + 0x60) = lVar7;
      *(long *)(this + 0x68) = lVar7 + 0x200;
      plVar9 = __dest + lVar10;
      lVar7 = __dest[lVar10];
      *(long *)(this + 0x80) = lVar7;
      *(long **)(this + 0x90) = plVar9;
      *(long *)(this + 0x88) = lVar7 + 0x200;
    }
    pvVar6 = operator_new(0x200);
    plVar9[1] = (long)pvVar6;
    puVar5 = *(undefined8 **)(this + 0x78);
    if (puVar5 != (undefined8 *)0x0) {
      lVar7 = *(long *)(param_1 + 8);
      *puVar5 = *(undefined8 *)param_1;
      puVar5[1] = lVar7;
      if (lVar7 != 0) {
        piVar1 = (int *)(lVar7 + 8);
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
    lVar7 = *(long *)(*(long *)(this + 0x90) + 8);
    *(long *)(this + 0x80) = lVar7;
    *(long *)(this + 0x90) = *(long *)(this + 0x90) + 8;
    *(long *)(this + 0x88) = lVar7 + 0x200;
    *(long *)(this + 0x78) = lVar7;
  }
  else if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 *)(this + 0x78) = 0x10;
  }
  else {
    lVar7 = *(long *)(param_1 + 8);
    *puVar5 = *(undefined8 *)param_1;
    puVar5[1] = lVar7;
    if (lVar7 == 0) {
      *(undefined8 **)(this + 0x78) = puVar5 + 2;
    }
    else {
      piVar1 = (int *)(lVar7 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(long *)(this + 0x78) = *(long *)(this + 0x78) + 0x10;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_one((condition_variable *)(this + 200));
  return 0;
}

