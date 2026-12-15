// 功能：功能未能确认；可见对 __pthread_unwind 的调用。
// rea decompile_all
// name: pthread_setcanceltype
// address: 0x10e790
// body: available
// range: 0x10e790-0x10e89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10e898 to 0x10ff40 __pthread_unwind (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_setcanceltype(int __type,int *__oldtype)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint local_4;
  
  if (1 < (uint)__type) {
    return 0x16;
  }
  lVar4 = tpidr_el0;
  puVar7 = (uint *)(lVar4 + -0x5e8);
  uVar6 = *(uint *)(lVar4 + -0x5e8);
  uVar5 = uVar6 & 0xfffffffd;
  if (__type == 1) {
    uVar5 = uVar6 | 2;
  }
  if (__oldtype != (int *)0x0) {
    *__oldtype = uVar6 >> 1 & 1;
  }
  if (uVar6 == uVar5) {
    return 0;
  }
LAB_0010e7e0:
  do {
    uVar1 = *puVar7;
    if (uVar1 == uVar6) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
      if (bVar3) {
        *puVar7 = uVar5;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 != '\0') goto LAB_0010e7e0;
    }
    local_4 = uVar6;
    if (uVar1 != uVar6) {
      local_4 = uVar1;
    }
    if (uVar6 == local_4) {
      if ((uVar5 & 0xffffffbb) != 10) {
        return 0;
      }
      *(undefined8 *)(lVar4 + -0x2c8) = 0xffffffffffffffff;
      do {
        uVar5 = *(uint *)(lVar4 + -0x5e8);
        do {
          uVar6 = *puVar7;
          if (uVar6 != uVar5) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar7,0x10);
          if (bVar3) {
            *puVar7 = uVar5 | 0x10;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (uVar6 == uVar5) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined8 *)(lVar4 + -0x5f0));
        }
      } while( true );
    }
    uVar5 = local_4 & 0xfffffffd;
    if (__type == 1) {
      uVar5 = local_4 | 2;
    }
    if (__oldtype != (int *)0x0) {
      *__oldtype = local_4 >> 1 & 1;
    }
    uVar6 = local_4;
    if (local_4 == uVar5) {
      return 0;
    }
  } while( true );
}

