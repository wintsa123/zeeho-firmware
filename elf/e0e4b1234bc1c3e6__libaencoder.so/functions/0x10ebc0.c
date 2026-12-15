// 功能：功能未能确认；可见对 AudioAACENCTnsEncodeFilterOnly 的调用。
// rea decompile_all
// name: AudioAACENCLtpEncode
// address: 0x10ebc0
// body: available
// range: 0x10ebc0-0x10ee13 inclusive
// range: 0x10ee18-0x10ee3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010ec8c) */

undefined8
AudioAACENCLtpEncode
          (undefined8 param_1,long param_2,undefined4 *param_3,long param_4,double *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  double *pdVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  
  *(undefined8 *)(param_3 + 0x94) = 0;
  iVar7 = *(int *)(param_2 + 8);
  if ((iVar7 < 0) || ((1 < iVar7 && (iVar7 != 3)))) {
    return 0;
  }
  iVar7 = *(int *)(param_2 + 0x23c);
  lVar13 = *(long *)(param_3 + 0x96);
  if (0x28 < iVar7) {
    iVar7 = 0x28;
  }
  pdVar11 = (double *)0x0;
  uVar12 = 0;
  *param_3 = 0;
  *(undefined8 *)(param_3 + 2) = 0x3fe2443b2dd377e2;
  do {
    pdVar4 = (double *)(lVar13 + 0x4000 + (long)pdVar11);
    dVar15 = *pdVar4;
    uVar12 = uVar12 + 1;
    pdVar11[1] = pdVar4[1] * 292.264448;
    *pdVar11 = dVar15 * 292.264448;
    pdVar11 = pdVar11 + 2;
  } while (uVar12 < 0x200);
  memset((void *)0x2000,0,0x2000);
  param_3[0x8c] = 0;
  uVar14 = *(undefined8 *)(param_3 + 0x98);
  if (param_4 != 0) {
    AudioAACENCTnsEncodeFilterOnly
              (param_4,*(undefined4 *)(param_2 + 0x23c),*(undefined4 *)(param_2 + 0x23c),
               *(undefined4 *)(param_2 + 8),param_2 + 0x240,uVar14);
  }
  dVar15 = (double)FUN_0010e7b0(param_5,uVar14,param_3 + 0xc,param_2 + 0x240,0,iVar7,
                                *(undefined4 *)(param_2 + 0x23c));
  param_3[0x94] = (uint)(dVar15 != 0.0);
  if (dVar15 == 0.0) {
    param_3[0x95] = 1;
    return 0;
  }
  uVar12 = *(uint *)(param_2 + (long)iVar7 * 4 + 0x240);
  if (0 < (int)uVar12) {
    pdVar11 = *(double **)(param_3 + 0x98);
    if (pdVar11 < param_5 + 2 && param_5 < pdVar11 + 2 || uVar12 < 6) {
      lVar13 = 0;
      do {
        param_5[lVar13] = param_5[lVar13] - pdVar11[lVar13];
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < (int)uVar12);
    }
    else {
      uVar8 = (ulong)param_5 >> 3 & 1;
      iVar7 = (int)uVar8;
      if (iVar7 != 0) {
        *param_5 = *param_5 - *pdVar11;
      }
      lVar9 = uVar8 * 8;
      uVar1 = ((uVar12 - iVar7) - 2 >> 1) + 1;
      iVar3 = uVar1 * 2;
      lVar13 = 0;
      uVar10 = 0;
      do {
        pdVar4 = (double *)((long)pdVar11 + lVar13 + lVar9);
        dVar16 = *pdVar4;
        uVar10 = uVar10 + 1;
        pdVar5 = (double *)((long)param_5 + lVar13 + lVar9);
        dVar15 = *pdVar5;
        pdVar6 = (double *)((long)param_5 + lVar13 + lVar9);
        pdVar6[1] = pdVar5[1] - pdVar4[1];
        *pdVar6 = dVar15 - dVar16;
        lVar13 = lVar13 + 0x10;
      } while (uVar10 < uVar1);
      iVar2 = iVar3 + (uint)(iVar7 != 0);
      if (uVar12 - iVar7 != iVar3) {
        param_5[iVar2] = param_5[iVar2] - pdVar11[iVar2];
      }
    }
  }
  return 1;
}

