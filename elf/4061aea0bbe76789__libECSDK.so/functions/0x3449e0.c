// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: thunk_FUN_00344888
// address: 0x3449e0
// body: available
// range: 0x3449e0-0x3449e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool thunk_FUN_00344888(char *param_1,char *param_2,long param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      cVar4 = '\0';
      if (param_3 == 0) {
        return true;
      }
LAB_00344908:
      cVar2 = *param_2;
      cVar3 = cVar2 + -0x20;
      if (0x19 < (byte)(cVar2 + 0x9fU)) {
        cVar3 = cVar2;
      }
      return cVar3 == cVar4;
    }
    cVar4 = *param_2;
    if (cVar4 == '\0') {
      if (param_3 == 0) {
        return true;
      }
LAB_003448f8:
      cVar4 = cVar2 + -0x20;
      if (0x19 < (byte)(cVar2 + 0x9fU)) {
        cVar4 = cVar2;
      }
      goto LAB_00344908;
    }
    if (param_3 == 0) {
      return true;
    }
    cVar3 = cVar2 + -0x20;
    if (0x19 < (byte)(cVar2 + 0x9fU)) {
      cVar3 = cVar2;
    }
    param_3 = param_3 + -1;
    cVar1 = cVar4 + -0x20;
    if (0x19 < (byte)(cVar4 + 0x9fU)) {
      cVar1 = cVar4;
    }
    if (cVar1 != cVar3) goto LAB_003448f8;
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    param_2 = param_2 + 1;
  } while( true );
}

