// 功能：功能未能确认；可见对 floorf、ABS 的调用。
// rea decompile_all
// name: FUN_0014a21c
// address: 0x14a21c
// body: available
// range: 0x14a21c-0x14a21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0014a21c(float param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar5;
  float *pfVar4;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float extraout_s0;
  undefined4 uVar12;
  undefined4 extraout_var;
  undefined8 uVar13;
  undefined1 auVar11 [16];
  undefined8 extraout_var_00;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_4;
  
  fVar8 = floorf(param_1 * -2.0);
  uVar7 = (uint)fVar8;
  if ((uVar7 & 1) == 0) {
    if (param_1 * -2.0 == (float)(int)uVar7) {
      return ZEXT416(0x7f800000);
    }
    iVar6 = -((int)uVar7 / 2);
  }
  else {
    iVar6 = (int)~uVar7 / 2;
  }
  fVar8 = (float)iVar6;
  uVar7 = uVar7 - 4;
  uVar12 = 1;
  if ((uVar7 & 2) == 0) {
    uVar12 = 0xffffffff;
  }
  *param_2 = uVar12;
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  uVar2 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
  fVar19 = *(float *)(&DAT_00199790 + uVar2);
  fVar14 = *(float *)(&DAT_00199794 + uVar2);
  fVar16 = (param_1 - fVar19) - fVar14;
  if ((int)uVar7 < 2) {
    fVar14 = floorf(param_1 * -8.0);
    iVar6 = (int)(fVar14 - 16.0);
    lVar3 = *(long *)(&DAT_001998a0 + (long)iVar6 * 8);
    fVar14 = *(float *)(&DAT_001998e0 + lVar3 * 4);
    if (*(long *)(&DAT_00199860 + (long)iVar6 * 8) != 0) {
      pfVar4 = (float *)(&DAT_001998dc + lVar3 * 4);
      do {
        pfVar5 = pfVar4 + -1;
        fVar14 = *pfVar4 + fVar14 * (param_1 - (float)(iVar6 * -2 + -0x21) * 0.0625);
        pfVar4 = pfVar5;
      } while ((float *)(&DAT_001998dc + (lVar3 - *(long *)(&DAT_00199860 + (long)iVar6 * 8)) * 4)
               != pfVar5);
    }
    FUN_00148c60((fVar16 * fVar14) / (param_1 - fVar8));
    fStack_4 = extraout_s0;
    uVar12 = extraout_var;
    uVar13 = extraout_var_00;
  }
  else {
    fVar15 = ABS(fVar8 - param_1);
    if (ABS((fVar8 - fVar19) - fVar14) < fVar15 * 0.5) {
      fVar8 = (float)FUN_0014a1a0();
      fVar15 = (float)FUN_0014a1a0(fVar15);
      fStack_4 = (float)__logf_finite(fVar8 / fVar15);
    }
    else {
      fVar8 = -fVar16;
      if ((uVar7 & 1) == 0) {
        fVar8 = fVar16;
      }
      fVar9 = (float)FUN_0014a1a0(fVar8 * 0.5);
      fVar8 = (float)FUN_0014a1e0(fVar8 * 0.5);
      fVar10 = (float)FUN_0014a1e0(fVar15);
      fVar15 = (float)FUN_0014a1a0(fVar15);
      fStack_4 = (float)FUN_00148c60((fVar8 * (fVar10 / fVar15) - fVar9) * (fVar9 + fVar9));
    }
    fVar18 = 1.0 - fVar19;
    fVar9 = 1.0 - param_1;
    fVar8 = (float)FUN_00148c60(((((1.0 - fVar18) - fVar19) - fVar14) +
                                ((fVar18 - 2.7182817) - 8.2548404e-08)) / 2.7182817);
    fVar14 = (float)FUN_00148c60(fVar16 / fVar9);
    fVar10 = 1.0 / fVar9;
    fVar15 = 1.0 / fVar18;
    fVar17 = -fVar16 / (fVar18 * fVar9);
    fVar18 = fVar10 * fVar17 * (fVar15 + fVar10);
    fVar19 = fVar18 + fVar17 * fVar15 * fVar15;
    fStack_4 = ((fVar9 - 0.5) + ((1.0 - fVar9) - param_1)) * fVar14 + fVar16 * fVar8 +
               (fVar15 * fVar15 * fVar19 + fVar18 * fVar10 * fVar10) * 0.0007936508 + 0.0 +
               fVar19 * -0.0027777778 + fVar17 * 0.083333336 + fStack_4;
    uVar12 = 0;
    uVar13 = 0;
  }
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = uVar1;
  }
  auVar11._4_4_ = uVar12;
  auVar11._0_4_ = fStack_4;
  auVar11._8_8_ = uVar13;
  return auVar11;
}

