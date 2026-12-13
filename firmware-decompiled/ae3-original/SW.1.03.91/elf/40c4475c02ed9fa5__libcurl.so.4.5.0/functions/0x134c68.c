// 功能：功能未能确认；可见对 curl_strnequal 的调用。
// rea decompile_all
// name: FUN_00134c68
// address: 0x134c68
// body: available
// range: 0x134c68-0x134d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134c68(undefined8 *param_1,char param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  piVar1 = (int *)(param_1 + 0x96);
  if (param_2 != '\0') {
    piVar1 = (int *)(param_1 + 0x9a);
  }
  iVar2 = curl_strnequal(&DAT_00149f58,param_3,4);
  if (iVar2 != 0) {
    pcVar4 = (char *)(param_3 + 4);
    while ((*pcVar4 != '\0' && (iVar2 = FUN_0013d090(), iVar2 != 0))) {
      pcVar4 = pcVar4 + 1;
    }
    if (*pcVar4 != '\0') {
      uVar3 = FUN_001424c0(*param_1,pcVar4,piVar1);
      if ((int)uVar3 == 0) {
        *piVar1 = 2;
        return uVar3;
      }
      return uVar3;
    }
    iVar2 = *piVar1;
    if (iVar2 == 4) {
      FUN_00134c40(param_1);
    }
    else {
      if (iVar2 == 3) {
        FUN_00134c40(param_1);
        *piVar1 = 0;
        return 9;
      }
      if (iVar2 != 0) {
        return 9;
      }
    }
    *piVar1 = 1;
  }
  return 0;
}

