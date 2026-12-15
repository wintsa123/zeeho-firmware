// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_002076e0
// address: 0x2076e0
// body: available
// range: 0x2076e0-0x20772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002076e0(long *param_1,undefined8 param_2,ulong *param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  ulong in_x12;
  long in_x13;
  ulong in_x14;
  ulong in_x15;
  ulong uVar6;
  ulong in_x16;
  ulong uVar7;
  ulong in_x17;
  long lVar8;
  
  uVar2 = *param_3;
  lVar4 = in_x14 - uVar2;
  uVar3 = ~param_3[1];
  bVar1 = CARRY8(in_x15 + uVar3,(ulong)(uVar2 <= in_x14));
  uVar6 = in_x15 - (param_3[1] + (ulong)(uVar2 > in_x14));
  uVar2 = ~param_3[2];
  bVar5 = CARRY8(in_x16 + uVar2,(ulong)(CARRY8(in_x15,uVar3) || bVar1));
  uVar7 = in_x16 - (param_3[2] + (ulong)(!CARRY8(in_x15,uVar3) && !bVar1));
  uVar3 = ~param_3[3];
  bVar1 = CARRY8(in_x17 + uVar3,(ulong)(CARRY8(in_x16,uVar2) || bVar5));
  lVar8 = in_x17 - (param_3[3] + (ulong)(!CARRY8(in_x16,uVar2) && !bVar5));
  bVar5 = CARRY8(uVar6,in_x12) || CARRY8(uVar6 + in_x12,(ulong)(lVar4 != 0));
  uVar2 = uVar7;
  if (!CARRY8(in_x17,uVar3) && !bVar1) {
    uVar2 = uVar7 + bVar5;
    uVar6 = uVar6 + in_x12 + (ulong)(lVar4 != 0);
    lVar4 = lVar4 + -1;
  }
  *param_1 = lVar4;
  param_1[1] = uVar6;
  if (!CARRY8(in_x17,uVar3) && !bVar1) {
    lVar8 = lVar8 + in_x13 + (ulong)CARRY8(uVar7,(ulong)bVar5);
  }
  param_1[2] = uVar2;
  param_1[3] = lVar8;
  return;
}

