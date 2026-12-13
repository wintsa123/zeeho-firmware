// 功能：功能未能确认；可见对 _mcount、mmc_retune 的调用。
// rea decompile_all
// name: FUN_001017e0
// address: 0x1017e0
// body: available
// range: 0x1017e0-0x10185b inclusive
// range: 0x1018f0-0x10190b inclusive
// range: 0x101910-0x101973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001017e0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  _mcount();
  iVar1 = mmc_retune(param_1);
  if (iVar1 != 0) {
    *(int *)(*(long *)(param_2 + 8) + 0x20) = iVar1;
    mmc_request_done(param_1,param_2);
    return;
  }
  if ((**(int **)(param_2 + 8) - 0x34U < 2) &&
     (pcVar3 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x48), pcVar3 != (code *)0x0)) {
    iVar1 = 500;
    while (iVar2 = (*pcVar3)(param_1), iVar2 != 0) {
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        *(undefined4 *)(*(long *)(param_2 + 8) + 0x20) = 0xfffffff0;
        mmc_request_done(param_1,param_2);
        return;
      }
      __const_udelay(0x418958);
      pcVar3 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x48);
    }
  }
  if (*(char *)(param_2 + 0x70) != '\0') {
    *(long *)(param_1 + 0x4f0) = param_2;
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  (**(code **)(*(long *)(param_1 + 0x2c0) + 0x10))(param_1,param_2);
  return;
}

