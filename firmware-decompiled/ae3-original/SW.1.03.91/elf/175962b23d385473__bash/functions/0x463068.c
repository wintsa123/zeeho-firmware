// 功能：功能未能确认；可见对 bind_variable、update_export_env_inplace 的调用。
// rea decompile_all
// name: FUN_00463068
// address: 0x463068
// body: available
// range: 0x463068-0x46310b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00463068(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = array_needs_making;
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_00492f93;
  }
  lVar3 = bind_variable(&DAT_00480deb,param_1,0);
  if ((lVar3 == 0) || ((*(uint *)(lVar3 + 0x28) >> 1 & 1) == 0)) {
    if (lVar3 != 0 && iVar1 == 0) {
      if (array_needs_making == 0) {
        return 0;
      }
      if ((*(uint *)(lVar3 + 0x28) & 1) == 0) {
        return *(uint *)(lVar3 + 0x28) & 1;
      }
      update_export_env_inplace(&DAT_004928a3,4,param_1);
      array_needs_making = 0;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

