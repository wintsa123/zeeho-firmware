// 功能：功能未能确认；可见对 png_error 的调用。
// rea decompile_all
// name: FUN_00107bc8
// address: 0x107bc8
// body: available
// range: 0x107bc8-0x107d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x107ce4 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107d38 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107bc8(long param_1)

{
  int iVar1;
  int iVar2;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(char *)(param_1 + 0x449) != '\0') || ((*(ushort *)(param_1 + 0x55a) >> 1 & 1) == 0)) {
    return;
  }
  local_c = *(uint *)(param_1 + 0x538);
  local_8 = *(uint *)(param_1 + 0x544);
  local_4 = *(uint *)(param_1 + 0x550);
  iVar2 = local_c + local_8 + local_4;
  if ((((((iVar2 < 1) || ((int)local_c < 0)) ||
        (iVar1 = FUN_001079a4(&local_c,local_c,0x8000,iVar2), iVar1 == 0)) ||
       ((0x8000 < local_c || ((int)local_8 < 0)))) ||
      ((iVar1 = FUN_001079a4(&local_8,local_8,0x8000,iVar2), iVar1 == 0 ||
       ((0x8000 < local_8 || ((int)local_4 < 0)))))) ||
     ((iVar2 = FUN_001079a4(&local_4,local_4,0x8000,iVar2), iVar2 == 0 || (0x8000 < local_4)))) {
LAB_00107d2c:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error handling cHRM->XYZ");
  }
  iVar2 = local_c + local_8 + local_4;
  if (0x8001 < iVar2) goto LAB_00107d2c;
  if (iVar2 == 0x8001) {
    iVar2 = -1;
  }
  else {
    if (iVar2 == 0x8000) goto LAB_00107cc0;
    iVar2 = 1;
  }
  if ((int)local_8 < (int)local_c) {
LAB_00107cf8:
    if ((int)local_4 <= (int)local_c) {
      local_c = local_c + iVar2;
      goto LAB_00107cc0;
    }
  }
  else {
    if ((int)local_4 <= (int)local_8) {
      local_8 = local_8 + iVar2;
      goto LAB_00107cc0;
    }
    if ((int)local_8 <= (int)local_c) goto LAB_00107cf8;
  }
  local_4 = local_4 + iVar2;
LAB_00107cc0:
  if (local_c + local_8 + local_4 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error handling cHRM coefficients");
  }
  *(short *)(param_1 + 0x44a) = (short)local_c;
  *(short *)(param_1 + 0x44c) = (short)local_8;
  return;
}

