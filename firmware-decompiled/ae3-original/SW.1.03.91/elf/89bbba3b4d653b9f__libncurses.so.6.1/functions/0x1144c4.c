// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_001144c4
// address: 0x1144c4
// body: available
// range: 0x1144c4-0x114583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001144c4(long param_1,undefined8 param_2,ulong param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int extraout_w8;
  long extraout_x8;
  long lVar5;
  long extraout_x8_00;
  long extraout_x9;
  long lVar6;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  int extraout_w10;
  ulong extraout_x10;
  ulong extraout_x10_00;
  int extraout_w11;
  long extraout_x12;
  long lVar7;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  undefined8 uVar8;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  int extraout_w14;
  undefined8 extraout_x15;
  
  lVar4 = *(long *)(param_1 + 0x80);
  uVar3 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
  uVar8 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + uVar3);
  if (param_4 == 0) {
    FUN_00114424(lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x28) + uVar3),uVar8);
    lVar5 = extraout_x8_00;
    lVar6 = extraout_x9_02;
    uVar3 = extraout_x10_00;
    lVar7 = extraout_x12_02;
  }
  else {
    FUN_0011445c(lVar4,uVar8);
    lVar5 = extraout_x8;
    lVar6 = extraout_x9;
    uVar3 = extraout_x10;
    lVar7 = extraout_x12;
  }
  uVar1 = FUN_00114424(lVar4,*(undefined8 *)
                              (lVar7 + (-(uVar3 >> 0x1f & 1) & 0xfffffff000000000 |
                                       (uVar3 & 0xffffffff) << 4)),
                       *(undefined8 *)(lVar5 + lVar6 * 0x10));
  lVar5 = extraout_x9_00;
  lVar6 = extraout_x12_00;
  uVar8 = extraout_x13;
  if (extraout_w14 == extraout_w10) {
    uVar1 = FUN_0011445c(uVar1,lVar4,extraout_x15);
    lVar5 = extraout_x9_01;
    lVar6 = extraout_x12_01;
    uVar8 = extraout_x13_00;
  }
  iVar2 = FUN_00114424(uVar1,lVar4,*(undefined8 *)(lVar6 + lVar5),uVar8);
  return iVar2 + extraout_w8 <= extraout_w11;
}

