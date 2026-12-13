// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00142724
// address: 0x142724
// body: available
// range: 0x142724-0x1427eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142724(undefined8 *param_1,long param_2,long param_3,long param_4,char param_5)

{
  long lVar1;
  
  *(undefined2 *)(param_1 + 0x10) = 0x100;
  *param_1 = *(undefined8 *)(param_2 + 0xb8);
  param_1[1] = param_2;
  param_1[2] = param_4;
  if (param_4 != 0) {
    lVar1 = **(long **)(param_4 + 0x128);
    param_1[3] = lVar1;
    param_1[4] = lVar1 + 0x18;
    param_1[5] = lVar1 + 0x60;
    FUN_00129db0();
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    if ((param_5 != '\0' && param_3 != 0) &&
       ((undefined8 *)**(long **)(param_3 + 0x50) != (undefined8 *)0x0)) {
      param_1[0x12] = *(undefined8 *)**(long **)(param_3 + 0x50);
      param_1[0x11] = *(undefined8 *)(*(long *)(param_4 + 0x128) + 0x40);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x13] = FUN_00142724;
  param_1[0x14] = &LAB_00141090;
  param_1[0x15] = &LAB_00143db0;
  param_1[0x16] = FUN_001410b8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x17] = FUN_00143dc0;
  param_1[0x18] = FUN_001425dc;
  param_1[0x19] = &DAT_00143e14;
  param_1[0x1a] = &LAB_0014110c;
  return;
}

