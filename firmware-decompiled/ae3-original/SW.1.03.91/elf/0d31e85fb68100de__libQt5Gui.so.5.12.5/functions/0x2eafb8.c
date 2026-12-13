// 功能：功能未能确认；根据 iVar13 - iVar12 & 7 分派处理分支。
// rea decompile_all
// name: FUN_002eafb8
// address: 0x2eafb8
// body: available
// range: 0x2eafb8-0x2eb71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eafb8(undefined1 param_1 [16],undefined8 param_2,long param_3,int param_4,long param_5,
                 int param_6,double *param_7,double *param_8,double *param_9,double *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  int local_24;
  int local_20;
  int local_1c;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = FUN_001fa1e0();
  if (iVar6 < param_12[1]) {
    iVar6 = param_12[1];
  }
  iVar7 = FUN_001fa1e0(param_2);
  iVar3 = param_12[3] + 1;
  if (iVar7 < param_12[3] + 1) {
    iVar3 = iVar7;
  }
  if (iVar6 < iVar3) {
    dVar22 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    dVar21 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    local_1c = (int)((*param_7 + dVar22 * (((double)iVar6 + 0.5) - param_7[1]) + 0.5) * 65536.0);
    local_20 = (int)((*param_9 + dVar21 * (((double)iVar6 + 0.5) - param_9[1]) + 0.5) * 65536.0);
    local_24 = iVar6 * param_4;
    iVar7 = param_15 * iVar6;
    iVar14 = param_16 * iVar6;
    do {
      iVar18 = local_1c >> 0x10;
      if (local_1c >> 0x10 < *param_12) {
        iVar18 = *param_12;
      }
      iVar5 = param_12[2] + 1;
      if (local_20 >> 0x10 < param_12[2] + 1) {
        iVar5 = local_20 >> 0x10;
      }
      if (iVar18 < iVar5) {
        iVar20 = iVar7 + param_13 * iVar18 + param_17;
        iVar19 = iVar14 + param_14 * iVar18 + param_18;
        iVar10 = iVar20;
        iVar8 = iVar19;
        iVar12 = iVar18;
        do {
          if ((((*param_11 <= iVar10 >> 0x10) && (iVar10 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar8 >> 0x10)) && (iVar8 >> 0x10 < param_11[3] + 1)) break;
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + param_13;
          iVar8 = iVar8 + param_14;
        } while (iVar12 != iVar5);
        iVar10 = iVar7 + (iVar5 + -1) * param_13 + param_17;
        iVar13 = iVar5;
        for (iVar8 = iVar14 + (iVar5 + -1) * param_14 + param_18;
            (iVar12 < iVar13 &&
            (((iVar10 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar10 >> 0x10)) ||
             ((iVar8 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar8 >> 0x10))))));
            iVar8 = iVar8 - param_14) {
          iVar10 = iVar10 - param_13;
          iVar13 = iVar13 + -1;
        }
        uVar4 = iVar12 - iVar18;
        puVar2 = (undefined4 *)(param_3 + (long)local_24 + (long)iVar18 * 4);
        puVar11 = puVar2;
        iVar10 = iVar19;
        iVar18 = iVar20;
        for (uVar15 = (ulong)uVar4; (int)uVar15 != 0; uVar15 = (ulong)((int)uVar15 - 1)) {
          local_c = *param_11;
          local_8 = iVar18 >> 0x10;
          local_4 = param_11[2];
          piVar9 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar8 = *piVar9;
          local_c = param_11[1];
          local_8 = iVar10 >> 0x10;
          local_4 = param_11[3];
          piVar9 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar18 = iVar18 + param_13;
          iVar10 = iVar10 + param_14;
          *puVar11 = *(undefined4 *)(param_5 + *piVar9 * param_6 + (long)iVar8 * 4);
          puVar11 = puVar11 + 1;
        }
        iVar20 = iVar20 + param_13 * uVar4;
        iVar19 = iVar19 + param_14 * uVar4;
        puVar2 = puVar2 + uVar4;
        uVar4 = iVar13 - iVar12 >> 3;
        uVar16 = (ulong)uVar4;
        puVar11 = puVar2;
        iVar10 = iVar19;
        iVar18 = iVar20;
        for (uVar15 = uVar16; (int)uVar15 != 0; uVar15 = (ulong)((int)uVar15 - 1)) {
          *puVar11 = *(undefined4 *)
                      (param_5 + (iVar10 >> 0x10) * param_6 + (long)(iVar18 >> 0x10) * 4);
          puVar11[1] = *(undefined4 *)
                        (param_5 + (param_14 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 + iVar18 >> 0x10) * 4);
          puVar11[2] = *(undefined4 *)
                        (param_5 + (param_14 * 2 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 * 2 + iVar18 >> 0x10) * 4);
          puVar11[3] = *(undefined4 *)
                        (param_5 + (param_14 * 3 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 * 3 + iVar18 >> 0x10) * 4);
          puVar11[4] = *(undefined4 *)
                        (param_5 + (param_14 * 4 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 * 4 + iVar18 >> 0x10) * 4);
          puVar11[5] = *(undefined4 *)
                        (param_5 + (param_14 * 5 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 * 5 + iVar18 >> 0x10) * 4);
          puVar11[6] = *(undefined4 *)
                        (param_5 + (param_14 * 6 + iVar10 >> 0x10) * param_6 +
                        (long)(param_13 * 6 + iVar18 >> 0x10) * 4);
          iVar8 = param_14 * 7 + iVar10;
          iVar1 = param_13 * 7 + iVar18;
          iVar18 = param_13 * 8 + iVar18;
          iVar10 = param_14 * 8 + iVar10;
          puVar11[7] = *(undefined4 *)
                        (param_5 + (iVar8 >> 0x10) * param_6 + (long)(iVar1 >> 0x10) * 4);
          puVar11 = puVar11 + 8;
        }
        iVar20 = iVar20 + uVar4 * param_13 * 8;
        iVar19 = iVar19 + uVar4 * param_14 * 8;
        puVar11 = puVar2 + uVar16 * 8;
        puVar17 = puVar11;
        switch(iVar13 - iVar12 & 7) {
        case 7:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar11 = puVar11 + 1;
          puVar2[uVar16 * 8] = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 6:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar11 + 1;
          *puVar11 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 5:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar11 = puVar17 + 1;
          *puVar17 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 4:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar11 + 1;
          *puVar11 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 3:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar11 = puVar17 + 1;
          *puVar17 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 2:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar11 + 1;
          *puVar11 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        case 1:
          iVar18 = iVar19 >> 0x10;
          iVar12 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar11 = puVar17 + 1;
          *puVar17 = *(undefined4 *)(param_5 + iVar18 * param_6 + (long)iVar12 * 4);
        default:
          for (iVar5 = iVar5 - iVar13; iVar5 != 0; iVar5 = iVar5 + -1) {
            local_c = *param_11;
            local_8 = iVar20 >> 0x10;
            local_4 = param_11[2];
            iVar20 = iVar20 + param_13;
            piVar9 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            iVar18 = *piVar9;
            local_c = param_11[1];
            local_8 = iVar19 >> 0x10;
            local_4 = param_11[3];
            iVar19 = iVar19 + param_14;
            piVar9 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            *puVar11 = *(undefined4 *)(param_5 + param_6 * *piVar9 + (long)iVar18 * 4);
            puVar11 = puVar11 + 1;
          }
        }
      }
      iVar6 = iVar6 + 1;
      local_1c = local_1c + (int)(dVar22 * 65536.0);
      local_20 = local_20 + (int)(dVar21 * 65536.0);
      local_24 = local_24 + param_4;
      iVar7 = iVar7 + param_15;
      iVar14 = iVar14 + param_16;
    } while (iVar3 != iVar6);
  }
  return;
}

