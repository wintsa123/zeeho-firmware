// 功能：功能未能确认；函数体调用了 FUN_00492290、FUN_00492b0c。
// rea decompile_all
// name: FUN_00440670
// address: 0x440670
// body: available
// range: 0x440670-0x44076f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440670(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long local_260 [2];
  long local_250;
  long local_130;
  byte local_6c;
  
  FUN_00492290(param_1,param_2,local_260,0);
  if (local_250 != 0) {
    param_3[0x45] = local_250;
  }
  if (local_260[0] != 0) {
    param_3[0x46] = local_260[0] + -2;
  }
  lVar2 = FUN_00492b0c(param_1,param_2,0x50f204);
  param_3[1] = lVar2;
  if ((lVar2 == 0) || (iVar1 = FUN_0043fae8(lVar2,param_3), iVar1 == 0)) {
    lVar2 = FUN_00492b0c(param_1,param_2,0x506f9a09);
    *param_3 = lVar2;
    if ((lVar2 == 0) || (iVar1 = FUN_0044052c(lVar2,param_3), iVar1 == 0)) {
      param_3[0x57] = local_130;
      param_3[0x58] = (ulong)local_6c;
      return 0;
    }
    FUN_004161dc(2,"P2P: Failed to parse P2P IE data");
    lVar2 = *param_3;
    if (lVar2 != 0) {
      FUN_004162a8(1,"P2P: P2P IE data",*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
    }
  }
  FUN_0044063c(param_3);
  return 0xffffffff;
}

