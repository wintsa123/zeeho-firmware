// 功能：功能未能确认；根据 (uint)uVar15 & 7 分派处理分支。
// rea decompile_all
// name: FUN_002ebf58
// address: 0x2ebf58
// body: available
// range: 0x2ebf58-0x2ec6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ebf58(undefined1 param_1 [16],undefined8 param_2,long param_3,int param_4,long param_5,
                 int param_6,double *param_7,double *param_8,double *param_9,double *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long extraout_x8;
  ulong uVar15;
  ulong extraout_x10;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w11_02;
  int extraout_w11_03;
  int extraout_w11_04;
  int extraout_w11_05;
  int extraout_w11_06;
  ulong uVar16;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w12_02;
  int extraout_w12_03;
  int extraout_w12_04;
  int extraout_w12_05;
  int extraout_w12_06;
  ulong uVar17;
  long lVar18;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  long extraout_x13_03;
  long extraout_x13_04;
  long extraout_x13_05;
  long extraout_x13_06;
  int extraout_w14;
  ulong uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  double dVar23;
  double dVar24;
  int local_40;
  int local_3c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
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
    dVar24 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    dVar23 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    local_20 = (int)((*param_7 + dVar24 * (((double)iVar6 + 0.5) - param_7[1]) + 0.5) * 65536.0);
    local_3c = (int)((*param_9 + dVar23 * (((double)iVar6 + 0.5) - param_9[1]) + 0.5) * 65536.0);
    local_40 = iVar6 * param_4;
    local_1c = param_15 * iVar6;
    local_18 = param_16 * iVar6;
    do {
      iVar7 = local_20 >> 0x10;
      if (local_20 >> 0x10 < *param_12) {
        iVar7 = *param_12;
      }
      iVar20 = param_12[2] + 1;
      if (local_3c >> 0x10 < param_12[2] + 1) {
        iVar20 = local_3c >> 0x10;
      }
      if (iVar7 < iVar20) {
        iVar1 = local_1c + param_13 * iVar7 + param_17;
        iVar2 = local_18 + param_14 * iVar7 + param_18;
        iVar21 = iVar7;
        iVar10 = iVar1;
        iVar9 = iVar2;
        do {
          if ((((*param_11 <= iVar10 >> 0x10) && (iVar10 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar9 >> 0x10)) && (iVar9 >> 0x10 < param_11[3] + 1)) break;
          iVar21 = iVar21 + 1;
          iVar10 = iVar10 + param_13;
          iVar9 = iVar9 + param_14;
        } while (iVar21 != iVar20);
        iVar10 = local_1c + (iVar20 + -1) * param_13 + param_17;
        local_14 = iVar20;
        for (iVar9 = local_18 + (iVar20 + -1) * param_14 + param_18;
            (iVar21 < local_14 &&
            (((iVar10 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar10 >> 0x10)) ||
             ((iVar9 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar9 >> 0x10))))));
            iVar9 = iVar9 - param_14) {
          iVar10 = iVar10 - param_13;
          local_14 = local_14 + -1;
        }
        lVar14 = param_3 + (long)local_40 + (long)iVar7 * 4;
        uVar5 = iVar21 - iVar7;
        lVar18 = lVar14;
        iVar7 = iVar1;
        iVar10 = iVar2;
        for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
          local_c = *param_11;
          local_8 = iVar7 >> 0x10;
          local_4 = param_11[2];
          piVar8 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar9 = *piVar8;
          local_c = param_11[1];
          local_8 = iVar10 >> 0x10;
          local_4 = param_11[3];
          piVar8 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          FUN_002e6de8(lVar18,*(undefined4 *)(param_5 + *piVar8 * param_6 + (long)iVar9 * 4));
          iVar7 = iVar7 + param_13;
          iVar10 = iVar10 + param_14;
          lVar18 = lVar18 + 4;
        }
        uVar12 = (ulong)(iVar1 + param_13 * uVar5);
        uVar11 = (ulong)(iVar2 + param_14 * uVar5);
        lVar14 = lVar14 + (ulong)uVar5 * 4;
        uVar15 = (ulong)(uint)(local_14 - iVar21);
        uVar13 = (ulong)(uint)(local_14 - iVar21 >> 3);
        uVar16 = uVar11;
        uVar17 = uVar12;
        lVar18 = lVar14;
        uVar19 = uVar13;
        while ((int)uVar19 != 0) {
          FUN_002e6de8(lVar18,*(undefined4 *)
                               (param_5 + ((int)uVar16 >> 0x10) * param_6 +
                               (long)((int)uVar17 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13 + 4,
                       *(undefined4 *)
                        (param_5 + (param_14 + extraout_w11 >> 0x10) * param_6 +
                        (long)(param_13 + extraout_w12 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_00 + 8,
                       *(undefined4 *)
                        (param_5 + (param_14 * 2 + extraout_w11_00 >> 0x10) * param_6 +
                        (long)(param_13 * 2 + extraout_w12_00 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_01 + 0xc,
                       *(undefined4 *)
                        (param_5 + (param_14 * 3 + extraout_w11_01 >> 0x10) * param_6 +
                        (long)(param_13 * 3 + extraout_w12_01 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_02 + 0x10,
                       *(undefined4 *)
                        (param_5 + (param_14 * 4 + extraout_w11_02 >> 0x10) * param_6 +
                        (long)(param_13 * 4 + extraout_w12_02 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_03 + 0x14,
                       *(undefined4 *)
                        (param_5 + (param_14 * 5 + extraout_w11_03 >> 0x10) * param_6 +
                        (long)(param_13 * 5 + extraout_w12_03 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_04 + 0x18,
                       *(undefined4 *)
                        (param_5 + (param_14 * 6 + extraout_w11_04 >> 0x10) * param_6 +
                        (long)(param_13 * 6 + extraout_w12_04 >> 0x10) * 4));
          FUN_002e6de8(extraout_x13_05 + 0x1c,
                       *(undefined4 *)
                        (param_5 + (param_14 * 7 + extraout_w11_05 >> 0x10) * param_6 +
                        (long)(param_13 * 7 + extraout_w12_05 >> 0x10) * 4));
          lVar18 = extraout_x13_06 + 0x20;
          uVar17 = (ulong)(uint)(param_13 * 8 + extraout_w12_06);
          uVar16 = (ulong)(uint)(param_14 * 8 + extraout_w11_06);
          lVar14 = extraout_x8;
          uVar15 = extraout_x10;
          uVar19 = (ulong)(extraout_w14 - 1);
        }
        lVar14 = lVar14 + (uVar13 & 0xffffffff) * 0x20;
        iVar21 = (int)uVar12 + (int)uVar13 * param_13 * 8;
        iVar7 = (int)uVar11 + (int)uVar13 * param_14 * 8;
        lVar18 = lVar14;
        lVar22 = lVar14;
        switch((uint)uVar15 & 7) {
        case 7:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar18 = lVar14 + 4;
          FUN_002e6de8(lVar14,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 6:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar22 = lVar18 + 4;
          FUN_002e6de8(lVar18,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 5:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar14 = lVar22 + 4;
          FUN_002e6de8(lVar22,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 4:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar18 = lVar14 + 4;
          FUN_002e6de8(lVar14,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 3:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar14 = lVar18 + 4;
          FUN_002e6de8(lVar18,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 2:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar18 = lVar14 + 4;
          FUN_002e6de8(lVar14,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        case 1:
          iVar1 = iVar7 >> 0x10;
          iVar2 = iVar21 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar21 = iVar21 + param_13;
          lVar14 = lVar18 + 4;
          FUN_002e6de8(lVar18,*(undefined4 *)(param_5 + iVar1 * param_6 + (long)iVar2 * 4));
        default:
          for (iVar20 = iVar20 - local_14; iVar20 != 0; iVar20 = iVar20 + -1) {
            local_c = *param_11;
            local_8 = iVar21 >> 0x10;
            iVar21 = iVar21 + param_13;
            local_4 = param_11[2];
            piVar8 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            iVar1 = *piVar8;
            local_c = param_11[1];
            local_8 = iVar7 >> 0x10;
            iVar7 = iVar7 + param_14;
            local_4 = param_11[3];
            piVar8 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            FUN_002e6de8(lVar14,*(undefined4 *)(param_5 + param_6 * *piVar8 + (long)iVar1 * 4));
            lVar14 = lVar14 + 4;
          }
        }
      }
      iVar6 = iVar6 + 1;
      local_20 = local_20 + (int)(dVar24 * 65536.0);
      local_3c = local_3c + (int)(dVar23 * 65536.0);
      local_40 = local_40 + param_4;
      local_1c = local_1c + param_15;
      local_18 = local_18 + param_16;
    } while (iVar3 != iVar6);
  }
  return;
}

