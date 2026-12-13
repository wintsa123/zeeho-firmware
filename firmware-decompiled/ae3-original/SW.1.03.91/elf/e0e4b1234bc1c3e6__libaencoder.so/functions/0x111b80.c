// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: AudioAACENCTnsDecodeFilterOnly
// address: 0x111b80
// body: available
// range: 0x111b80-0x111df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCTnsDecodeFilterOnly
               (int *param_1,int param_2,int param_3,int param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  int *piVar9;
  double *pdVar10;
  double *pdVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  double dVar19;
  
  if (param_4 == 2) {
    iVar1 = param_1[4];
    iVar17 = 0x80;
    iVar13 = 8;
    iVar16 = param_1[2];
    if (iVar1 < param_1[2]) {
      iVar16 = iVar1;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  else {
    iVar1 = param_1[3];
    iVar17 = 0x400;
    iVar13 = 1;
    iVar16 = param_1[1];
    if (iVar1 < param_1[1]) {
      iVar16 = iVar1;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  if (param_3 < iVar16) {
    iVar16 = param_3;
  }
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar2 = *(int *)(param_5 + (long)iVar16 * 4);
  iVar16 = 0;
  piVar9 = param_1 + 0xe;
  iVar1 = *param_1;
  iVar4 = *(int *)(param_5 + (long)param_2 * 4) - iVar2;
  param_1 = param_1 + (ulong)(iVar13 - 1) * 0x1ba + 0x1c8;
  uVar3 = iVar4 - 2;
  lVar18 = (long)iVar2;
  while ((iVar1 == 0 || (piVar9[-6] == 0))) {
    piVar9 = piVar9 + 0x1ba;
    iVar16 = iVar16 + iVar17;
    if (param_1 == piVar9) {
      return;
    }
  }
LAB_00111c34:
  iVar13 = piVar9[-4];
  pdVar8 = (double *)(param_6 + (long)(iVar2 + iVar16) * 8);
  if (piVar9[-3] == 0) {
    if (1 < iVar13) {
      lVar15 = 1;
      pdVar11 = pdVar8;
      do {
        pdVar11 = pdVar11 + 1;
        dVar19 = *(double *)(param_6 + (lVar18 + iVar16) * 8 + lVar15 * 8);
        lVar7 = 1;
        pdVar10 = pdVar11;
        do {
          lVar6 = lVar7 * 2;
          lVar7 = lVar7 + 1;
          pdVar10 = pdVar10 + -1;
          dVar19 = dVar19 - *(double *)(piVar9 + lVar6) * *pdVar10;
          *pdVar11 = dVar19;
        } while ((int)lVar7 <= (int)lVar15);
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < iVar13);
    }
    if ((iVar13 < iVar4) && (0 < iVar13)) {
      lVar15 = (long)iVar13;
      pdVar8 = pdVar8 + lVar15;
      do {
        dVar19 = *(double *)(param_6 + (lVar18 + iVar16) * 8 + lVar15 * 8);
        lVar7 = 1;
        pdVar11 = pdVar8;
        do {
          lVar6 = lVar7 * 2;
          lVar7 = lVar7 + 1;
          pdVar11 = pdVar11 + -1;
          dVar19 = dVar19 - *(double *)(piVar9 + lVar6) * *pdVar11;
          *pdVar8 = dVar19;
        } while ((int)lVar7 <= iVar13);
        lVar15 = lVar15 + 1;
        pdVar8 = pdVar8 + 1;
      } while ((int)lVar15 < iVar4);
    }
  }
  else {
    iVar5 = (iVar4 + -1) - iVar13;
    if (iVar5 < (int)uVar3) {
      iVar14 = 0;
      uVar12 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
      do {
        dVar19 = *(double *)(param_6 + (lVar18 + iVar16) * 8 + uVar12);
        iVar14 = iVar14 + 1;
        lVar15 = 1;
        do {
          lVar7 = lVar15 * 8;
          lVar6 = lVar15 * 2;
          lVar15 = lVar15 + 1;
          dVar19 = dVar19 - *(double *)(piVar9 + lVar6) * *(double *)((long)pdVar8 + lVar7 + uVar12)
          ;
          *(double *)((long)pdVar8 + uVar12) = dVar19;
        } while ((int)lVar15 <= iVar14);
        uVar12 = uVar12 - 8;
      } while (iVar14 != uVar3 - iVar5);
    }
    if ((-1 < iVar5) && (0 < iVar13)) {
      lVar15 = (long)iVar5;
      pdVar8 = pdVar8 + lVar15;
      do {
        dVar19 = *(double *)(param_6 + (lVar18 + iVar16) * 8 + lVar15 * 8);
        lVar7 = 1;
        do {
          pdVar11 = pdVar8 + lVar7;
          lVar6 = lVar7 * 2;
          lVar7 = lVar7 + 1;
          dVar19 = dVar19 - *(double *)(piVar9 + lVar6) * *pdVar11;
          *pdVar8 = dVar19;
        } while ((int)lVar7 <= iVar13);
        lVar15 = lVar15 + -1;
        pdVar8 = pdVar8 + -1;
      } while (-1 < (int)lVar15);
    }
  }
  do {
    piVar9 = piVar9 + 0x1ba;
    if (param_1 == piVar9) {
      return;
    }
    while (iVar16 = iVar16 + iVar17, iVar1 != 0) {
      if (piVar9[-6] != 0) goto LAB_00111c34;
      piVar9 = piVar9 + 0x1ba;
      if (param_1 == piVar9) {
        return;
      }
    }
  } while( true );
}

