// 功能：功能未能确认；函数体调用了 FUN_00247920、FUN_00247600。
// rea decompile_all
// name: FUN_002479d4
// address: 0x2479d4
// body: available
// range: 0x2479d4-0x247a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002479d4(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  FUN_00247920();
  lVar6 = *param_1;
  lVar8 = *(long *)(lVar6 + 0x10) + -0xc + (long)*(int *)(lVar6 + 4) * 0xc;
  uVar5 = *(int *)(lVar6 + 4) - 1;
  lVar1 = lVar6 + lVar8;
  uVar4 = *(undefined4 *)(lVar6 + lVar8);
  uVar2 = *(undefined4 *)(lVar1 + 4);
  uVar3 = *(undefined4 *)(lVar1 + 8);
  uVar7 = *(uint *)(lVar6 + 8) & 0x7fffffff;
  if ((int)uVar7 < (int)uVar5) {
    uVar9 = 8;
    uVar7 = uVar5;
  }
  else {
    uVar9 = 0;
  }
  FUN_00247600(param_1,uVar5,uVar7,uVar9);
  auVar10._4_4_ = uVar2;
  auVar10._0_4_ = uVar4;
  auVar10._8_4_ = uVar3;
  auVar10._12_4_ = 0;
  return auVar10;
}

