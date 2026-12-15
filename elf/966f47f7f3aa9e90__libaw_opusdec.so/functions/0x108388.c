// 功能：功能未能确认。
// rea decompile_all
// name: denormalise_bands
// address: 0x108388
// body: available
// range: 0x108388-0x10853b inclusive
// range: 0x108540-0x108597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void denormalise_bands(long param_1,long param_2,int *param_3,long param_4,int param_5,int param_6,
                      int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  short *psVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  
  iVar19 = 0;
  lVar7 = *(long *)(param_1 + 0x18);
  iVar2 = param_8 * *(int *)(param_1 + 0x28);
  iVar3 = param_8 * *(short *)(lVar7 + (long)param_6 * 2);
  iVar20 = (int)*(short *)(lVar7 + (long)param_5 * 2);
  iVar4 = iVar20 * param_8;
  psVar21 = (short *)(param_2 + (long)iVar4 * 2);
  while( true ) {
    piVar12 = param_3;
    if (0 < iVar4) {
      lVar8 = 0;
      do {
        param_3[lVar8] = 0;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar4);
      piVar12 = param_3 + (ulong)(iVar4 - 1) + 1;
    }
    if (param_5 < param_6) break;
LAB_0010854c:
    piVar11 = piVar12;
    if (iVar3 < iVar2) {
      do {
        piVar13 = piVar11 + 1;
        *piVar11 = 0;
        piVar11 = piVar13;
      } while (piVar13 != piVar12 + (ulong)(uint)((iVar2 + -1) - iVar3) + 1);
    }
    iVar19 = iVar19 + 1;
    param_3 = param_3 + iVar2;
    psVar21 = psVar21 + iVar2;
    if (param_7 <= iVar19) {
      return;
    }
  }
  piVar11 = piVar12;
  psVar14 = psVar21;
  psVar18 = (short *)(lVar7 + (long)param_5 * 2 + 2);
  iVar17 = iVar20;
  iVar1 = param_5;
  do {
    iVar9 = iVar17 * param_8;
    iVar17 = (int)*psVar18;
    iVar5 = iVar17 * param_8;
    uVar6 = (uint)(short)((char)(&eMeans)[iVar1] * 0x40 +
                         *(short *)(param_4 + (long)(iVar1 + iVar19 * *(int *)(param_1 + 8)) * 2));
    uVar16 = 0x10 - ((int)uVar6 >> 10);
    if ((int)uVar16 < 0x20) {
      uVar6 = uVar6 & 0x3ff;
      iVar10 = uVar6 * 0x10;
      iVar10 = (((((uVar6 * 0x27dc0 >> 0xf) + 0x39e3) * iVar10 >> 0xf) + 0x5914) * iVar10 >> 0xf) +
               0x3fff;
      if (-1 < (int)uVar16) goto LAB_00108500;
      if ((int)uVar16 < -2) {
        uVar16 = 2;
        iVar10 = 0x7fff;
      }
      else {
        uVar16 = -uVar16;
      }
      do {
        iVar9 = iVar9 + 1;
        *piVar11 = *psVar14 * iVar10 << (ulong)(uVar16 & 0x1f);
        piVar12 = piVar11 + 1;
        piVar11 = piVar11 + 1;
        psVar15 = psVar14 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar9 < iVar5);
    }
    else {
      iVar10 = 0;
      uVar16 = 0;
LAB_00108500:
      do {
        *piVar11 = *psVar14 * iVar10 >> (uVar16 & 0x1f);
        piVar12 = piVar11 + 1;
        psVar15 = psVar14 + 1;
        if (iVar5 <= iVar9 + 1) break;
        psVar15 = psVar14 + 2;
        iVar9 = iVar9 + 2;
        piVar12 = piVar11 + 2;
        piVar11[1] = psVar14[1] * iVar10 >> (uVar16 & 0x1f);
        piVar11 = piVar12;
        psVar14 = psVar15;
      } while (iVar9 < iVar5);
    }
    iVar1 = iVar1 + 1;
    if (param_6 == iVar1) goto LAB_0010854c;
    psVar18 = psVar18 + 1;
    piVar11 = piVar12;
    psVar14 = psVar15;
  } while( true );
}

