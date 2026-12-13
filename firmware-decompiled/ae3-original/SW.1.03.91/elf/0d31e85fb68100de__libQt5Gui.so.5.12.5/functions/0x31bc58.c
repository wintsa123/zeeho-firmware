// 功能：功能未能确认。
// rea decompile_all
// name: qt_memrotate270
// address: 0x31bc58
// body: available
// range: 0x31bc58-0x31bef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_memrotate270(unsigned short const*, int, int, int, unsigned short*, int) */

void qt_memrotate270(ushort *param_1,int param_2,int param_3,int param_4,ushort *param_5,int param_6
                    )

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ushort *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  ushort *puVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  
  uVar15 = (uint)((ulong)param_5 >> 1) & 1;
  uVar18 = param_2 & 0x1f;
  uVar3 = param_3;
  if (uVar15 <= (uint)param_3) {
    uVar3 = uVar15;
  }
  uVar7 = param_3 - uVar3;
  uVar15 = uVar7 & 0x1f;
  uVar10 = (ulong)(long)param_6 >> 1;
  if (-1 < (int)-uVar7) {
    uVar15 = -(-uVar7 & 0x1f);
  }
  uVar2 = -(uVar15 & 1);
  if (-1 < (int)uVar15) {
    uVar2 = uVar15 & 1;
  }
  if (-1 < -param_2) {
    uVar18 = -(-param_2 & 0x1fU);
  }
  iVar9 = (int)((ulong)(long)param_4 >> 1);
  iVar5 = param_2 / 0x20;
  iVar8 = (int)uVar10;
  iVar6 = (int)uVar7 / 0x20;
  lVar24 = 0;
  if (0 < (int)uVar18) {
    iVar5 = iVar5 + 1;
  }
  iVar21 = 0;
  iVar26 = 0;
  if (1 < (int)uVar15) {
    iVar6 = iVar6 + 1;
  }
  uVar10 = -((ulong)(long)param_6 >> 0x20 & 1) & 0xfffffffe00000000 | (uVar10 & 0xffffffff) << 1;
  lVar14 = 0;
  for (; iVar26 < iVar5; iVar26 = iVar26 + 1) {
    iVar13 = (int)lVar14;
    iVar4 = iVar13 + 0x20;
    if (param_2 < iVar13 + 0x20) {
      iVar4 = param_2;
    }
    if (uVar3 != 0) {
      puVar19 = param_5 + iVar21;
      for (lVar16 = 0; iVar13 + (int)lVar16 < iVar4; lVar16 = lVar16 + 1) {
        puVar11 = param_1 + lVar16 + (param_3 + -1) * iVar9 + lVar14;
        puVar22 = puVar19;
        iVar20 = param_3;
        while (iVar20 = iVar20 + -1, (int)uVar7 <= iVar20) {
          *puVar22 = *puVar11;
          puVar11 = puVar11 + -iVar9;
          puVar22 = puVar22 + 1;
        }
        puVar19 = (ushort *)((long)puVar19 + uVar10);
      }
    }
    uVar18 = (param_3 + -0x21) - uVar3;
    lVar1 = (long)(iVar9 * -2) * -2 + lVar24;
    for (lVar16 = 0; (int)lVar16 < iVar6; lVar16 = lVar16 + 1) {
      uVar15 = uVar18;
      if ((int)uVar18 < (int)uVar2) {
        uVar15 = uVar2;
      }
      puVar19 = param_5 + (ulong)uVar3 + (long)(iVar8 * iVar13) + lVar16 * 0x20;
      lVar17 = (long)param_1 + lVar1 + (long)(int)(iVar9 * (uVar18 + 0x20)) * 2;
      lVar12 = (long)param_1 + lVar1 + (long)(int)((uVar18 + 0x1f) * iVar9) * 2;
      for (iVar20 = iVar13; iVar20 < iVar4; iVar20 = iVar20 + 1) {
        lVar23 = 0;
        puVar11 = puVar19;
        for (iVar25 = uVar18 + 0x20; lVar23 = lVar23 + (long)(iVar9 * -2) * 2, (int)uVar15 <= iVar25
            ; iVar25 = iVar25 + -2) {
          *(uint *)puVar11 =
               CONCAT22(*(undefined2 *)(lVar12 + lVar23),*(undefined2 *)(lVar17 + lVar23));
          puVar11 = puVar11 + 2;
        }
        puVar19 = (ushort *)((long)puVar19 + uVar10);
        lVar17 = lVar17 + 2;
        lVar12 = lVar12 + 2;
      }
      uVar18 = uVar18 - 0x20;
    }
    if (uVar2 != 0) {
      iVar13 = iVar21;
      for (lVar16 = lVar14; (int)lVar16 < iVar4; lVar16 = lVar16 + 1) {
        if (uVar2 == 1) {
          param_5[(long)param_3 + (long)iVar13 + -1] = param_1[lVar16];
        }
        iVar13 = iVar13 + iVar8;
      }
    }
    lVar14 = lVar14 + 0x20;
    lVar24 = lVar24 + 0x40;
    iVar21 = iVar21 + iVar8 * 0x20;
  }
  return;
}

