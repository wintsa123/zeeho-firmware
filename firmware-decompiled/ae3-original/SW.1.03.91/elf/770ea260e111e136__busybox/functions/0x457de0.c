// 功能：功能未能确认；检查 uVar13 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00457de0
// address: 0x457de0
// body: available
// range: 0x457de0-0x45822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00457de0(byte *param_1,uint param_2,byte *param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  
  uVar11 = *param_4;
  pbVar1 = param_1 + param_2;
  *param_4 = 0;
  iVar6 = (int)param_3;
  iVar5 = iVar6 + uVar11;
  iVar21 = (int)pbVar1;
  pbVar10 = param_3;
  if (*param_1 < 0x12) goto LAB_00458030;
  uVar18 = (uint)*param_1;
  uVar14 = uVar18 - 0x11;
  pbVar19 = param_1 + 1;
  pbVar17 = param_3;
  if ((int)uVar14 < 4) goto LAB_00458148;
  if (uVar11 < uVar14) {
LAB_00458204:
    *param_4 = (int)pbVar10 - iVar6;
    uVar9 = 0xfffffffb;
  }
  else {
    if (uVar18 - 0x10 <= param_2 - 1) {
      lVar15 = 0;
      lVar12 = (ulong)(uVar18 - 0x12) + 1;
      do {
        param_3[lVar15] = param_1[lVar15 + 1];
        lVar15 = lVar15 + 1;
      } while (lVar12 != lVar15);
      pbVar19 = pbVar19 + lVar12;
      pbVar10 = param_3 + lVar12;
LAB_004580d8:
      bVar2 = *pbVar19;
      uVar13 = (ulong)bVar2;
      pbVar16 = pbVar19 + 1;
      if (0xf < bVar2) goto LAB_00457e60;
      param_1 = pbVar19 + 2;
      pbVar19 = pbVar10 + (-0x801 - (ulong)(bVar2 >> 2)) + (ulong)pbVar19[1] * -4;
      if (pbVar19 < param_3 || pbVar10 <= pbVar19) {
LAB_0045821c:
        *param_4 = (int)pbVar10 - iVar6;
        return 0xfffffffa;
      }
      if (2 < (uint)(iVar5 - (int)pbVar10)) {
        pbVar17 = pbVar10 + 3;
        *pbVar10 = *pbVar19;
        pbVar10[1] = pbVar19[1];
        pbVar10[2] = pbVar19[2];
LAB_00458138:
        uVar14 = param_1[-2] & 3;
        pbVar10 = pbVar17;
        if ((param_1[-2] & 3) == 0) {
LAB_00458030:
          if (pbVar1 <= param_1) {
LAB_004581b4:
            *param_4 = (int)pbVar10 - iVar6;
            return 0xfffffff9;
          }
          bVar2 = *param_1;
          uVar13 = (ulong)bVar2;
          uVar11 = (uint)bVar2;
          pbVar16 = param_1 + 1;
          if (bVar2 < 0x10) goto code_r0x00458048;
        }
        else {
          pbVar19 = param_1;
LAB_00458148:
          if ((uint)(iVar5 - (int)pbVar17) < uVar14) {
            pbVar10 = pbVar17;
            goto LAB_00458204;
          }
          if ((uint)(iVar21 - (int)pbVar19) < uVar14 + 1) {
            goto LAB_004581e8;
          }
          pbVar20 = pbVar19 + 1;
          *pbVar17 = *pbVar19;
          pbVar10 = pbVar17 + 1;
          if (1 < uVar14) {
            pbVar20 = pbVar19 + 2;
            pbVar17[1] = pbVar19[1];
            pbVar10 = pbVar17 + 2;
            if (uVar14 == 3) {
              pbVar20 = pbVar19 + 3;
              pbVar10 = pbVar17 + 3;
              pbVar17[2] = pbVar19[2];
            }
          }
          pbVar16 = pbVar20 + 1;
          uVar13 = (ulong)*pbVar20;
          if (pbVar1 <= pbVar16) goto LAB_004581b4;
        }
LAB_00457e60:
        uVar11 = (uint)uVar13;
        iVar4 = (int)pbVar10;
        if (uVar11 < 0x40) {
          pbVar17 = pbVar10;
          if (0x1f < uVar11) {
            uVar14 = uVar11 & 0x1f;
            if ((uVar13 & 0x1f) == 0) {
              while( true ) {
                if (iVar21 == (int)pbVar16) goto LAB_004581e8;
                bVar2 = *pbVar16;
                if (bVar2 != 0) break;
                uVar14 = uVar14 + 0xff;
                pbVar16 = pbVar16 + 1;
              }
              if (0xfffffe01 < uVar14) goto LAB_004581e8;
              pbVar16 = pbVar16 + 1;
              uVar14 = uVar14 + bVar2 + 0x1f;
            }
            param_1 = pbVar16 + 2;
            pbVar19 = pbVar10 + ~(long)(int)((uint)pbVar16[1] * 0x40 + (uint)(*pbVar16 >> 2));
LAB_00457f38:
            if (param_3 <= pbVar19 && pbVar19 < pbVar10) {
              bVar7 = (uint)(iVar5 - iVar4) <= uVar14 + 2;
              bVar8 = uVar14 + 2 == iVar5 - iVar4;
              goto LAB_00457ea0;
            }
            goto LAB_0045821c;
          }
          if (0xf < uVar11) {
            uVar14 = uVar11 & 7;
            if ((uVar13 & 7) == 0) {
              while( true ) {
                if (iVar21 == (int)pbVar16) goto LAB_004581e8;
                bVar2 = *pbVar16;
                if (bVar2 != 0) break;
                uVar14 = uVar14 + 0xff;
                pbVar16 = pbVar16 + 1;
              }
              if (0xfffffe01 < uVar14) goto LAB_004581e8;
              pbVar16 = pbVar16 + 1;
              uVar14 = uVar14 + bVar2 + 7;
            }
            param_1 = pbVar16 + 2;
            if (pbVar10 ==
                pbVar10 + -((ulong)((uVar11 & 8) << 0xb) +
                           (long)(int)((uint)pbVar16[1] * 0x40 + (uint)(*pbVar16 >> 2)))) {
              *param_4 = iVar4 - iVar6;
              uVar9 = 0xfffffffc;
              if (param_1 < pbVar1) {
                uVar9 = 0xfffffff8;
              }
              if (pbVar1 == param_1) {
                uVar9 = 0;
              }
              return uVar9;
            }
            pbVar19 = pbVar10 + -((ulong)((uVar11 & 8) << 0xb) +
                                 (long)(int)((uint)pbVar16[1] * 0x40 + (uint)(*pbVar16 >> 2))) +
                      -0x4000;
            goto LAB_00457f38;
          }
          param_1 = pbVar16 + 1;
          pbVar19 = pbVar10 + ~(ulong)(uVar11 >> 2) + (ulong)*pbVar16 * -4;
          if (pbVar19 < param_3 || pbVar10 <= pbVar19) goto LAB_0045821c;
          if ((uint)(iVar5 - iVar4) < 2) goto LAB_00458204;
          pbVar17 = pbVar10 + 2;
          *pbVar10 = *pbVar19;
          pbVar10[1] = pbVar19[1];
        }
        else {
          param_1 = pbVar16 + 1;
          iVar3 = (int)(uVar13 >> 5);
          uVar14 = iVar3 - 1;
          pbVar19 = pbVar10 + ~(uVar13 >> 2 & 7) + (ulong)*pbVar16 * -8;
          if (pbVar19 < param_3 || pbVar10 <= pbVar19) goto LAB_0045821c;
          uVar11 = iVar3 + 1;
          bVar7 = (uint)(iVar5 - iVar4) <= uVar11;
          bVar8 = uVar11 == iVar5 - iVar4;
LAB_00457ea0:
          if (bVar7 && !bVar8) goto LAB_00458204;
          *pbVar10 = *pbVar19;
          pbVar10[1] = pbVar19[1];
          lVar12 = 0;
          do {
            pbVar10[lVar12 + 2] = pbVar19[lVar12 + 2];
            lVar12 = lVar12 + 1;
          } while ((ulong)(uVar14 - 1) + 1 != lVar12);
          pbVar17 = pbVar10 + (ulong)(uVar14 - 1) + 3;
        }
        goto LAB_00458138;
      }
      goto LAB_00458204;
    }
LAB_004581e8:
    *param_4 = (int)pbVar17 - iVar6;
    uVar9 = 0xfffffffc;
  }
  return uVar9;
