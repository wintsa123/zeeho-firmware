// 功能：功能未能确认；可见对 R4_FFT 的调用。
// rea decompile_all
// name: DCT4
// address: 0x106750
// body: available
// range: 0x106750-0x106b03 inclusive
// range: 0x106b08-0x106b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106b34 to 0x103020 R4_FFT (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DCT4(undefined8 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  
  lVar19 = (long)(int)param_1;
  if (param_3 < 4) {
    uVar3 = 4 - param_3;
    iVar2 = *(int *)(&DAT_00114e40 + lVar19 * 4) >> 2;
    puVar1 = param_2 + (long)*(int *)(&DAT_00114e40 + lVar19 * 4) + -1;
    if (iVar2 == 0) goto LAB_00106b20;
    piVar13 = (int *)(cos4sin4_tab + (long)*(int *)((long)&cos4sin4_tabOffset + lVar19 * 4) * 4);
    puVar17 = puVar1;
    puVar18 = param_2;
    do {
      iVar14 = *piVar13;
      iVar12 = (int)*puVar18 >> (uVar3 & 0x1f);
      iVar7 = piVar13[2];
      iVar8 = (int)*puVar17 >> (uVar3 & 0x1f);
      iVar5 = (int)puVar18[1] >> (uVar3 & 0x1f);
      iVar6 = piVar13[3];
      iVar15 = (int)((ulong)((long)piVar13[1] * (long)(iVar12 + iVar8)) >> 0x20);
      *puVar18 = iVar15 + (int)((ulong)((long)(iVar14 + piVar13[1] * -2) * (long)iVar12) >> 0x20);
      puVar18[1] = (int)((ulong)((long)iVar14 * (long)iVar8) >> 0x20) - iVar15;
      iVar12 = (int)puVar17[-1] >> (uVar3 & 0x1f);
      iVar8 = (int)((ulong)((long)iVar6 * (long)(iVar5 + iVar12)) >> 0x20);
      puVar16 = puVar17 + -2;
      *puVar17 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20) - iVar8;
      puVar17[-1] = iVar8 + (int)((ulong)((long)(iVar7 + iVar6 * -2) * (long)iVar12) >> 0x20);
      piVar13 = piVar13 + 4;
      puVar17 = puVar16;
      puVar18 = puVar18 + 2;
    } while (puVar16 != puVar1 + (ulong)(iVar2 - 1) * -2 + -2);
    R4_FFT(param_1,param_2);
    iVar5 = *(int *)(&DAT_00114e48 + lVar19 * 4);
    uVar4 = 0x1e - uVar3;
    iVar12 = 0x40000000;
    iVar8 = 0;
    piVar13 = &DAT_00119a74 + iVar5;
    iVar14 = 0;
    puVar17 = puVar1;
    do {
      uVar9 = *param_2;
      uVar11 = *puVar17;
      iVar8 = (int)((ulong)((long)iVar8 * (long)(int)(uVar9 + param_2[1])) >> 0x20);
      iVar7 = iVar8 - (int)((ulong)((long)iVar12 * (long)(int)param_2[1]) >> 0x20);
      if (iVar7 >> 0x1f == iVar7 >> (uVar4 & 0x1f)) {
        uVar10 = iVar7 << (ulong)(uVar3 & 0x1f);
      }
      else {
        uVar10 = iVar7 >> 0x1f ^ 0x3fffffff;
      }
      *puVar17 = uVar10;
      iVar8 = iVar8 + (int)((ulong)((long)(iVar12 - iVar14) * (long)(int)uVar9) >> 0x20);
      if (iVar8 >> 0x1f == iVar8 >> (uVar4 & 0x1f)) {
        uVar9 = iVar8 << (ulong)(uVar3 & 0x1f);
      }
      else {
        uVar9 = iVar8 >> 0x1f ^ 0x3fffffff;
      }
      *param_2 = uVar9;
      uVar9 = puVar17[-1];
      iVar12 = *piVar13;
      iVar8 = piVar13[1];
      piVar13 = piVar13 + (long)iVar5 + 1;
      iVar7 = (int)((ulong)((long)iVar8 * (long)(int)(uVar9 - uVar11)) >> 0x20);
      iVar14 = iVar7 - (int)((ulong)((long)iVar12 * (long)(int)-uVar11) >> 0x20);
      if (iVar14 >> 0x1f == iVar14 >> (uVar4 & 0x1f)) {
        uVar11 = iVar14 << (ulong)(uVar3 & 0x1f);
      }
      else {
        uVar11 = iVar14 >> 0x1f ^ 0x3fffffff;
      }
      iVar14 = iVar8 * 2;
      puVar18 = puVar17 + -2;
      puVar17[-1] = uVar11;
      iVar7 = iVar7 + (int)((ulong)((long)(iVar12 + iVar8 * -2) * (long)(int)uVar9) >> 0x20);
      if (iVar7 >> 0x1f == iVar7 >> (uVar4 & 0x1f)) {
        uVar9 = iVar7 << (ulong)(uVar3 & 0x1f);
      }
      else {
        uVar9 = iVar7 >> 0x1f ^ 0x3fffffff;
      }
      param_2[1] = uVar9;
      param_2 = param_2 + 2;
      puVar17 = puVar18;
    } while (puVar1 + (ulong)(iVar2 - 1) * -2 + -2 != puVar18);
  }
  else {
    iVar2 = *(int *)(&DAT_00114e40 + lVar19 * 4) >> 2;
    puVar1 = param_2 + (long)*(int *)(&DAT_00114e40 + lVar19 * 4) + -1;
    if (iVar2 == 0) {
LAB_00106b20:
      R4_FFT(param_1,param_2);
      return;
    }
    piVar13 = (int *)(cos4sin4_tab + (long)*(int *)((long)&cos4sin4_tabOffset + lVar19 * 4) * 4);
    puVar17 = puVar1;
    puVar18 = param_2;
    do {
      iVar12 = *piVar13;
      uVar3 = puVar17[-1];
      uVar4 = *puVar17;
      uVar9 = puVar18[1];
      iVar8 = piVar13[2];
      iVar5 = piVar13[3];
      iVar14 = (int)((ulong)((long)piVar13[1] * (long)(int)(*puVar18 + uVar4)) >> 0x20);
      *puVar18 = iVar14 + (int)((ulong)((long)(iVar12 + piVar13[1] * -2) * (long)(int)*puVar18) >>
                               0x20);
      puVar18[1] = (int)((ulong)((long)iVar12 * (long)(int)uVar4) >> 0x20) - iVar14;
      iVar12 = (int)((ulong)((long)iVar5 * (long)(int)(uVar9 + uVar3)) >> 0x20);
      puVar16 = puVar17 + -2;
      *puVar17 = (int)((ulong)((long)iVar8 * (long)(int)uVar9) >> 0x20) - iVar12;
      puVar17[-1] = iVar12 + (int)((ulong)((long)(iVar8 + iVar5 * -2) * (long)(int)uVar3) >> 0x20);
      piVar13 = piVar13 + 4;
      puVar17 = puVar16;
      puVar18 = puVar18 + 2;
    } while (puVar16 != puVar1 + (ulong)(iVar2 - 1) * -2 + -2);
    R4_FFT(param_1,param_2);
    iVar5 = *(int *)(&DAT_00114e48 + lVar19 * 4);
    iVar12 = 0x40000000;
    iVar8 = 0;
    piVar13 = &DAT_00119a74 + iVar5;
    iVar14 = 0x40000000;
    puVar17 = puVar1;
    do {
      uVar3 = *param_2;
      uVar4 = puVar17[-1];
      uVar9 = *puVar17;
      iVar8 = (int)((ulong)((long)iVar8 * (long)(int)(uVar3 + param_2[1])) >> 0x20);
      puVar18 = puVar17 + -2;
      *puVar17 = iVar8 - (int)((ulong)((long)iVar12 * (long)(int)param_2[1]) >> 0x20);
      *param_2 = iVar8 + (int)((ulong)((long)iVar14 * (long)(int)uVar3) >> 0x20);
      iVar12 = *piVar13;
      iVar8 = piVar13[1];
      piVar13 = piVar13 + (long)iVar5 + 1;
      iVar14 = iVar12 + iVar8 * -2;
      iVar7 = (int)((ulong)((long)iVar8 * (long)(int)(uVar4 - uVar9)) >> 0x20);
      puVar17[-1] = iVar7 - (int)((ulong)((long)iVar12 * (long)(int)-uVar9) >> 0x20);
      param_2[1] = iVar7 + (int)((ulong)((long)iVar14 * (long)(int)uVar4) >> 0x20);
      param_2 = param_2 + 2;
      puVar17 = puVar18;
    } while (puVar1 + (ulong)(iVar2 - 1) * -2 + -2 != puVar18);
  }
  return;
}

