// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: curl_global_sslset
// address: 0x148904
// body: available
// range: 0x148904-0x1489df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool curl_global_sslset(int param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = &PTR_DAT_00161b58;
  }
  if (PTR_DAT_00161b50 == &DAT_001609a8) {
    lVar3 = 0;
    while( true ) {
      piVar2 = (int *)(&PTR_DAT_00161b58)[lVar3];
      if (piVar2 == (int *)0x0) break;
      if ((*piVar2 == param_1) ||
         ((param_2 != 0 && (iVar1 = FUN_00121f5c(*(undefined8 *)(piVar2 + 2),param_2), iVar1 != 0)))
         ) {
        FUN_001473c8((&PTR_DAT_00161b58)[(int)lVar3]);
        return false;
      }
      lVar3 = lVar3 + 1;
    }
  }
  else {
    if (*(int *)PTR_DAT_00161b50 == param_1) {
      return false;
    }
    if (param_2 != 0) {
      iVar1 = FUN_00121f5c(param_2,*(undefined8 *)(PTR_DAT_00161b50 + 8));
      return iVar1 == 0;
    }
  }
  return true;
}

