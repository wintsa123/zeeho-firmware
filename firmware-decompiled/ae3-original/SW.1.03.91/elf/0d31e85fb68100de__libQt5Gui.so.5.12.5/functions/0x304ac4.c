// 功能：功能未能确认；函数体调用了 FUN_00304884。
// rea decompile_all
// name: FUN_00304ac4
// address: 0x304ac4
// body: available
// range: 0x304ac4-0x304c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304ac4(undefined8 param_1,undefined4 *param_2,ulong param_3,long *param_4,int param_5,
                 int param_6,int param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined4 *extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 *extraout_x9;
  undefined4 *extraout_x9_00;
  long extraout_x10;
  long *extraout_x10_00;
  long *extraout_x10_01;
  long *plVar3;
  long *extraout_x10_02;
  int extraout_w11;
  int extraout_w11_00;
  ulong extraout_x11;
  ulong uVar4;
  ulong extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar5;
  undefined8 extraout_x12_01;
  int iVar6;
  int extraout_w13;
  int extraout_w13_00;
  undefined8 extraout_x14;
  int *piVar7;
  int *extraout_x14_00;
  undefined8 extraout_x15;
  int *piVar8;
  int *extraout_x15_00;
  int *extraout_x18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  param_3 = param_3 & 0xffffffff;
  if ((int)param_8 == 0) {
    local_10 = param_6 >> 0x10;
    FUN_00304884(param_2,*(undefined4 *)((long)param_4 + 0xc),&local_10,&local_c);
    piVar8 = &local_4;
    piVar7 = &local_8;
    lVar2 = *extraout_x10_01 + (long)local_10 * extraout_x10_01[4];
    lVar1 = *extraout_x10_01 + (long)local_c * extraout_x10_01[4];
    iVar6 = 0;
    plVar3 = extraout_x10_01;
    uVar4 = extraout_x11;
    uVar5 = extraout_x12_00;
    while (iVar6 < (int)uVar5) {
      local_8 = (int)uVar4 >> 0x10;
      FUN_00304884((int)plVar3[1],piVar7,piVar8);
      uVar4 = (ulong)(uint)(extraout_w11_00 + param_7);
      *extraout_x9_00 = *(undefined4 *)(lVar2 + (long)local_8 * 4);
      extraout_x9_00[1] = *(undefined4 *)(lVar2 + (long)local_4 * 4);
      *extraout_x8_00 = *(undefined4 *)(lVar1 + (long)local_8 * 4);
      extraout_x8_00[1] = *(undefined4 *)(lVar1 + (long)local_4 * 4);
      plVar3 = extraout_x10_02;
      uVar5 = extraout_x12_01;
      piVar7 = extraout_x14_00;
      piVar8 = extraout_x15_00;
      iVar6 = extraout_w13_00 + 1;
    }
  }
  else {
    piVar8 = &local_10;
    iVar6 = 0;
    while (iVar6 < (int)param_3) {
      local_10 = param_5 >> 0x10;
      local_8 = param_6 >> 0x10;
      FUN_00304884(param_2,(int)param_4[1],piVar8,&local_c);
      FUN_00304884(*(undefined4 *)(extraout_x10 + 0xc),extraout_x14,extraout_x15);
      param_5 = extraout_w11 + param_7;
      param_6 = param_6 + (int)param_8;
      param_2 = extraout_x8 + 2;
      lVar1 = *extraout_x10_00 + (long)local_4 * extraout_x10_00[4];
      lVar2 = *extraout_x10_00 + (long)local_8 * extraout_x10_00[4];
      *extraout_x9 = *(undefined4 *)(lVar2 + (long)local_10 * 4);
      extraout_x9[1] = *(undefined4 *)(lVar2 + (long)local_c * 4);
      *extraout_x8 = *(undefined4 *)(lVar1 + (long)local_10 * 4);
      extraout_x8[1] = *(undefined4 *)(lVar1 + (long)local_c * 4);
      param_4 = extraout_x10_00;
      param_3 = extraout_x12;
      piVar8 = extraout_x18;
      iVar6 = extraout_w13 + 1;
    }
  }
  return;
}

