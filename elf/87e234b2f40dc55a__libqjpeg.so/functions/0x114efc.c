// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00114efc
// address: 0x114efc
// body: available
// range: 0x114efc-0x11508f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115078 to 0x114af8 FUN_00114af8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114efc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x210);
  FUN_00114b68(param_1,0xd8);
  iVar1 = *(int *)(param_1 + 0x144);
  *(undefined4 *)(lVar3 + 0x38) = 0;
  if (iVar1 != 0) {
    FUN_00114b68(param_1,0xe0);
    FUN_00114b98(param_1,0x10);
    FUN_00114af8(param_1,0x4a);
    FUN_00114af8(param_1,0x46);
    FUN_00114af8(param_1,0x49);
    FUN_00114af8(param_1,0x46);
    FUN_00114af8(param_1,0);
    FUN_00114af8(param_1,*(undefined1 *)(param_1 + 0x148));
    FUN_00114af8(param_1,*(undefined1 *)(param_1 + 0x149));
    FUN_00114af8(param_1,*(undefined1 *)(param_1 + 0x14a));
    FUN_00114b98(param_1,*(undefined2 *)(param_1 + 0x14c));
    FUN_00114b98(param_1,*(undefined2 *)(param_1 + 0x14e));
    FUN_00114af8(param_1,0);
    FUN_00114af8(param_1,0);
  }
  if (*(int *)(param_1 + 0x150) == 0) {
    return;
  }
  FUN_00114b68(param_1,0xee);
  FUN_00114b98(param_1,0xe);
  FUN_00114af8(param_1,0x41);
  FUN_00114af8(param_1,100);
  FUN_00114af8(param_1,0x6f);
  FUN_00114af8(param_1,0x62);
  FUN_00114af8(param_1,0x65);
  FUN_00114b98(param_1,100);
  FUN_00114b98(param_1,0);
  FUN_00114b98(param_1,0);
  if (*(int *)(param_1 + 0x60) == 3) {
    uVar2 = 1;
  }
  else if (*(int *)(param_1 + 0x60) == 5) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  FUN_00114af8(param_1,uVar2);
  return;
}

