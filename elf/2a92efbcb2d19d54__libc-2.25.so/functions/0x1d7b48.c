// 功能：功能未能确认；可见对 _IO_getline、__chk_fail 的调用。
// rea decompile_all
// name: __fgets_unlocked_chk
// address: 0x1d7b48
// body: available
// range: 0x1d7b48-0x1d7c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1d7c1c to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __fgets_unlocked_chk(long param_1,ulong param_2,int param_3,uint *param_4)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  
  if (param_3 < 1) {
    return 0;
  }
  uVar1 = *param_4;
  uVar4 = (long)param_3 - 1U;
  if (param_2 < (long)param_3 - 1U) {
    uVar4 = param_2;
  }
  *param_4 = uVar1 & 0xffffffdf;
  uVar1 = uVar1 & 0x20;
  uVar4 = _IO_getline(param_4,param_1,uVar4,10,1);
  if ((uVar4 == 0) ||
     (((*param_4 >> 5 & 1) != 0 &&
      (puVar3 = PTR_00246e40, lVar2 = tpidr_el0, *(int *)(puVar3 + lVar2) != 0xb)))) {
    *param_4 = uVar1 | *param_4;
    return 0;
  }
  if (param_2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
    __chk_fail(0);
  }
  *(undefined1 *)(param_1 + uVar4) = 0;
  *param_4 = uVar1 | *param_4;
  return param_1;
}

