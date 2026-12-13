// 功能：功能未能确认；可见对 FFT_32C 的调用。
// rea decompile_all
// name: QMF_Synthesis
// address: 0x112c28
// body: available
// range: 0x112c28-0x112f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void QMF_Synthesis(int *param_1,long param_2,int *param_3,uint param_4,ushort *param_5,ulong param_6
                  )

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  
  iVar18 = (int)param_4 >> 1;
  iVar19 = *param_3 * 0x80;
  lVar20 = (long)iVar19;
  piVar16 = (int *)(param_2 + lVar20 * 4);
  lVar17 = (lVar20 + 0x7f) * 4;
  piVar14 = (int *)(param_2 + lVar17);
  if (iVar18 < 1) {
    iVar18 = 0;
    piVar11 = piVar16;
  }
  else {
    piVar11 = param_1;
    piVar12 = piVar14;
    piVar13 = piVar16;
    do {
      iVar8 = piVar11[1];
      iVar9 = piVar11[2];
      iVar10 = piVar11[3];
      *piVar13 = *piVar11;
      piVar13[1] = iVar9;
      piVar15 = piVar12 + -2;
      *piVar12 = iVar8;
      piVar12[-1] = iVar10;
      piVar11 = piVar11 + 4;
      piVar12 = piVar15;
      piVar13 = piVar13 + 2;
    } while (piVar14 + (ulong)(iVar18 - 1) * -2 + -2 != piVar15);
    lVar1 = (ulong)(iVar18 - 1) + 1;
    param_1 = param_1 + lVar1 * 4;
    piVar14 = piVar14 + lVar1 * -2;
    piVar11 = piVar16 + lVar1 * 2;
  }
  piVar12 = piVar11;
  piVar13 = piVar14;
  if ((param_4 & 1) != 0) {
    iVar18 = iVar18 + 1;
    iVar8 = param_1[1];
    piVar12 = piVar11 + 2;
    *piVar11 = *param_1;
    piVar13 = piVar14 + -2;
    *piVar14 = iVar8;
    piVar11[1] = 0;
    piVar14[-1] = 0;
  }
  if (iVar18 < 0x20) {
    piVar14 = piVar13;
    do {
      *piVar12 = 0;
      piVar11 = piVar14 + -2;
      *piVar14 = 0;
      piVar12[1] = 0;
      piVar14[-1] = 0;
      piVar12 = piVar12 + 2;
      piVar14 = piVar11;
    } while (piVar11 != piVar13 + (ulong)(0x1f - iVar18) * -2 + -2);
  }
  piVar14 = (int *)(param_2 + lVar17 + -0xfc);
  FUN_00112678(piVar16);
  FUN_00112678(piVar14);
  FFT_32C(piVar16);
  FFT_32C(piVar14);
  FUN_00112730(piVar16,0x40);
  FUN_00112730(piVar14,0x40);
  piVar11 = (int *)(param_2 + ((long)(iVar19 + 0x40) + 1) * 4);
  piVar12 = (int *)(param_2 + (lVar20 + 1) * 4);
  piVar13 = piVar16;
  do {
    iVar9 = *piVar14;
    piVar15 = piVar13 + 2;
    iVar10 = *piVar13;
    iVar18 = piVar14[1];
    iVar8 = piVar13[1];
    piVar12[-1] = iVar9 - iVar10;
    *piVar12 = -iVar8 - iVar18;
    piVar11[-1] = iVar10 + iVar9;
    *piVar11 = iVar8 - iVar18;
    piVar11 = piVar11 + 2;
    piVar12 = piVar12 + 2;
    piVar13 = piVar15;
    piVar14 = piVar14 + 2;
  } while (piVar15 != piVar16 + 0x40);
  iVar18 = iVar19 + 0x4ff;
  if (-1 < iVar19 + -1) {
    iVar18 = iVar19 + -1;
  }
  piVar16 = &raac_n_cTabS;
  do {
    iVar8 = iVar19 + 0x400;
    if (-1 < iVar19 + -0x100) {
      iVar8 = iVar19 + -0x100;
    }
    lVar17 = (long)iVar18;
    iVar9 = iVar18 + 0x400;
    if (-1 < iVar18 + -0x100) {
      iVar9 = iVar18 + -0x100;
    }
    iVar10 = iVar8 + 0x400;
    if (-1 < iVar8 + -0x100) {
      iVar10 = iVar8 + -0x100;
    }
    iVar3 = iVar9 + 0x400;
    if (-1 < iVar9 + -0x100) {
      iVar3 = iVar9 + -0x100;
    }
    iVar4 = iVar10 + 0x400;
    if (-1 < iVar10 + -0x100) {
      iVar4 = iVar10 + -0x100;
    }
    iVar5 = iVar3 + 0x400;
    if (-1 < iVar3 + -0x100) {
      iVar5 = iVar3 + -0x100;
    }
    iVar6 = iVar4 + 0x400;
    if (-1 < iVar4 + -0x100) {
      iVar6 = iVar4 + -0x100;
    }
    iVar7 = iVar5 + 0x400;
    if (-1 < iVar5 + -0x100) {
      iVar7 = iVar5 + -0x100;
    }
    piVar14 = piVar16 + 10;
    iVar19 = iVar6 + 0x400;
    if (-1 < iVar6 + -0x100) {
      iVar19 = iVar6 + -0x100;
    }
    iVar18 = iVar7 + 0x400;
    if (-1 < iVar7 + -0x100) {
      iVar18 = iVar7 + -0x100;
    }
    iVar19 = iVar19 + 1;
    iVar18 = iVar18 + -1;
    iVar8 = (int)((ulong)((long)piVar16[1] * (long)*(int *)(param_2 + lVar17 * 4) +
                          (long)*piVar16 * (long)*(int *)(param_2 + lVar20 * 4) +
                          (long)piVar16[2] * (long)*(int *)(param_2 + (long)iVar8 * 4) +
                          (long)piVar16[3] * (long)*(int *)(param_2 + (long)iVar9 * 4) +
                          (long)piVar16[4] * (long)*(int *)(param_2 + (long)iVar10 * 4) +
                          (long)piVar16[5] * (long)*(int *)(param_2 + (long)iVar3 * 4) +
                          (long)piVar16[6] * (long)*(int *)(param_2 + (long)iVar4 * 4) +
                          (long)piVar16[7] * (long)*(int *)(param_2 + (long)iVar5 * 4) +
                          (long)piVar16[8] * (long)*(int *)(param_2 + (long)iVar6 * 4) +
                         (long)piVar16[9] * (long)*(int *)(param_2 + (long)iVar7 * 4)) >> 0x20) + 4;
    lVar20 = (long)iVar19;
    uVar2 = (ushort)(iVar8 >> 0x1f) ^ 0x7fff;
    if (iVar8 >> 0x1f == iVar8 >> 0x12) {
      uVar2 = (ushort)(iVar8 >> 3);
    }
    *param_5 = uVar2;
    param_5 = (ushort *)
              ((long)param_5 +
              (-((param_6 & 0xffffffff) >> 0x1f) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1)
              );
    piVar16 = piVar14;
  } while (piVar14 != &raac_n_cTabA);
  iVar18 = 0;
  if (*param_3 != 9) {
    iVar18 = *param_3 + 1;
  }
  *param_3 = iVar18;
  return;
}

