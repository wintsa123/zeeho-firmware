// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate270
// address: 0x31c4dc
// body: available
// range: 0x31c4dc-0x31c7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate270(unsigned char const*, int, int, int, unsigned char*, int) */

void qt_memrotate270(uchar *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uchar uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  uchar *puVar18;
  long lVar19;
  uchar *puVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  uchar *puVar24;
  byte *pbVar25;
  long lVar26;
  uint uVar27;
  int iVar28;
  long lVar29;
  uint uVar30;
  byte *pbVar31;
  uchar *puVar32;
  
  uVar1 = (uint)param_5 & 3;
  uVar2 = param_2 & 0x1f;
  if ((uint)param_3 < uVar1) {
    uVar1 = param_3;
  }
  uVar11 = param_3 - uVar1;
  uVar27 = uVar11 & 0x1f;
  if (-1 < (int)-uVar11) {
    uVar27 = -(-uVar11 & 0x1f);
  }
  uVar3 = uVar27 & 3;
  puVar32 = param_5 + uVar1;
  if (-1 < (int)-uVar27) {
    uVar3 = -(-uVar27 & 3);
  }
  if (-1 < -param_2) {
    uVar2 = -(-param_2 & 0x1fU);
  }
  iVar28 = 0;
  iVar9 = param_2 / 0x20;
  iVar10 = (int)uVar11 / 0x20;
  if (0 < (int)uVar2) {
    iVar9 = iVar9 + 1;
  }
  if (3 < (int)uVar27) {
    iVar10 = iVar10 + 1;
  }
  iVar12 = (param_3 + -1) - uVar1;
  lVar16 = (long)(int)(((param_3 + -2) - uVar1) * param_4);
  iVar8 = -param_4;
  lVar15 = (long)(param_4 * -0x20);
  iVar17 = 0;
  lVar14 = 0;
  for (; iVar28 < iVar9; iVar28 = iVar28 + 1) {
    iVar13 = (int)lVar14;
    iVar4 = iVar13 + 0x20;
    if (param_2 < iVar13 + 0x20) {
      iVar4 = param_2;
    }
    if (uVar1 != 0) {
      puVar18 = param_5 + iVar17;
      iVar23 = param_3 + (int)puVar18;
      for (lVar19 = 0; iVar13 + (int)lVar19 < iVar4; lVar19 = lVar19 + 1) {
        puVar24 = param_1 + lVar19 + lVar14 + (param_3 + -1) * param_4;
        puVar20 = puVar18;
        while ((int)uVar11 <= iVar23 - (int)(puVar20 + 1)) {
          uVar5 = *puVar24;
          puVar24 = puVar24 + iVar8;
          *puVar20 = uVar5;
          puVar20 = puVar20 + 1;
        }
        puVar18 = puVar18 + param_6;
        iVar23 = iVar23 + param_6;
      }
    }
    puVar18 = param_1 + lVar14 + lVar16;
    lVar29 = -lVar16;
    lVar22 = (long)(iVar12 * param_4);
    iVar23 = iVar12;
    for (lVar19 = 0; (int)lVar19 < iVar10; lVar19 = lVar19 + 1) {
      puVar24 = puVar32 + lVar19 * 0x20;
      lVar21 = 0;
      uVar2 = iVar23 - 0x20U;
      if ((int)(iVar23 - 0x20U) < (int)uVar3) {
        uVar2 = uVar3;
      }
      for (; iVar13 + (int)lVar21 < iVar4; lVar21 = lVar21 + 1) {
        pbVar25 = puVar18 + lVar21;
        for (lVar26 = 0; (int)uVar2 <= iVar23 - (int)lVar26; lVar26 = lVar26 + 4) {
          uVar30 = (uint)pbVar25[lVar29 + lVar22];
          uVar27 = 8;
          pbVar31 = pbVar25;
          do {
            bVar6 = *pbVar31;
            pbVar31 = pbVar31 + iVar8;
            uVar7 = uVar27 & 0x1f;
            uVar27 = uVar27 + 8;
            uVar30 = uVar30 | (uint)bVar6 << (ulong)uVar7;
          } while (uVar27 != 0x20);
          *(uint *)(puVar24 + lVar26) = uVar30;
          pbVar25 = pbVar25 + param_4 * -4;
        }
        puVar24 = puVar24 + param_6;
      }
      iVar23 = iVar23 + -0x20;
      puVar18 = puVar18 + lVar15;
      lVar22 = lVar22 + lVar15;
      lVar29 = lVar29 - lVar15;
    }
    if (uVar3 != 0) {
      puVar18 = param_5 + ((long)iVar17 - (long)(int)(uVar3 - 1)) + (long)param_3 + -1;
      for (lVar19 = 0; iVar13 + (int)lVar19 < iVar4; lVar19 = lVar19 + 1) {
        puVar24 = param_1 + lVar19 + lVar14 + (int)((uVar3 - 1) * param_4);
        lVar22 = 0;
        while (-1 < (int)(uVar3 - (int)(lVar22 + 1))) {
          uVar5 = *puVar24;
          puVar24 = puVar24 + iVar8;
          puVar18[lVar22] = uVar5;
          lVar22 = lVar22 + 1;
        }
        puVar18 = puVar18 + param_6;
      }
    }
    lVar14 = lVar14 + 0x20;
    iVar17 = iVar17 + param_6 * 0x20;
    puVar32 = puVar32 + param_6 * 0x20;
  }
  return;
}

