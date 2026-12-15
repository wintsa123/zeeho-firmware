// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate90
// address: 0x31b970
// body: available
// range: 0x31b970-0x31bbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate90(unsigned short const*, int, int, int, unsigned short*, int) */

void qt_memrotate90(ushort *param_1,int param_2,int param_3,int param_4,ushort *param_5,int param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ushort *puVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  ushort *puVar20;
  uint uVar21;
  ushort *puVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  
  uVar18 = (uint)((ulong)param_5 >> 1) & 1;
  uVar2 = param_2 & 0x1f;
  uVar4 = param_3;
  if (uVar18 <= (uint)param_3) {
    uVar4 = uVar18;
  }
  uVar21 = param_3 - uVar4;
  uVar18 = uVar21 & 0x1f;
  if (-1 < (int)-uVar21) {
    uVar18 = -(-uVar21 & 0x1f);
  }
  uVar3 = -(uVar18 & 1);
  if (-1 < (int)uVar18) {
    uVar3 = uVar18 & 1;
  }
  if (-1 < -param_2) {
    uVar2 = -(-param_2 & 0x1fU);
  }
  uVar16 = (ulong)(long)param_6 >> 1;
  iVar11 = (int)((ulong)(long)param_4 >> 1);
  iVar7 = param_2 / 0x20;
  iVar25 = 0;
  iVar8 = (int)uVar21 / 0x20;
  iVar15 = (int)uVar16;
  iVar23 = 0;
  if (0 < (int)uVar2) {
    iVar7 = iVar7 + 1;
  }
  iVar26 = 0;
  if (1 < (int)uVar18) {
    iVar8 = iVar8 + 1;
  }
  uVar16 = -((ulong)(long)param_6 >> 0x20 & 1) & 0xfffffffe00000000 | (uVar16 & 0xffffffff) << 1;
  iVar17 = param_2 + -1;
  uVar2 = param_3 - uVar3;
  lVar10 = (long)param_2 * 2 + -2;
  for (; iVar26 < iVar7; iVar26 = iVar26 + 1) {
    iVar9 = iVar17 + -0x20;
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    if (uVar4 != 0) {
      puVar20 = param_5 + iVar23;
      for (lVar12 = (long)iVar17; iVar9 <= (int)lVar12; lVar12 = lVar12 + -1) {
        *puVar20 = param_1[lVar12];
        puVar20 = (ushort *)((long)puVar20 + uVar16);
      }
    }
    lVar1 = (long)(iVar11 << 1) * -2 + lVar10;
    uVar18 = uVar4;
    for (lVar12 = 0; uVar21 = uVar18 + 0x20, (int)lVar12 < iVar8; lVar12 = lVar12 + 1) {
      uVar5 = uVar2;
      if ((int)uVar21 < (int)uVar2) {
        uVar5 = uVar21;
      }
      lVar19 = (long)param_1 + lVar1 + (long)(int)(iVar11 * uVar18) * 2;
      puVar20 = param_5 + (ulong)uVar4 + (long)(iVar15 * iVar25) + lVar12 * 0x20;
      lVar13 = (long)param_1 + lVar1 + (long)(int)((uVar18 + 1) * iVar11) * 2;
      for (iVar27 = iVar17; iVar9 <= iVar27; iVar27 = iVar27 + -1) {
        lVar24 = 0;
        puVar14 = puVar20;
        for (uVar28 = uVar18; lVar24 = lVar24 + (long)(iVar11 << 1) * 2, (int)uVar28 < (int)uVar5;
            uVar28 = uVar28 + 2) {
          *(uint *)puVar14 =
               CONCAT22(*(undefined2 *)(lVar13 + lVar24),*(undefined2 *)(lVar19 + lVar24));
          puVar14 = puVar14 + 2;
        }
        puVar20 = (ushort *)((long)puVar20 + uVar16);
        lVar19 = lVar19 + -2;
        lVar13 = lVar13 + -2;
      }
      uVar18 = uVar21;
    }
    if (uVar3 != 0) {
      puVar20 = param_1 + (long)(int)(uVar2 * iVar11) + (long)iVar17;
      puVar14 = param_5 + iVar23;
      for (iVar27 = iVar17; iVar9 <= iVar27; iVar27 = iVar27 + -1) {
        puVar22 = puVar20;
        for (lVar12 = (long)(int)uVar2; (int)lVar12 < param_3; lVar12 = lVar12 + 1) {
          uVar6 = *puVar22;
          puVar22 = puVar22 + iVar11;
          puVar14[lVar12] = uVar6;
        }
        puVar20 = puVar20 + -1;
        puVar14 = (ushort *)((long)puVar14 + uVar16);
      }
    }
    iVar17 = iVar17 + -0x20;
    iVar25 = iVar25 + 0x20;
    lVar10 = lVar10 + -0x40;
    iVar23 = iVar23 + iVar15 * 0x20;
  }
  return;
}

