// 功能：功能未能确认；根据 local_18 - iVar12 & 7 分派处理分支。
// rea decompile_all
// name: FUN_002ec700
// address: 0x2ec700
// body: available
// range: 0x2ec700-0x2ecf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec700(undefined1 param_1 [16],undefined8 param_2,long param_3,int param_4,long param_5,
                 int param_6,double *param_7,double *param_8,double *param_9,double *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18,undefined1 param_19)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  int local_44;
  int local_40;
  int local_3c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = FUN_001fa1e0();
  if (local_14 < param_12[1]) {
    local_14 = param_12[1];
  }
  iVar4 = FUN_001fa1e0(param_2);
  iVar1 = param_12[3] + 1;
  if (iVar4 < param_12[3] + 1) {
    iVar1 = iVar4;
  }
  if (local_14 < iVar1) {
    dVar17 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    dVar16 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    local_3c = (int)((*param_7 + dVar17 * (((double)local_14 + 0.5) - param_7[1]) + 0.5) * 65536.0);
    local_40 = (int)((*param_9 + dVar16 * (((double)local_14 + 0.5) - param_9[1]) + 0.5) * 65536.0);
    local_44 = local_14 * param_4;
    local_20 = param_15 * local_14;
    local_1c = param_16 * local_14;
    do {
      iVar4 = local_3c >> 0x10;
      if (local_3c >> 0x10 < *param_12) {
        iVar4 = *param_12;
      }
      iVar14 = param_12[2] + 1;
      if (local_40 >> 0x10 < param_12[2] + 1) {
        iVar14 = local_40 >> 0x10;
      }
      if (iVar4 < iVar14) {
        iVar15 = local_20 + param_13 * iVar4 + param_17;
        iVar13 = local_1c + param_14 * iVar4 + param_18;
        iVar12 = iVar4;
        iVar7 = iVar15;
        iVar6 = iVar13;
        do {
          if ((((*param_11 <= iVar7 >> 0x10) && (iVar7 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar6 >> 0x10)) && (iVar6 >> 0x10 < param_11[3] + 1)) break;
          iVar12 = iVar12 + 1;
          iVar7 = iVar7 + param_13;
          iVar6 = iVar6 + param_14;
        } while (iVar12 != iVar14);
        iVar7 = local_20 + (iVar14 + -1) * param_13 + param_17;
        local_18 = iVar14;
        for (iVar6 = local_1c + (iVar14 + -1) * param_14 + param_18;
            (iVar12 < local_18 &&
            (((iVar7 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar7 >> 0x10)) ||
             ((iVar6 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar6 >> 0x10))))));
            iVar6 = iVar6 - param_14) {
          iVar7 = iVar7 - param_13;
          local_18 = local_18 + -1;
        }
        lVar11 = param_3 + (long)local_44 + (long)iVar4 * 4;
        uVar3 = iVar12 - iVar4;
        lVar9 = lVar11;
        iVar7 = iVar15;
        iVar4 = iVar13;
        for (uVar2 = uVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
          local_c = *param_11;
          local_8 = iVar7 >> 0x10;
          local_4 = param_11[2];
          piVar5 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          iVar6 = *piVar5;
          local_c = param_11[1];
          local_8 = iVar4 >> 0x10;
          iVar4 = iVar4 + param_14;
          local_4 = param_11[3];
          piVar5 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
          FUN_002e7594(&param_19,lVar9,
                       *(undefined4 *)(param_5 + *piVar5 * param_6 + (long)iVar6 * 4));
          iVar7 = iVar7 + param_13;
          lVar9 = lVar9 + 4;
        }
        iVar13 = iVar13 + param_14 * uVar3;
        iVar15 = iVar15 + param_13 * uVar3;
        lVar11 = lVar11 + (ulong)uVar3 * 4;
        uVar2 = local_18 - iVar12 >> 3;
        lVar9 = lVar11;
        iVar7 = iVar13;
        iVar4 = iVar15;
        for (uVar8 = (ulong)uVar2; (int)uVar8 != 0; uVar8 = (ulong)((int)uVar8 - 1)) {
          FUN_002e7594(&param_19,lVar9,
                       *(undefined4 *)
                        (param_5 + (iVar7 >> 0x10) * param_6 + (long)(iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 4,
                       *(undefined4 *)
                        (param_5 + (param_14 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 + iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 8,
                       *(undefined4 *)
                        (param_5 + (param_14 * 2 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 2 + iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 0xc,
                       *(undefined4 *)
                        (param_5 + (param_14 * 3 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 3 + iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 0x10,
                       *(undefined4 *)
                        (param_5 + (param_14 * 4 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 4 + iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 0x14,
                       *(undefined4 *)
                        (param_5 + (param_14 * 5 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 5 + iVar4 >> 0x10) * 4));
          FUN_002e7594(&param_19,lVar9 + 0x18,
                       *(undefined4 *)
                        (param_5 + (param_14 * 6 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 6 + iVar4 >> 0x10) * 4));
          lVar10 = lVar9 + 0x1c;
          lVar9 = lVar9 + 0x20;
          FUN_002e7594(&param_19,lVar10,
                       *(undefined4 *)
                        (param_5 + (param_14 * 7 + iVar7 >> 0x10) * param_6 +
                        (long)(param_13 * 7 + iVar4 >> 0x10) * 4));
          iVar4 = param_13 * 8 + iVar4;
          iVar7 = param_14 * 8 + iVar7;
        }
        lVar11 = lVar11 + (ulong)uVar2 * 0x20;
        iVar15 = iVar15 + uVar2 * param_13 * 8;
        iVar13 = iVar13 + uVar2 * param_14 * 8;
        lVar9 = lVar11;
        lVar10 = lVar11;
        switch(local_18 - iVar12 & 7) {
        case 7:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar9 = lVar11 + 4;
          FUN_002e7594(&param_19,lVar11,
                       *(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4));
        case 6:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar10 = lVar9 + 4;
          FUN_002e7594(&param_19,lVar9,*(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4)
                      );
        case 5:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar11 = lVar10 + 4;
          FUN_002e7594(&param_19,lVar10,
                       *(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4));
        case 4:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar9 = lVar11 + 4;
          FUN_002e7594(&param_19,lVar11,
                       *(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4));
        case 3:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar11 = lVar9 + 4;
          FUN_002e7594(&param_19,lVar9,*(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4)
                      );
        case 2:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar9 = lVar11 + 4;
          FUN_002e7594(&param_19,lVar11,
                       *(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4));
        case 1:
          iVar4 = iVar13 >> 0x10;
          iVar12 = iVar15 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar15 = iVar15 + param_13;
          lVar11 = lVar9 + 4;
          FUN_002e7594(&param_19,lVar9,*(undefined4 *)(param_5 + iVar4 * param_6 + (long)iVar12 * 4)
                      );
        default:
          for (iVar14 = iVar14 - local_18; iVar14 != 0; iVar14 = iVar14 + -1) {
            local_c = *param_11;
            local_8 = iVar15 >> 0x10;
            iVar15 = iVar15 + param_13;
            local_4 = param_11[2];
            piVar5 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            iVar4 = *piVar5;
            local_c = param_11[1];
            local_8 = iVar13 >> 0x10;
            iVar13 = iVar13 + param_14;
            local_4 = param_11[3];
            piVar5 = (int *)FUN_002e7614(&local_c,&local_8,&local_4);
            FUN_002e7594(&param_19,lVar11,
                         *(undefined4 *)(param_5 + param_6 * *piVar5 + (long)iVar4 * 4));
            lVar11 = lVar11 + 4;
          }
        }
      }
      local_3c = local_3c + (int)(dVar17 * 65536.0);
      local_40 = local_40 + (int)(dVar16 * 65536.0);
      local_14 = local_14 + 1;
      local_44 = local_44 + param_4;
      local_20 = local_20 + param_15;
      local_1c = local_1c + param_16;
    } while (iVar1 != local_14);
  }
  return;
}

