// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_file_control
// address: 0x129e38
// body: available
// range: 0x129e38-0x129f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sqlite3_file_control(long param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  lVar2 = FUN_00116c20(param_1,param_2);
  if (lVar2 == 0) {
    uVar1 = 1;
    goto LAB_00129e9c;
  }
  FUN_001299f4();
  puVar4 = (undefined8 *)**(undefined8 **)(lVar2 + 8);
  uVar3 = puVar4[9];
  if (param_3 == 7) {
LAB_00129e8c:
    *param_4 = uVar3;
LAB_00129e90:
    uVar1 = 0;
  }
  else {
    if (param_3 == 0x1b) {
      uVar3 = *puVar4;
      goto LAB_00129e8c;
    }
    if (param_3 == 0x1c) {
      if (puVar4[0x24] == 0) {
        uVar3 = puVar4[10];
      }
      else {
        uVar3 = *(undefined8 *)(puVar4[0x24] + 0x10);
      }
      goto LAB_00129e8c;
    }
    if (param_3 == 0x23) {
      *(undefined4 *)param_4 = *(undefined4 *)((long)puVar4 + 0x84);
      goto LAB_00129e90;
    }
    uVar1 = FUN_00112b58(uVar3,param_3,param_4);
  }
  FUN_0011d968(lVar2);
LAB_00129e9c:
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  return uVar1;
}

