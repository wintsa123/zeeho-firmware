// 功能：功能未能确认；函数体调用了 FUN_00302420。
// rea decompile_all
// name: FUN_0030359c
// address: 0x30359c
// body: available
// range: 0x30359c-0x3036b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030359c(undefined8 param_1,long param_2,ulong param_3,ulong param_4,undefined8 param_5,
                 int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  undefined *puVar7;
  undefined *extraout_x11;
  uint uVar8;
  
  param_3 = param_3 & 0xffffffff;
  param_4 = param_4 & 0xffffffff;
  lVar6 = 0;
  if (param_6 == (int *)0x0) {
    for (; (int)lVar6 < (int)param_4; lVar6 = lVar6 + 1) {
      uVar1 = *(uint *)(param_2 + lVar6 * 4);
      FUN_00302420(param_1,(int)param_3 + (int)lVar6,
                   (uVar1 >> 0x13 & 0x1f) << 0x12 | (uVar1 >> 0xb & 0x1f) << 0xd |
                   (uVar1 >> 3 & 0x1f) << 8 | uVar1 >> 0x18);
      param_3 = extraout_x8;
      param_4 = extraout_x9;
      param_2 = extraout_x10;
    }
  }
  else {
    puVar7 = &DAT_004368d8 + ((ulong)(uint)param_6[1] & 0xf) * 0x40;
    for (lVar6 = 0; iVar5 = (int)lVar6, iVar5 < (int)param_4; lVar6 = lVar6 + 1) {
      uVar1 = *(uint *)(param_2 + lVar6 * 4);
      uVar4 = uVar1 >> 0x10 & 0xff;
      uVar8 = uVar1 >> 8 & 0xff;
      iVar2 = *(int *)(puVar7 + ((ulong)(uint)(*param_6 + iVar5) & 0xf) * 4);
      iVar3 = iVar2 - (iVar2 + 1 >> 5);
      FUN_00302420(param_1,(int)param_3 + iVar5,
                   ((int)(uVar8 + ((int)(iVar3 - uVar8) >> 5) + 1) >> 3) << 0xd |
                   ((int)(uVar4 + ((int)(iVar3 - uVar4) >> 5) + 1) >> 3) << 0x12 |
                   (uVar1 >> 0x18) + ((int)((iVar2 - (iVar2 + 1 >> 8)) - (uVar1 >> 0x18)) >> 8) + 1
                   | ((int)((uVar1 & 0xff) + ((int)(iVar3 - (uVar1 & 0xff)) >> 5) + 1) >> 3) << 8);
      param_3 = extraout_x8_00;
      param_4 = extraout_x9_00;
      param_2 = extraout_x10_00;
      puVar7 = extraout_x11;
    }
  }
  return;
}

