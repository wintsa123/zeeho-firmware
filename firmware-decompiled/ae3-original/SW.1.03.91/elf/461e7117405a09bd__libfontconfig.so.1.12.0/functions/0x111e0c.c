// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_00111e0c
// address: 0x111e0c
// body: available
// range: 0x111e0c-0x111f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00111e0c(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_001118f0(param_1,0x7b);
  if (iVar2 != 0) {
LAB_00111e2c:
    while( true ) {
      pcVar3 = *(char **)(param_1 + 8);
      cVar1 = *pcVar3;
      if (cVar1 == '}' || cVar1 == '\0') {
        iVar2 = FUN_001118f0(param_1,0x7d);
        return iVar2 != 0;
      }
      if (cVar1 == '%') break;
      *(char **)(param_1 + 8) = pcVar3 + 1;
      if ((cVar1 == '\\') && (pcVar3[1] != '\0')) {
        *(char **)(param_1 + 8) = pcVar3 + 2;
      }
    }
    iVar2 = FUN_001118f0(param_1);
    if (iVar2 != 0) {
      strtol(*(char **)(param_1 + 8),(char **)(param_1 + 8),10);
      iVar2 = FUN_001118f0(param_1,0x7b);
      while (iVar2 != 0) {
LAB_00111eb0:
        pcVar3 = *(char **)(param_1 + 8);
        cVar1 = *pcVar3;
        if (cVar1 == '}' || cVar1 == '\0') {
          iVar2 = FUN_001118f0(param_1,0x7d);
          if (iVar2 == 0) {
            return false;
          }
          goto LAB_00111e2c;
        }
        if (cVar1 == '\\') goto LAB_00111efc;
        if (cVar1 != '{') {
          pcVar3 = pcVar3 + 1;
          goto LAB_00111f10;
        }
        iVar2 = FUN_00111e0c(param_1);
      }
    }
  }
  return false;
LAB_00111efc:
  *(char **)(param_1 + 8) = pcVar3 + 1;
  if (pcVar3[1] != '\0') {
    pcVar3 = pcVar3 + 2;
LAB_00111f10:
    *(char **)(param_1 + 8) = pcVar3;
  }
  goto LAB_00111eb0;
}

