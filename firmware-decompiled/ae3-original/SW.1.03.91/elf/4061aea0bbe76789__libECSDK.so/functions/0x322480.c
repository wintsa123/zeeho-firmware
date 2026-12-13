// 功能：功能未能确认；函数体调用了 FUN_00332af0、FUN_00332b58。
// rea decompile_all
// name: FUN_00322480
// address: 0x322480
// body: available
// range: 0x322480-0x322553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00322480(long param_1,undefined8 *param_2,char param_3)

{
  long lVar1;
  long lVar2;
  undefined1 local_10 [16];
  
  lVar2 = *(long *)(param_1 + 0x788);
  if (param_3 == '\0') {
    lVar1 = 0;
    if (lVar2 < 1) {
      return 0;
    }
    if (param_2 != (undefined8 *)0x0) goto LAB_003224fc;
  }
  else {
    if (lVar2 < 1) {
      lVar2 = *(long *)(param_1 + 0x790);
      lVar1 = 300000;
      if (lVar2 < 1) {
        lVar2 = 300000;
      }
    }
    else {
      lVar1 = *(long *)(param_1 + 0x790);
      if ((0 < lVar1) && (lVar1 < lVar2)) {
        lVar2 = lVar1;
      }
    }
    if (param_2 != (undefined8 *)0x0) goto LAB_003224c0;
  }
  local_10 = FUN_00332af0(lVar1);
  param_2 = (undefined8 *)local_10;
  if (param_3 == '\0') {
LAB_003224fc:
    lVar1 = FUN_00332b58(*param_2,param_2[1],*(undefined8 *)(param_1 + 0xfc0),
                         *(undefined8 *)(param_1 + 0xfc8));
    lVar2 = lVar2 - lVar1;
    if (lVar2 == 0) {
      lVar2 = -1;
    }
    return lVar2;
  }
LAB_003224c0:
  lVar1 = FUN_00332b58(*param_2,param_2[1],*(undefined8 *)(param_1 + 0xfb0),
                       *(undefined8 *)(param_1 + 0xfb8));
  lVar2 = lVar2 - lVar1;
  if (lVar2 == 0) {
    lVar2 = -1;
  }
  return lVar2;
}

