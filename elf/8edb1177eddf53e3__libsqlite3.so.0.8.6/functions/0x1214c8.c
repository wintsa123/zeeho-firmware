// 功能：功能未能确认；函数体调用了 FUN_00113324、FUN_0012102c。
// rea decompile_all
// name: FUN_001214c8
// address: 0x1214c8
// body: available
// range: 0x1214c8-0x12153b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001214c8(undefined8 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ulong uVar3;
  long extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  long lVar4;
  long extraout_x10;
  long lVar5;
  int local_c;
  long local_8;
  
  uVar3 = FUN_00113324(param_1,&local_8);
  lVar5 = extraout_x8 + (uVar3 & 0xff);
  *(long *)(extraout_x9 + 8) = *(long *)(extraout_x9 + 8) + local_8;
  bVar1 = *(byte *)(extraout_x8 + (uVar3 & 0xff));
  if ((char)bVar1 < '\0') {
    uVar2 = FUN_0012102c(lVar5,&local_c);
    *(undefined4 *)(extraout_x9_00 + 0x1c) = uVar2;
    *(int *)(extraout_x9_00 + 0x18) = local_c >> 1;
    lVar4 = extraout_x9_00;
    lVar5 = extraout_x10;
  }
  else {
    *(uint *)(extraout_x9 + 0x18) = (uint)(bVar1 >> 1);
    *(undefined4 *)(extraout_x9 + 0x1c) = 1;
    lVar4 = extraout_x9;
  }
  *(long *)(lVar4 + 0x10) = lVar5;
  return;
}

