// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00198368
// address: 0x198368
// body: available
// range: 0x198368-0x1983ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00198368(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  
  lVar6 = param_1[2];
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 3) = param_4;
  uVar2 = FUN_001980a0(param_1,lVar6);
  uVar4 = uVar2 & 0xffffffff;
  if ((int)uVar2 != 0) goto LAB_001983d4;
  if (*(int *)(lVar6 + 4) != 0) goto LAB_001983d4;
  iVar1 = FUN_001204fc(*(undefined4 *)(param_1 + 3),*(undefined8 *)(lVar6 + 0x18),param_3);
  if (-1 < iVar1) goto LAB_001983d4;
  pcVar5 = *(code **)(lVar6 + 0x10);
  uVar3 = 1;
  while( true ) {
    uVar4 = (*pcVar5)(param_1,lVar6,uVar3,param_3);
    uVar4 = uVar4 & 0xffffffff;
LAB_001983d4:
    if (*(int *)(lVar6 + 8) == 0) break;
    param_3 = 0;
    uVar3 = 0;
    pcVar5 = *(code **)(lVar6 + 0x10);
  }
  return uVar4 & 0xffffffff;
}

