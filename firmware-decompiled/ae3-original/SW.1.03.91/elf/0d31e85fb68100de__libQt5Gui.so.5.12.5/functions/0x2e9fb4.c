// 功能：功能未能确认；根据 local_14 - iVar14 & 7 分派处理分支。
// rea decompile_all
// name: FUN_002e9fb4
// address: 0x2e9fb4
// body: available
// range: 0x2e9fb4-0x2ea77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e9fb4(undefined1 param_1 [16],undefined8 param_2,long param_3,int param_4,long param_5,
                 int param_6,double *param_7,double *param_8,double *param_9,double *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  int local_40;
  int local_3c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = FUN_001fa1e0();
  if (iVar4 < param_12[1]) {
    iVar4 = param_12[1];
  }
  iVar5 = FUN_001fa1e0(param_2);
  iVar1 = param_12[3] + 1;
  if (iVar5 < param_12[3] + 1) {
    iVar1 = iVar5;
  }
  if (iVar4 < iVar1) {
    dVar18 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    dVar17 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    local_20 = (int)((*param_7 + dVar18 * (((double)iVar4 + 0.5) - param_7[1]) + 0.5) * 65536.0);
    local_3c = (int)((*param_9 + dVar17 * (((double)iVar4 + 0.5) - param_9[1]) + 0.5) * 65536.0);
    local_40 = iVar4 * param_4;
    local_1c = param_15 * iVar4;
    local_18 = param_16 * iVar4;
    do {
      iVar5 = local_20 >> 0x10;
      if (local_20 >> 0x10 < *param_12) {
        iVar5 = *param_12;
      }
      iVar10 = param_12[2] + 1;
      if (local_3c >> 0x10 < param_12[2] + 1) {
        iVar10 = local_3c >> 0x10;
      }
      if (iVar5 < iVar10) {
        iVar16 = local_1c + param_13 * iVar5 + param_17;
        iVar15 = local_18 + param_14 * iVar5 + param_18;
        iVar14 = iVar5;
        iVar8 = iVar16;
        iVar7 = iVar15;
        do {
          if ((((*param_11 <= iVar8 >> 0x10) && (iVar8 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar7 >> 0x10)) && (iVar7 >> 0x10 < param_11[3] + 1)) break;
          iVar14 = iVar14 + 1;
          iVar8 = iVar8 + param_13;
          iVar7 = iVar7 + param_14;
        } while (iVar14 != iVar10);
        iVar8 = local_1c + (iVar10 + -1) * param_13 + param_17;
        local_14 = iVar10;
        for (iVar7 = local_18 + (iVar10 + -1) * param_14 + param_18;
            (iVar14 < local_14 &&
            (((iVar8 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar8 >> 0x10)) ||
             ((iVar7 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar7 >> 0x10))))));
            iVar7 = iVar7 - param_14) {
          iVar8 = iVar8 - param_13;
          local_14 = local_14 + -1;
        }
        lVar13 = param_3 + (long)local_40 + (long)iVar5 * 2;
        uVar3 = iVar14 - iVar5;
        lVar12 = lVar13;
        iVar5 = iVar16;
        iVar8 = iVar15;
        for (uVar2 = uVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
          local_c = *param_11;
          local_8 = iVar5 >> 0x10;
          local_4 = param_11[2];
          piVar6 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar7 = *piVar6;
          local_c = param_11[1];
          local_8 = iVar8 >> 0x10;
          local_4 = param_11[3];
          piVar6 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          FUN_002e6e44(lVar12,*(undefined4 *)(param_5 + *piVar6 * param_6 + (long)iVar7 * 4));
          iVar5 = iVar5 + param_13;
          iVar8 = iVar8 + param_14;
          lVar12 = lVar12 + 2;
        }
        lVar13 = lVar13 + (ulong)uVar3 * 2;
        iVar16 = iVar16 + param_13 * uVar3;
        iVar15 = iVar15 + param_14 * uVar3;
        uVar2 = local_14 - iVar14 >> 3;
        lVar12 = lVar13;
        iVar5 = iVar16;
        iVar8 = iVar15;
        for (uVar9 = (ulong)uVar2; (int)uVar9 != 0; uVar9 = (ulong)((int)uVar9 - 1)) {
          FUN_002e6e44(lVar12,*(undefined4 *)
                               (param_5 + (iVar8 >> 0x10) * param_6 + (long)(iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 2,
                       *(undefined4 *)
                        (param_5 + (param_14 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 + iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 4,
                       *(undefined4 *)
                        (param_5 + (param_14 * 2 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 * 2 + iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 6,
                       *(undefined4 *)
                        (param_5 + (param_14 * 3 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 * 3 + iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 8,
                       *(undefined4 *)
                        (param_5 + (param_14 * 4 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 * 4 + iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 10,
                       *(undefined4 *)
                        (param_5 + (param_14 * 5 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 * 5 + iVar5 >> 0x10) * 4));
          FUN_002e6e44(lVar12 + 0xc,
                       *(undefined4 *)
                        (param_5 + (param_14 * 6 + iVar8 >> 0x10) * param_6 +
                        (long)(param_13 * 6 + iVar5 >> 0x10) * 4));
          lVar11 = lVar12 + 0xe;
          lVar12 = lVar12 + 0x10;
          FUN_002e6e44(lVar11,*(undefined4 *)
                               (param_5 + (param_14 * 7 + iVar8 >> 0x10) * param_6 +
                               (long)(param_13 * 7 + iVar5 >> 0x10) * 4));
          iVar5 = param_13 * 8 + iVar5;
          iVar8 = param_14 * 8 + iVar8;
        }
        lVar13 = lVar13 + (ulong)uVar2 * 0x10;
        iVar16 = iVar16 + uVar2 * param_13 * 8;
        iVar15 = iVar15 + uVar2 * param_14 * 8;
        lVar12 = lVar13;
        lVar11 = lVar13;
        switch(local_14 - iVar14 & 7) {
        case 7:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar12 = lVar13 + 2;
          FUN_002e6e44(lVar13,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 6:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar11 = lVar12 + 2;
          FUN_002e6e44(lVar12,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 5:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar13 = lVar11 + 2;
          FUN_002e6e44(lVar11,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 4:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar12 = lVar13 + 2;
          FUN_002e6e44(lVar13,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 3:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar13 = lVar12 + 2;
          FUN_002e6e44(lVar12,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 2:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar12 = lVar13 + 2;
          FUN_002e6e44(lVar13,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        case 1:
          iVar5 = iVar15 >> 0x10;
          iVar14 = iVar16 >> 0x10;
          iVar15 = iVar15 + param_14;
          iVar16 = iVar16 + param_13;
          lVar13 = lVar12 + 2;
          FUN_002e6e44(lVar12,*(undefined4 *)(param_5 + iVar5 * param_6 + (long)iVar14 * 4));
        default:
          for (iVar10 = iVar10 - local_14; iVar10 != 0; iVar10 = iVar10 + -1) {
            local_c = *param_11;
            local_8 = iVar16 >> 0x10;
            iVar16 = iVar16 + param_13;
            local_4 = param_11[2];
            piVar6 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            iVar5 = *piVar6;
            local_c = param_11[1];
            local_8 = iVar15 >> 0x10;
            iVar15 = iVar15 + param_14;
            local_4 = param_11[3];
            piVar6 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            FUN_002e6e44(lVar13,*(undefined4 *)(param_5 + param_6 * *piVar6 + (long)iVar5 * 4));
            lVar13 = lVar13 + 2;
          }
        }
      }
      iVar4 = iVar4 + 1;
      local_20 = local_20 + (int)(dVar18 * 65536.0);
      local_3c = local_3c + (int)(dVar17 * 65536.0);
      local_40 = local_40 + param_4;
      local_1c = local_1c + param_15;
      local_18 = local_18 + param_16;
    } while (iVar1 != iVar4);
  }
  return;
}

