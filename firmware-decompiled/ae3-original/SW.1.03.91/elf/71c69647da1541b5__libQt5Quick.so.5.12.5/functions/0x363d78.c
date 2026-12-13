// 功能：功能未能确认；可见将 param_2 写入 param_5 偏移 0x5a0 处的操作。
// rea decompile_all
// name: FUN_00363d78
// address: 0x363d78
// body: available
// range: 0x363d78-0x363e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00363d78(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5)

{
  undefined8 uVar1;
  double local_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double local_50;
  double dStack_48;
  undefined8 local_20 [4];
  
  local_20[0] = *(undefined8 *)(param_5 + 0x588);
  FUN_00363d10(param_5,local_20);
  local_80 = (double)FUN_0034efd0();
  local_20[0] = *(undefined8 *)(param_5 + 0x590);
  local_78 = param_2;
  local_70 = param_3;
  dStack_68 = param_4;
  FUN_00363d10(param_5,local_20);
  local_60 = (double)FUN_0034efd0();
  local_58 = param_2;
  local_50 = param_3;
  dStack_48 = param_4;
  uVar1 = QRectF::operator|((QRectF *)&local_80,(QRectF *)&local_60);
  *(undefined8 *)(param_5 + 0x598) = uVar1;
  *(double *)(param_5 + 0x5a0) = param_2;
  *(double *)(param_5 + 0x5a8) = param_3;
  *(double *)(param_5 + 0x5b0) = param_4;
  *(double *)(param_5 + 0x5b8) = local_80 + local_70;
  *(double *)(param_5 + 0x5c0) = local_78 + dStack_68;
  *(double *)(param_5 + 0x5c8) = local_60 - (local_80 + local_70);
  *(double *)(param_5 + 0x5d0) = local_58 - (local_78 + dStack_68);
  return;
}

