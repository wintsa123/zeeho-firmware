// 功能：功能未能确认；可见对 __errno_location、gpg_err_code_from_errno 的调用。
// rea decompile_all
// name: FUN_0011ef2c
// address: 0x11ef2c
// body: available
// range: 0x11ef2c-0x11f06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f004 to 0x10da6c FUN_0010da6c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ef2c(long *param_1)

{
  long *__dest;
  byte bVar1;
  void *__src;
  void *__dest_00;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  size_t __n;
  long *plVar6;
  size_t __n_00;
  
  if ((*(byte *)(*param_1 + 0x18) >> 1 & 1) != 0) {
    return;
  }
  if ((int)param_1[1] != 0) {
    FUN_0011e9a8(param_1,0,0);
  }
  for (plVar6 = *(long **)(*param_1 + 0x20); plVar6 != (long *)0x0; plVar6 = (long *)plVar6[1]) {
    (**(code **)(*plVar6 + 0x40))(plVar6 + 3);
  }
  lVar4 = *param_1;
  bVar1 = *(byte *)(lVar4 + 0x18);
  *(byte *)(lVar4 + 0x18) = bVar1 | 2;
  if ((bVar1 >> 3 & 1) != 0) {
    for (plVar6 = *(long **)(lVar4 + 0x20); plVar6 != (long *)0x0; plVar6 = (long *)plVar6[1]) {
      pcVar5 = *(code **)(*plVar6 + 0x48);
      __n_00 = (size_t)*(int *)(*plVar6 + 0x28);
      if (pcVar5 != (code *)0x0) {
        __dest = plVar6 + 3;
        __src = (void *)(*pcVar5)(__dest);
        if ((*(byte *)(*param_1 + 0x18) & 1) == 0) {
          __dest_00 = (void *)FUN_0010ef94(__n_00);
        }
        else {
          __dest_00 = (void *)FUN_0010efb8(__n_00);
        }
        if (__dest_00 == (void *)0x0) {
          piVar2 = __errno_location();
          uVar3 = gpg_err_code_from_errno(*piVar2);
                    /* WARNING: Subroutine does not return */
          FUN_0010da6c(uVar3,0);
        }
        memcpy(__dest_00,__src,__n_00);
        lVar4 = *plVar6;
        __n = *(size_t *)(lVar4 + 0x58);
        memcpy(__dest,(void *)((long)__dest + __n * 2),__n);
        (**(code **)(lVar4 + 0x38))(__dest,__dest_00,__n_00);
        (**(code **)(*plVar6 + 0x40))(__dest);
        FUN_0010f0e4(__dest_00);
      }
    }
  }
  return;
}

