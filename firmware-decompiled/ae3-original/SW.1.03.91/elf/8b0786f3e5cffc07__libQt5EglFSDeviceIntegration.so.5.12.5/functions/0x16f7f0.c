// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4b0 处的操作。
// rea decompile_all
// name: FUN_0016f7f0
// address: 0x16f7f0
// body: available
// range: 0x16f7f0-0x16f8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016f7f0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  uVar2 = *(undefined8 *)(param_1 + 0xc0);
  lVar4 = *(long *)(param_1 + 0x370);
  if (*(code **)(param_1 + 0x458) != (code *)0x0) {
    (**(code **)(param_1 + 0x458))(*(undefined8 *)(param_1 + 0x450));
  }
  if (lVar4 != 0) {
    (**(code **)(lVar4 + 0x18))(param_1);
  }
  FUN_00142c14(*(undefined8 *)(param_1 + 0xc0),param_1 + 0x4b8);
  lVar4 = *(long *)(param_1 + 0xc0);
  uVar3 = *(undefined8 *)(lVar4 + 0x38);
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  FUN_001418d0(uVar3,*(undefined8 *)(param_1 + 0x4e0));
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  FUN_00142c14(lVar4,param_1 + 0x4c0);
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x440));
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  FUN_00142c14(uVar2,param_1 + 0x420);
  FUN_00142c14(uVar2,param_1 + 0x430);
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  FUN_0016eac0(param_1);
  *(undefined8 *)(param_1 + 0x480) = 0;
  return;
}

