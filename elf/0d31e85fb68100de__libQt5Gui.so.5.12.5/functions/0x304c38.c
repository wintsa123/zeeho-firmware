// 功能：功能未能确认；函数体调用了 FUN_00304884。
// rea decompile_all
// name: FUN_00304c38
// address: 0x304c38
// body: available
// range: 0x304c38-0x304da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304c38(undefined8 param_1,uint *param_2,ulong param_3,long *param_4,int param_5,
                 int param_6,int param_7,undefined8 param_8)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  uint *extraout_x8;
  uint *extraout_x8_00;
  uint *extraout_x9;
  uint *extraout_x9_00;
  long extraout_x10;
  long *extraout_x10_00;
  long *extraout_x10_01;
  long *plVar5;
  long *extraout_x10_02;
  int extraout_w11;
  int extraout_w11_00;
  ulong extraout_x11;
  ulong uVar6;
  ulong extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar7;
  undefined8 extraout_x12_01;
  int iVar8;
  int extraout_w13;
  int extraout_w13_00;
  undefined8 extraout_x14;
  int *piVar9;
  int *extraout_x14_00;
  undefined8 extraout_x15;
  int *piVar10;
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
    piVar10 = &local_4;
    piVar9 = &local_8;
    lVar4 = *extraout_x10_01 + (long)local_10 * extraout_x10_01[4];
    lVar3 = *extraout_x10_01 + (long)local_c * extraout_x10_01[4];
    iVar8 = 0;
    plVar5 = extraout_x10_01;
    uVar6 = extraout_x11;
    uVar7 = extraout_x12_00;
    while (iVar8 < (int)uVar7) {
      local_8 = (int)uVar6 >> 0x10;
      FUN_00304884((int)plVar5[1],piVar9,piVar10);
      uVar6 = (ulong)(uint)(extraout_w11_00 + param_7);
      uVar1 = *(ushort *)(lVar3 + (long)local_8 * 2);
      *extraout_x9_00 = (uint)*(ushort *)(lVar4 + (long)local_8 * 2);
      uVar2 = *(ushort *)(lVar3 + (long)local_4 * 2);
      extraout_x9_00[1] = (uint)*(ushort *)(lVar4 + (long)local_4 * 2);
      *extraout_x8_00 = (uint)uVar1;
      extraout_x8_00[1] = (uint)uVar2;
      plVar5 = extraout_x10_02;
      uVar7 = extraout_x12_01;
      piVar9 = extraout_x14_00;
      piVar10 = extraout_x15_00;
      iVar8 = extraout_w13_00 + 1;
    }
  }
  else {
    piVar10 = &local_10;
    iVar8 = 0;
    while (iVar8 < (int)param_3) {
      local_10 = param_5 >> 0x10;
      local_8 = param_6 >> 0x10;
      FUN_00304884(param_2,(int)param_4[1],piVar10,&local_c);
      FUN_00304884(*(undefined4 *)(extraout_x10 + 0xc),extraout_x14,extraout_x15);
      param_5 = extraout_w11 + param_7;
      param_6 = param_6 + (int)param_8;
      lVar3 = *extraout_x10_00 + (long)local_4 * extraout_x10_00[4];
      lVar4 = *extraout_x10_00 + (long)local_8 * extraout_x10_00[4];
      uVar1 = *(ushort *)(lVar3 + (long)local_10 * 2);
      *extraout_x9 = (uint)*(ushort *)(lVar4 + (long)local_10 * 2);
      uVar2 = *(ushort *)(lVar3 + (long)local_c * 2);
      extraout_x9[1] = (uint)*(ushort *)(lVar4 + (long)local_c * 2);
      *extraout_x8 = (uint)uVar1;
      extraout_x8[1] = (uint)uVar2;
      param_2 = extraout_x8 + 2;
      param_4 = extraout_x10_00;
      param_3 = extraout_x12;
      piVar10 = extraout_x18;
      iVar8 = extraout_w13 + 1;
    }
  }
  return;
}

