// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_0013f514
// address: 0x13f514
// body: available
// range: 0x13f514-0x13f687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f514(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar12;
  int *piVar11;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  
LAB_0013f524:
  iVar6 = param_1[1];
  if (param_2 == 2) {
    if (iVar6 <= param_1[5]) {
      if (param_1[5] != iVar6) {
        return;
      }
      if (*param_1 <= param_1[4]) {
        return;
      }
    }
    iVar7 = *param_1;
    iVar4 = param_1[2];
    *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 6);
    param_1[4] = iVar7;
    param_1[5] = iVar6;
    param_1[6] = iVar4;
    param_1[7] = param_1[3];
    return;
  }
  iVar8 = *param_1;
  iVar4 = param_1[2];
  iVar7 = param_1[3];
  uVar14 = -(ulong)((uint)((int)param_2 >> 1) >> 0x1f) & 0xfffffff000000000 |
           (ulong)(uint)((int)param_2 >> 1) << 4;
  puVar3 = (undefined8 *)((long)param_1 + uVar14);
  uVar5 = puVar3[1];
  *(undefined8 *)param_1 = *puVar3;
  *(undefined8 *)(param_1 + 2) = uVar5;
  *(int *)((long)param_1 + uVar14) = iVar8;
  *(int *)((long)puVar3 + 4) = iVar6;
  *(int *)(puVar3 + 1) = iVar4;
  uVar14 = 0;
  *(int *)((long)puVar3 + 0xc) = iVar7;
  iVar6 = *param_1;
  iVar4 = param_1[1];
  uVar16 = param_2;
  do {
    piVar11 = param_1 + (long)(int)uVar14 * 4;
    while( true ) {
      uVar1 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar1;
      piVar2 = piVar11 + 4;
      if (param_2 == uVar1) break;
      piVar12 = piVar11 + 5;
      piVar11 = piVar2;
      if ((iVar4 <= *piVar12) && ((*piVar12 != iVar4 || (iVar6 <= *piVar2)))) goto LAB_0013f5d8;
    }
    uVar14 = (ulong)param_2;
LAB_0013f5d8:
    piVar11 = param_1 + (long)(int)uVar16 * 4;
    do {
      do {
        piVar12 = piVar11 + -4;
        piVar2 = piVar11 + -3;
        uVar16 = uVar16 - 1;
        piVar11 = piVar12;
      } while (iVar4 < *piVar2);
    } while ((*piVar2 == iVar4) && (iVar6 < *piVar12));
    lVar13 = (long)(int)uVar16;
    piVar11 = param_1 + lVar13 * 4;
    uVar5 = *(undefined8 *)(piVar11 + 2);
    if ((int)uVar16 <= (int)uVar14) break;
    uVar15 = -(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4;
    puVar3 = (undefined8 *)((long)param_1 + uVar15);
    iVar10 = *(int *)((long)param_1 + uVar15);
    iVar7 = *(int *)((long)puVar3 + 4);
    iVar8 = *(int *)(puVar3 + 1);
    iVar9 = *(int *)((long)puVar3 + 0xc);
    *puVar3 = *(undefined8 *)piVar11;
    puVar3[1] = uVar5;
    param_1[lVar13 * 4] = iVar10;
    piVar11[1] = iVar7;
    piVar11[2] = iVar8;
    piVar11[3] = iVar9;
  } while( true );
  iVar6 = *param_1;
  iVar7 = param_1[1];
  iVar4 = param_1[2];
  iVar8 = param_1[3];
  *(undefined8 *)param_1 = *(undefined8 *)piVar11;
  *(undefined8 *)(param_1 + 2) = uVar5;
  *piVar11 = iVar6;
  piVar11[1] = iVar7;
  piVar11[2] = iVar4;
  piVar11[3] = iVar8;
  if (2 < (int)(param_2 - uVar16)) {
    FUN_0013f514(param_1 + (lVar13 + 1) * 4,(param_2 - uVar16) + -1);
  }
  param_2 = uVar16;
  if ((int)uVar16 < 2) {
    return;
  }
  goto LAB_0013f524;
}

