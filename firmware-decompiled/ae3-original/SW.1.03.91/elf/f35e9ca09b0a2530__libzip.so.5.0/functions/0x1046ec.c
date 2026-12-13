// 功能：功能未能确认；可见调用方 zip_close。
// rea decompile_all
// name: FUN_001046ec
// address: 0x1046ec
// body: available
// range: 0x1046ec-0x10477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001046ec(long param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    bVar2 = *(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20);
  }
  else {
    bVar2 = true;
  }
  lVar4 = 0;
  lVar3 = 0;
  do {
    if (*(long *)(param_1 + 0x48) == lVar3) {
      if (param_2 != (long *)0x0) {
        *param_2 = lVar4;
      }
      return bVar2;
    }
    lVar1 = *(long *)(param_1 + 0x58) + lVar3 * 0x20;
    if (*(long *)(lVar1 + 0x10) == 0) {
      if (*(char *)(lVar1 + 0x18) == '\0') {
        if ((*(int **)(lVar1 + 8) != (int *)0x0) && (**(int **)(lVar1 + 8) != 0)) {
          bVar2 = true;
        }
        goto LAB_0010475c;
      }
      bVar2 = true;
    }
    else {
      bVar2 = true;
      if (*(char *)(lVar1 + 0x18) == '\0') {
LAB_0010475c:
        lVar4 = lVar4 + 1;
      }
    }
    lVar3 = lVar3 + 1;
  } while( true );
}

