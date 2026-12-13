// 功能：功能未能确认；根据 iVar4 - iVar13 & 7 分派处理分支。
// rea decompile_all
// name: FUN_002e902c
// address: 0x2e902c
// body: available
// range: 0x2e902c-0x2e977b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e902c(undefined1 param_1 [16],undefined8 param_2,long param_3,int param_4,long param_5,
                 int param_6,double *param_7,double *param_8,double *param_9,double *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined2 *puVar17;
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
  
  iVar7 = FUN_001fa1e0();
  if (iVar7 < param_12[1]) {
    iVar7 = param_12[1];
  }
  iVar8 = FUN_001fa1e0(param_2);
  iVar2 = param_12[3] + 1;
  if (iVar8 < param_12[3] + 1) {
    iVar2 = iVar8;
  }
  if (iVar7 < iVar2) {
    dVar22 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    dVar21 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    local_1c = (int)((*param_7 + dVar22 * (((double)iVar7 + 0.5) - param_7[1]) + 0.5) * 65536.0);
    local_20 = (int)((*param_9 + dVar21 * (((double)iVar7 + 0.5) - param_9[1]) + 0.5) * 65536.0);
    local_24 = iVar7 * param_4;
    iVar8 = param_15 * iVar7;
    iVar14 = param_16 * iVar7;
    do {
      iVar18 = local_1c >> 0x10;
      if (local_1c >> 0x10 < *param_12) {
        iVar18 = *param_12;
      }
      iVar6 = param_12[2] + 1;
      if (local_20 >> 0x10 < param_12[2] + 1) {
        iVar6 = local_20 >> 0x10;
      }
      if (iVar18 < iVar6) {
        iVar3 = *param_11;
        iVar20 = iVar8 + param_13 * iVar18 + param_17;
        iVar19 = iVar14 + param_14 * iVar18 + param_18;
        iVar11 = iVar20;
        iVar9 = iVar19;
        iVar13 = iVar18;
        do {
          if ((((iVar3 <= iVar11 >> 0x10) && (iVar11 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar9 >> 0x10)) && (iVar9 >> 0x10 < param_11[3] + 1)) break;
          iVar13 = iVar13 + 1;
          iVar11 = iVar11 + param_13;
          iVar9 = iVar9 + param_14;
        } while (iVar13 != iVar6);
        iVar11 = iVar8 + (iVar6 + -1) * param_13 + param_17;
        iVar4 = iVar6;
        for (iVar9 = iVar14 + (iVar6 + -1) * param_14 + param_18;
            (iVar13 < iVar4 &&
            (((iVar11 >> 0x10 < iVar3 || (param_11[2] + 1 <= iVar11 >> 0x10)) ||
             ((iVar9 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar9 >> 0x10))))));
            iVar9 = iVar9 - param_14) {
          iVar11 = iVar11 - param_13;
          iVar4 = iVar4 + -1;
        }
        uVar5 = iVar13 - iVar18;
        puVar1 = (undefined2 *)(param_3 + (long)local_24 + (long)iVar18 * 2);
        puVar12 = puVar1;
        iVar11 = iVar19;
        iVar18 = iVar20;
        for (uVar15 = (ulong)uVar5; (int)uVar15 != 0; uVar15 = (ulong)((int)uVar15 - 1)) {
          local_8 = iVar18 >> 0x10;
          local_4 = param_11[2];
          local_c = iVar3;
          piVar10 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar9 = *piVar10;
          local_c = param_11[1];
          local_8 = iVar11 >> 0x10;
          local_4 = param_11[3];
          piVar10 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar18 = iVar18 + param_13;
          iVar11 = iVar11 + param_14;
          *puVar12 = *(undefined2 *)(param_5 + *piVar10 * param_6 + (long)iVar9 * 2);
          puVar12 = puVar12 + 1;
        }
        iVar20 = iVar20 + param_13 * uVar5;
        iVar19 = iVar19 + param_14 * uVar5;
        puVar1 = puVar1 + uVar5;
        uVar5 = iVar4 - iVar13 >> 3;
        uVar16 = (ulong)uVar5;
        puVar12 = puVar1;
        iVar11 = iVar19;
        iVar18 = iVar20;
        for (uVar15 = uVar16; (int)uVar15 != 0; uVar15 = (ulong)((int)uVar15 - 1)) {
          *puVar12 = *(undefined2 *)
                      (param_5 + (iVar11 >> 0x10) * param_6 + (long)(iVar18 >> 0x10) * 2);
          puVar12[1] = *(undefined2 *)
                        (param_5 + (param_14 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 + iVar18 >> 0x10) * 2);
          puVar12[2] = *(undefined2 *)
                        (param_5 + (param_14 * 2 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 2 + iVar18 >> 0x10) * 2);
          puVar12[3] = *(undefined2 *)
                        (param_5 + (param_14 * 3 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 3 + iVar18 >> 0x10) * 2);
          puVar12[4] = *(undefined2 *)
                        (param_5 + (param_14 * 4 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 4 + iVar18 >> 0x10) * 2);
          puVar12[5] = *(undefined2 *)
                        (param_5 + (param_14 * 5 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 5 + iVar18 >> 0x10) * 2);
          puVar12[6] = *(undefined2 *)
                        (param_5 + (param_14 * 6 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 6 + iVar18 >> 0x10) * 2);
          puVar12[7] = *(undefined2 *)
                        (param_5 + (param_14 * 7 + iVar11 >> 0x10) * param_6 +
                        (long)(param_13 * 7 + iVar18 >> 0x10) * 2);
          iVar18 = param_13 * 8 + iVar18;
          iVar11 = param_14 * 8 + iVar11;
          puVar12 = puVar12 + 8;
        }
        iVar20 = iVar20 + uVar5 * param_13 * 8;
        iVar19 = iVar19 + uVar5 * param_14 * 8;
        puVar12 = puVar1 + uVar16 * 8;
        puVar17 = puVar12;
        switch(iVar4 - iVar13 & 7) {
        case 7:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar12 = puVar12 + 1;
          puVar1[uVar16 * 8] = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 6:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar12 + 1;
          *puVar12 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 5:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar12 = puVar17 + 1;
          *puVar17 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 4:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar12 + 1;
          *puVar12 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 3:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar12 = puVar17 + 1;
          *puVar17 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 2:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar17 = puVar12 + 1;
          *puVar12 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        case 1:
          iVar18 = iVar19 >> 0x10;
          iVar13 = iVar20 >> 0x10;
          iVar19 = iVar19 + param_14;
          iVar20 = iVar20 + param_13;
          puVar12 = puVar17 + 1;
          *puVar17 = *(undefined2 *)(param_5 + iVar18 * param_6 + (long)iVar13 * 2);
        default:
          for (iVar6 = iVar6 - iVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
            local_8 = iVar20 >> 0x10;
            local_4 = param_11[2];
            iVar20 = iVar20 + param_13;
            local_c = iVar3;
            piVar10 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            iVar18 = *piVar10;
            local_c = param_11[1];
            local_8 = iVar19 >> 0x10;
            local_4 = param_11[3];
            iVar19 = iVar19 + param_14;
            piVar10 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            *puVar12 = *(undefined2 *)(param_5 + param_6 * *piVar10 + (long)iVar18 * 2);
            puVar12 = puVar12 + 1;
          }
        }
      }
      iVar7 = iVar7 + 1;
      local_1c = local_1c + (int)(dVar22 * 65536.0);
      local_20 = local_20 + (int)(dVar21 * 65536.0);
      local_24 = local_24 + param_4;
      iVar8 = iVar8 + param_15;
      iVar14 = iVar14 + param_16;
    } while (iVar2 != iVar7);
  }
  return;
}

