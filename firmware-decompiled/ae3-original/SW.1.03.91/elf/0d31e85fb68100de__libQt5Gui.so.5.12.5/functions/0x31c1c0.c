// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate90
// address: 0x31c1c0
// body: available
// range: 0x31c1c0-0x31c477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate90(unsigned char const*, int, int, int, unsigned char*, int) */

void qt_memrotate90(uchar *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uchar uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uchar *puVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  uchar *puVar16;
  uint uVar17;
  uchar *puVar18;
  byte *pbVar19;
  ulong uVar20;
  uchar *puVar21;
  uint uVar22;
  uchar *puVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  byte *pbVar30;
  int iVar31;
  
  uVar1 = (uint)param_5 & 3;
  if ((uint)param_3 < uVar1) {
    uVar1 = param_3;
  }
  uVar17 = param_3 - uVar1;
  uVar2 = uVar17 & 0x1f;
  if (-1 < (int)-uVar17) {
    uVar2 = -(-uVar17 & 0x1f);
  }
  uVar3 = uVar2 & 3;
  if (-1 < (int)-uVar2) {
    uVar3 = -(-uVar2 & 3);
  }
  uVar4 = param_2 & 0x1f;
  if (-1 < -param_2) {
    uVar4 = -(-param_2 & 0x1fU);
  }
  iVar24 = 0;
  iVar8 = param_2 / 0x20;
  iVar9 = (int)uVar17 / 0x20;
  if (0 < (int)uVar4) {
    iVar8 = iVar8 + 1;
  }
  if (3 < (int)uVar2) {
    iVar9 = iVar9 + 1;
  }
  iVar12 = param_2 + -1;
  lVar13 = (long)(int)(param_4 + uVar1 * param_4);
  puVar11 = param_1 + (lVar13 - (int)(param_4 * uVar1)) + (long)param_2;
  iVar14 = 0;
  uVar2 = param_3 - uVar3;
  puVar23 = param_5;
  for (; iVar24 < iVar8; iVar24 = iVar24 + 1) {
    iVar10 = iVar12 + -0x20;
    if (iVar10 < 0) {
      iVar10 = 0;
    }
    if (uVar1 != 0) {
      puVar18 = param_1 + iVar12;
      puVar16 = param_5 + iVar14;
      for (iVar31 = iVar12; iVar10 <= iVar31; iVar31 = iVar31 + -1) {
        lVar15 = 0;
        puVar21 = puVar18;
        do {
          uVar5 = *puVar21;
          puVar21 = puVar21 + param_4;
          puVar16[lVar15] = uVar5;
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < (int)uVar1);
        puVar18 = puVar18 + -1;
        puVar16 = puVar16 + param_6;
      }
    }
    uVar26 = (ulong)uVar1;
    lVar15 = (long)(int)(param_4 * uVar1);
    lVar25 = -lVar13;
    uVar17 = uVar1;
    for (iVar31 = 0; uVar17 = uVar17 + 0x20, iVar31 < iVar9; iVar31 = iVar31 + 1) {
      uVar4 = uVar2;
      if ((int)uVar17 < (int)uVar2) {
        uVar4 = uVar17;
      }
      pbVar27 = puVar11 + lVar15 + -1;
      puVar18 = puVar23;
      for (iVar28 = iVar12; iVar10 <= iVar28; iVar28 = iVar28 + -1) {
        pbVar19 = pbVar27;
        for (uVar20 = uVar26; (int)uVar20 < (int)uVar4; uVar20 = uVar20 + 4) {
          uVar29 = (uint)pbVar19[lVar25 + lVar15];
          uVar22 = 8;
          pbVar30 = pbVar19;
          do {
            bVar6 = *pbVar30;
            pbVar30 = pbVar30 + param_4;
            uVar7 = uVar22 & 0x1f;
            uVar22 = uVar22 + 8;
            uVar29 = uVar29 | (uint)bVar6 << (ulong)uVar7;
          } while (uVar22 != 0x20);
          *(uint *)(puVar18 + uVar20) = uVar29;
          pbVar19 = pbVar19 + (param_4 << 2);
        }
        pbVar27 = pbVar27 + -1;
        puVar18 = puVar18 + param_6;
      }
      uVar26 = uVar26 + 0x20;
      lVar15 = lVar15 + (param_4 << 5);
      lVar25 = lVar25 - (param_4 << 5);
    }
    if (uVar3 != 0) {
      puVar18 = param_5 + iVar14;
      puVar16 = param_1 + (long)(int)(param_4 * uVar2) + (long)iVar12;
      for (iVar31 = iVar12; iVar10 <= iVar31; iVar31 = iVar31 + -1) {
        puVar21 = puVar16;
        for (lVar15 = (long)(int)uVar2; (int)lVar15 < param_3; lVar15 = lVar15 + 1) {
          uVar5 = *puVar21;
          puVar21 = puVar21 + param_4;
          puVar18[lVar15] = uVar5;
        }
        puVar16 = puVar16 + -1;
        puVar18 = puVar18 + param_6;
      }
    }
    iVar12 = iVar12 + -0x20;
    puVar11 = puVar11 + -0x20;
    iVar14 = iVar14 + param_6 * 0x20;
    puVar23 = puVar23 + param_6 * 0x20;
  }
  return;
}

