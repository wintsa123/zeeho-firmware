// 功能：功能未能确认；可见对 QDir::fromNativeSeparators、QString::endsWith 的调用。
// rea decompile_all
// name: FUN_00254e18
// address: 0x254e18
// body: available
// range: 0x254e18-0x254f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254e18(long param_1,QDir *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  QDir::fromNativeSeparators(param_2,(QString *)param_2);
                    /* try { // try from 00254e48 to 00254ee3 has its CatchHandler @ 00254f3c */
  cVar1 = QString::endsWith((QString *)&local_38,0x2f,1);
  if ((cVar1 != '\0') && (1 < *(int *)(local_38 + 4))) {
    QString::truncate((QString *)&local_38,*(int *)(local_38 + 4) + -1);
  }
  FUN_00277e50(&local_30,(QString *)&local_38,0);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = local_30;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = local_28;
  *(undefined2 *)(param_1 + 0x40) = local_20;
  *(undefined2 *)(param_1 + 0x42) = local_1e;
  *(undefined2 *)(param_1 + 0x44) = local_1c;
  local_30 = uVar2;
  local_28 = uVar3;
  FUN_00254adc(&local_30);
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_00254dd0(param_1);
  FUN_00254d48(param_1);
  FUN_00277df4(&local_18);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = local_18;
  *(undefined2 *)(param_1 + 0x58) = local_8;
  *(undefined2 *)(param_1 + 0x5a) = local_6;
  *(undefined8 *)(param_1 + 0x50) = local_10;
  *(undefined2 *)(param_1 + 0x5c) = local_4;
  local_18 = uVar2;
  local_10 = uVar3;
  FUN_00254adc(&local_18);
  FUN_00198570((QString *)&local_38);
  return;
}