code_r0x00458048:
  uVar14 = 0;
  pbVar17 = pbVar10;
  if (bVar2 == 0) {
    while( true ) {
      if (iVar21 == (int)pbVar16) goto LAB_004581e8;
      bVar2 = *pbVar16;
      if (bVar2 != 0) break;
      uVar14 = uVar14 + 0xff;
      pbVar16 = pbVar16 + 1;
    }
    if (0xfffffe01 < uVar14) goto LAB_004581e8;
    pbVar16 = pbVar16 + 1;
    uVar11 = uVar14 + bVar2 + 0xf;
  }
  if ((uint)(iVar5 - (int)pbVar10) < uVar11 + 3) goto LAB_00458204;
  if ((uint)(iVar21 - (int)pbVar16) < uVar11 + 4) goto LAB_004581e8;
  *pbVar10 = *pbVar16;
  pbVar10[1] = pbVar16[1];
  pbVar10[2] = pbVar16[2];
  uVar13 = (ulong)(uVar11 - 1);
  lVar12 = 0;
  do {
    pbVar10[lVar12 + 3] = pbVar16[lVar12 + 3];
    lVar12 = lVar12 + 1;
  } while (uVar13 + 1 != lVar12);
  pbVar19 = pbVar16 + uVar13 + 4;
  pbVar10 = pbVar10 + uVar13 + 4;
  goto LAB_004580d8;
}

