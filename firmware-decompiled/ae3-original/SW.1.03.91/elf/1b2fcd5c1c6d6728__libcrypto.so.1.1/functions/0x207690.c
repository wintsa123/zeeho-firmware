// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_00207690
// address: 0x207690
// body: available
// range: 0x207690-0x2076d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207690(ulong param_1,ulong *param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  bool bVar7;
  ulong in_x9;
  ulong in_x10;
  ulong in_x11;
  ulong in_x12;
  ulong in_x13;
  ulong in_x14;
  ulong in_x15;
  ulong uVar8;
  ulong in_x16;
  ulong uVar9;
  ulong in_x17;
  ulong uVar10;
  
  uVar3 = in_x14 + param_1;
  bVar6 = CARRY8(in_x15,in_x9) || CARRY8(in_x15 + in_x9,(ulong)CARRY8(in_x14,param_1));
  uVar8 = in_x15 + in_x9 + (ulong)CARRY8(in_x14,param_1);
  bVar7 = CARRY8(in_x16,in_x10) || CARRY8(in_x16 + in_x10,(ulong)bVar6);
  uVar9 = in_x16 + in_x10 + (ulong)bVar6;
  uVar10 = in_x17 + in_x11 + (ulong)bVar7;
  uVar2 = (ulong)(CARRY8(in_x17,in_x11) || CARRY8(in_x17 + in_x11,(ulong)bVar7));
  uVar5 = ~in_x12;
  bVar6 = CARRY8(uVar8 + uVar5,(ulong)(0xfffffffffffffffe < uVar3));
  bVar7 = CARRY8(uVar9 - 1,(ulong)(CARRY8(uVar8,uVar5) || bVar6));
  bVar1 = CARRY8(uVar2 - 1,
                 (ulong)(CARRY8(uVar10,~in_x13) ||
                        CARRY8(uVar10 + ~in_x13,(ulong)(uVar9 != 0 || bVar7))));
  uVar4 = uVar9;
  if (uVar2 != 0 || bVar1) {
    uVar4 = uVar9 - (!CARRY8(uVar8,uVar5) && !bVar6);
    uVar8 = uVar8 - (in_x12 + (0xfffffffffffffffe >= uVar3));
    uVar3 = uVar3 + 1;
  }
  *param_2 = uVar3;
  param_2[1] = uVar8;
  if (uVar2 != 0 || bVar1) {
    uVar10 = uVar10 - (in_x13 + (uVar9 == 0 && !bVar7));
  }
  param_2[2] = uVar4;
  param_2[3] = uVar10;
  return;
}

