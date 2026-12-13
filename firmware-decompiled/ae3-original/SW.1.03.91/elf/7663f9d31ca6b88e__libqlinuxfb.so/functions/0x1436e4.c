// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001436e4
// address: 0x1436e4
// body: available
// range: 0x1436e4-0x1437e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001436e4(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(*(long *)(param_1 + 8) + 0x450);
  if (*(int *)(lVar4 + 0xb30) == 0) {
    lVar4 = lVar4 + 0x668;
  }
  else {
    uVar3 = (**(code **)(*(long *)(lVar4 + 0x1368) + 0x10))(lVar4 + 0x1338,param_3);
    uVar3 = uVar3 & 0xff;
    if (*(uint *)(lVar4 + 0xb30) <= (uint)uVar3) {
      return 3;
    }
    lVar4 = *(long *)(lVar4 + uVar3 * 8 + 0xb38);
    if ((*(long *)(param_1 + 0x88) != 0) && (param_2 != 0)) {
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(**(long **)(param_2 + 0x50) + uVar3 * 8 + 8)
      ;
    }
  }
  uVar1 = *(uint *)(lVar4 + 0x48c);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(lVar4 + 0x4b8);
  *(uint *)(param_1 + 0x5a0) = uVar1;
  if (*(int *)(*(long *)(param_1 + 0xd8) + 0x6a4) == 1) {
    uVar2 = 0;
  }
  else if (uVar1 < 0x4d8) {
    uVar2 = 0x6b;
  }
  else {
    uVar2 = 0x46b;
    if (0x846b < uVar1) {
      uVar2 = 0x8000;
    }
  }
  *(undefined4 *)(param_1 + 0x5a8) = uVar2;
  *(undefined8 *)(param_1 + 0x488) = *(undefined8 *)(lVar4 + 0x400);
  *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(lVar4 + 0x408);
  *(long *)(param_1 + 0x5d8) = lVar4;
  return 0;
}

