// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x441 处的操作。
// rea decompile_all
// name: FUN_0017fccc
// address: 0x17fccc
// body: available
// range: 0x17fccc-0x17fddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17fda8 to 0x179298 FUN_00179298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017fccc(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0017ee88(param_1,1);
  if (iVar1 != 0) {
    if (param_2 == 2) {
      uVar2 = *(uint *)(param_1 + 0x1a4) | 0x400000;
    }
    else if (param_2 == 3) {
      uVar2 = *(uint *)(param_1 + 0x1a4) | 0x200000;
    }
    else {
      if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00179298(param_1,"invalid error action to rgb_to_gray");
      }
      uVar2 = *(uint *)(param_1 + 0x1a4) | 0x600000;
    }
    *(uint *)(param_1 + 0x1a4) = uVar2;
    if (*(char *)(param_1 + 0x2d7) == '\x03') {
      *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) | 0x1000;
    }
    if ((param_3 >= 0 && param_4 < 0) == param_3 < 0) {
      if (param_3 + param_4 < 0x186a1) {
        *(undefined1 *)(param_1 + 0x441) = 1;
        *(short *)(param_1 + 0x442) = (short)((uint)(param_3 << 0xf) / 100000);
        *(short *)(param_1 + 0x444) = (short)((uint)(param_4 << 0xf) / 100000);
        return;
      }
      FUN_001792c8(param_1,"ignoring out of range rgb_to_gray coefficients");
    }
    if ((*(ulong *)(param_1 + 0x440) & 0xffffffff0000) == 0) {
      *(undefined4 *)(param_1 + 0x442) = 0x5b8a1b38;
    }
  }
  return;
}

