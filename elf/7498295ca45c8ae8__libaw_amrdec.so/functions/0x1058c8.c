// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001058c8
// address: 0x1058c8
// body: available
// range: 0x1058c8-0x105a53 inclusive
// range: 0x105a58-0x105afb inclusive
// range: 0x105b00-0x105b5b inclusive
// range: 0x105b60-0x105bb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001058c8(undefined8 *param_1,uint param_2,short param_3,short *param_4,undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  int aiStack_4c [9];
  undefined8 local_28 [4];
  undefined8 local_8;
  
  if (param_3 == 0) {
    if (param_2 < 2) {
      puVar11 = &UNK_00112c60;
      puVar8 = &DAT_00113460;
    }
    else if (param_2 == 5) {
      puVar11 = &DAT_00114060;
      puVar8 = &DAT_00116060;
    }
    else {
      puVar11 = &DAT_00114060;
      puVar8 = &DAT_00113460;
    }
    lVar4 = (long)(*param_4 * 3);
    iVar6 = *(int *)(puVar8 + lVar4 * 4);
    iVar5 = (int)param_4[1] << 1;
    if (1 < param_2) {
      iVar5 = (int)param_4[1];
    }
    lVar7 = (long)((int)param_4[2] << 2);
    aiStack_4c[0] = *(int *)(puVar8 + lVar4 * 4 + 4);
    aiStack_4c[1] = *(int *)(puVar8 + lVar4 * 4 + 8);
    aiStack_4c[5] = *(int *)(puVar11 + lVar7 * 4);
    aiStack_4c[6] = *(int *)(puVar11 + lVar7 * 4 + 4);
    uVar2 = *(undefined8 *)(puVar11 + lVar7 * 4 + 8);
    aiStack_4c[7] = *(undefined4 *)(puVar11 + lVar7 * 4 + 8);
    aiStack_4c[8] = *(undefined4 *)(puVar11 + lVar7 * 4 + 0xc);
    lVar4 = (long)(iVar5 * 3) * 4;
    aiStack_4c[2] = *(int *)(&DAT_001178b0 + (long)(iVar5 * 3) * 4);
    uVar1 = *(undefined8 *)(&DAT_001178b4 + lVar4);
    aiStack_4c[3] = *(undefined4 *)(&DAT_001178b4 + lVar4);
    aiStack_4c[4] = *(undefined4 *)(&DAT_001178b8 + lVar4);
    if (param_2 == 8) {
      iVar9 = 0x60a;
      lVar4 = 0;
      iVar5 = iVar6;
      while( true ) {
        *(int *)((long)local_28 + lVar4) = iVar9 + *(int *)((long)param_1 + lVar4) + iVar5;
        if (lVar4 + 4 == 0x28) break;
        iVar5 = *(int *)((long)aiStack_4c + lVar4);
        iVar9 = *(int *)((long)&DAT_00117864 + lVar4);
        lVar4 = lVar4 + 4;
      }
    }
    else {
      iVar3 = 0x2554;
      iVar9 = 0x60a;
      lVar4 = 0;
      iVar5 = iVar6;
      while( true ) {
        *(int *)((long)local_28 + lVar4) =
             iVar9 + (iVar3 * *(int *)((long)param_1 + lVar4) >> 0xf) + iVar5;
        if (lVar4 + 4 == 0x28) break;
        iVar5 = *(int *)((long)aiStack_4c + lVar4);
        iVar9 = *(int *)((long)&DAT_00117864 + lVar4);
        iVar3 = *(int *)((long)&DAT_0011788c + lVar4);
        lVar4 = lVar4 + 4;
      }
    }
    *param_1 = CONCAT44(aiStack_4c[0],iVar6);
    param_1[1] = CONCAT44(aiStack_4c[2],aiStack_4c[1]);
    param_1[2] = uVar1;
    param_1[3] = CONCAT44(aiStack_4c[6],aiStack_4c[5]);
    param_1[4] = uVar2;
  }
  else {
    iVar5 = 0x60a;
    lVar4 = 0;
    piVar10 = (int *)(param_1 + 5);
    while( true ) {
      *(int *)((long)local_28 + lVar4) = (iVar5 * 0xccd >> 0xf) + (*piVar10 * 0x7333 >> 0xf);
      if (lVar4 + 4 == 0x28) break;
      iVar5 = *(int *)((long)&DAT_00117864 + lVar4);
      lVar4 = lVar4 + 4;
      piVar10 = piVar10 + 1;
    }
    if (param_2 == 8) {
      iVar5 = 0x60a;
      lVar4 = 0;
      while( true ) {
        *(int *)((long)param_1 + lVar4) =
             *(int *)((long)local_28 + lVar4) - (iVar5 + *(int *)((long)param_1 + lVar4));
        if (lVar4 + 4 == 0x28) break;
        iVar5 = *(int *)((long)&DAT_00117864 + lVar4);
        lVar4 = lVar4 + 4;
      }
    }
    else {
      iVar6 = 0x2554;
      iVar5 = 0x60a;
      lVar4 = 0;
      while( true ) {
        *(int *)((long)param_1 + lVar4) =
             *(int *)((long)local_28 + lVar4) -
             (iVar5 + (iVar6 * *(int *)((long)param_1 + lVar4) >> 0xf));
        if (lVar4 + 4 == 0x28) break;
        iVar5 = *(int *)((long)&DAT_00117864 + lVar4);
        iVar6 = *(int *)((long)&DAT_0011788c + lVar4);
        lVar4 = lVar4 + 4;
      }
    }
  }
  lVar4 = 0;
  iVar5 = 0xcd;
  do {
    iVar6 = *(int *)((long)local_28 + lVar4);
    if (iVar6 < iVar5) {
      *(int *)((long)local_28 + lVar4) = iVar5;
      iVar6 = iVar5;
    }
    lVar4 = lVar4 + 4;
    iVar5 = iVar6 + 0xcd;
  } while (lVar4 != 0x28);
  param_1[9] = local_8;
  param_1[5] = local_28[0];
  param_1[6] = local_28[1];
  param_1[7] = local_28[2];
  param_1[8] = local_28[3];
  FUN_00104aa0(local_28,param_5);
  return;
}

