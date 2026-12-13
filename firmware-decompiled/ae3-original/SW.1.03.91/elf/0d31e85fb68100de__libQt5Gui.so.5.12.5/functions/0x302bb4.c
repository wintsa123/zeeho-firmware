// 功能：功能未能确认；函数体调用了 FUN_00302420。
// rea decompile_all
// name: FUN_00302bb4
// address: 0x302bb4
// body: available
// range: 0x302bb4-0x302ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00302bb4(undefined8 param_1,long param_2,ulong param_3,ulong param_4,undefined8 param_5,
                 int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  undefined *puVar8;
  undefined *extraout_x11;
  uint uVar9;
  
  param_3 = param_3 & 0xffffffff;
  param_4 = param_4 & 0xffffffff;
  lVar7 = 0;
  if (param_6 == (int *)0x0) {
    for (; (int)lVar7 < (int)param_4; lVar7 = lVar7 + 1) {
      uVar2 = *(uint *)(param_2 + lVar7 * 4);
      FUN_00302420(param_1,(int)param_3 + (int)lVar7,
                   uVar2 & 0xf80000 | (uVar2 >> 10 & 0x3f) << 0xd |
                   (uVar2 >> 3 & 0x1f) << 8 | uVar2 >> 0x18);
      param_3 = extraout_x8;
      param_4 = extraout_x9;
      param_2 = extraout_x10;
    }
  }
  else {
    puVar8 = &DAT_004368d8 + ((ulong)(uint)param_6[1] & 0xf) * 0x40;
    for (lVar7 = 0; iVar6 = (int)lVar7, iVar6 < (int)param_4; lVar7 = lVar7 + 1) {
      uVar2 = *(uint *)(param_2 + lVar7 * 4);
      uVar5 = uVar2 >> 8 & 0xff;
      uVar9 = uVar2 >> 0x10 & 0xff;
      iVar3 = *(int *)(puVar8 + ((ulong)(uint)(*param_6 + iVar6) & 0xf) * 4);
      iVar1 = iVar3 + 1;
      iVar4 = iVar3 - (iVar1 >> 5);
      FUN_00302420(param_1,(int)param_3 + iVar6,
                   ((int)(uVar9 + ((int)(iVar4 - uVar9) >> 5) + 1) >> 3) << 0x13 |
                   ((int)(uVar5 + ((int)((iVar3 - (iVar1 >> 6)) - uVar5) >> 6) + 1) >> 2) << 0xd |
                   (uVar2 >> 0x18) + ((int)((iVar3 - (iVar1 >> 8)) - (uVar2 >> 0x18)) >> 8) + 1 |
                   ((int)((uVar2 & 0xff) + ((int)(iVar4 - (uVar2 & 0xff)) >> 5) + 1) >> 3) << 8);
      param_3 = extraout_x8_00;
      param_4 = extraout_x9_00;
      param_2 = extraout_x10_00;
      puVar8 = extraout_x11;
    }
  }
  return;
}

