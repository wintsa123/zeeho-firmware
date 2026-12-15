// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00105388
// address: 0x105388
// body: available
// range: 0x105388-0x1054eb inclusive
// range: 0x1054f0-0x1054fb inclusive
// range: 0x105500-0x10558f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105388(undefined8 param_1,uint param_2,int param_3,undefined8 param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong extraout_x8;
  undefined8 extraout_x9;
  long extraout_x12;
  undefined4 *extraout_x13;
  undefined8 extraout_x13_00;
  undefined4 extraout_w14;
  undefined4 extraout_w15;
  int *extraout_x18;
  int iVar8;
  uint local_8;
  int local_4;
  
  uVar7 = (ulong)param_2;
  param_3 = param_3 * 4;
  if (param_2 - 3 < 2 || param_2 == 6) {
    *param_6 = *(undefined4 *)(&DAT_00110ec0 + (long)param_3 * 4);
    iVar8 = *(int *)(&DAT_00110ec4 + (long)param_3 * 4);
  }
  else if (param_2 == 0) {
    lVar5 = (long)(param_3 + (1 - param_5) * 2);
    *param_6 = *(undefined4 *)(&DAT_001116c0 + lVar5 * 4);
    iVar8 = *(int *)(&DAT_001116c4 + lVar5 * 4);
    FUN_00104e68(iVar8,&local_4,&local_8);
    local_4 = local_4 + -0xc;
    uVar7 = extraout_x8;
    param_4 = extraout_x9;
    param_1 = extraout_x13_00;
  }
  else {
    *param_6 = *(undefined4 *)(&DAT_001126c0 + (long)param_3 * 4);
    iVar8 = *(int *)(&DAT_001126c4 + (long)param_3 * 4);
  }
  FUN_00105158(param_1,uVar7 & 0xffffffff,param_4,&local_4,&local_8,0,0);
  iVar6 = *(int *)(extraout_x12 + 0xd40 + (long)((int)local_8 >> 10) * 4);
  uVar2 = iVar6 * 0x10000 +
          (iVar6 - *(int *)(extraout_x12 + 0xd40 + (long)(((int)local_8 >> 10) + 1) * 4)) *
          (local_8 & 0x3ff) * 0x20 * -2;
  iVar6 = (int)uVar2 >> 0x10;
  if ((uVar2 >> 0xf & 1) != 0) {
    iVar6 = iVar6 + 1;
  }
  if (local_4 < 0xb) {
    *extraout_x18 = iVar8 * iVar6 >> (0x19U - local_4 & 0x1f);
  }
  else {
    iVar1 = iVar8 * iVar6 << (ulong)(local_4 - 9U & 0x1f);
    if (iVar8 * iVar6 == iVar1 >> (local_4 - 9U & 0x1f)) {
      *extraout_x18 = iVar1 >> 0x10;
    }
    else {
      *extraout_x18 = 0x7fff;
    }
  }
  puVar3 = extraout_x13 + 2;
  do {
    puVar4 = puVar3 + -1;
    puVar3[1] = *puVar3;
    puVar3[5] = puVar3[4];
    puVar3 = puVar4;
  } while (puVar4 != extraout_x13 + -1);
  *extraout_x13 = extraout_w14;
  extraout_x13[4] = extraout_w15;
  return;
}

