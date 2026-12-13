// 功能：功能未能确认；函数体调用了 FUN_001014d8。
// rea decompile_all
// name: FUN_00101828
// address: 0x101828
// body: available
// range: 0x101828-0x101a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101828(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
                long param_5,uint param_6,long param_7,int *param_8,float *param_9,int *param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  long extraout_x8;
  int iVar10;
  ulong uVar11;
  ulong extraout_x9;
  int iVar12;
  int extraout_w10;
  uint uVar13;
  int extraout_w11;
  long lVar14;
  int extraout_w12;
  long lVar15;
  long extraout_x13;
  long lVar16;
  long extraout_x14;
  float *pfVar17;
  float *extraout_x15;
  long lVar18;
  undefined8 uVar19;
  undefined8 extraout_x18;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_s16;
  float extraout_s17;
  float extraout_s18;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  uVar7 = (ulong)param_6;
  uVar11 = (ulong)*(uint *)(param_5 + 0x18);
  lVar14 = *(long *)(param_5 + 0x40);
  iVar12 = *(int *)(*(long *)(param_5 + 0x38) + uVar7 * 4);
  lVar16 = *(long *)(param_5 + 0x50);
  lVar20 = uVar7 * 4;
  uVar13 = *(uint *)(lVar14 + uVar7 * 4);
  if ((*param_8 <= iVar12) ||
     (lVar15 = (ulong)(param_6 * *(int *)(param_5 + 0x1c)) << 2, *param_10 < 1)) {
    *(int *)(*(long *)(param_5 + 0x38) + lVar20) = iVar12;
    *(uint *)(lVar14 + lVar20) = uVar13;
    return 0;
  }
  pfVar17 = &local_10;
  lVar14 = lVar16 + 4;
  uVar4 = *(uint *)(param_5 + 0xc);
  uVar19 = 2;
  do {
    iVar2 = *(int *)(param_5 + 0x2c);
    fVar22 = (float)uVar4;
    iVar10 = (int)uVar11;
    uVar5 = iVar12 - iVar10;
    iVar6 = uVar5 + 1;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = (iVar2 * uVar13) / uVar4;
    }
    fVar21 = (float)(iVar2 * uVar13 - uVar3 * uVar4) / fVar22;
    if (iVar6 < 0) {
      fVar23 = 0.0;
      lVar18 = *(long *)(param_5 + 0x58);
      uVar13 = (iVar2 + 2) - uVar3;
      pfVar9 = (float *)(lVar16 + lVar15 + (long)iVar12 * 4);
      do {
        uVar4 = uVar13 + 2;
        uVar1 = uVar13 + 3;
        pfVar8 = pfVar9 + 1;
        fVar22 = *pfVar9;
        uVar11 = (ulong)uVar13;
        uVar13 = uVar13 + iVar2;
        param_4 = *(float *)(lVar18 + (ulong)uVar4 * 4);
        param_3 = *(float *)(lVar18 + (ulong)uVar1 * 4);
        fVar23 = fVar23 + fVar22 * *(float *)(lVar18 + uVar11 * 4);
        pfVar9 = pfVar8;
      } while ((float *)(lVar15 + ((ulong)(-uVar5 - 2) + (long)iVar12) * 4 + lVar14) != pfVar8);
      uVar5 = ~uVar5;
      iVar6 = 0;
    }
    else {
      fVar23 = 0.0;
      uVar5 = 0;
    }
    uVar13 = *(uint *)(param_5 + 0x70);
    pfVar9 = (float *)(param_7 + (long)(int)(uVar13 * iVar6) * 4);
    if ((int)uVar5 < iVar10) {
      iVar12 = uVar5 + 1;
      lVar16 = *(long *)(param_5 + 0x58);
      uVar4 = ((int)uVar19 - uVar3) + iVar12 * iVar2;
      while( true ) {
        uVar5 = uVar4 + 2;
        uVar3 = uVar4 + 3;
        fVar22 = *pfVar9;
        uVar11 = (ulong)uVar4;
        uVar4 = uVar4 + iVar2;
        param_4 = *(float *)(lVar16 + (ulong)uVar5 * 4);
        pfVar9 = (float *)((long)pfVar9 +
                          (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2));
        param_3 = *(float *)(lVar16 + (ulong)uVar3 * 4);
        fVar23 = fVar23 + fVar22 * *(float *)(lVar16 + uVar11 * 4);
        if (iVar12 == iVar10) break;
        iVar12 = iVar12 + 1;
      }
    }
    FUN_001014d8(fVar21,fVar22,param_3,param_4,pfVar17);
    iVar6 = *(int *)(extraout_x8 + 0x74);
    uVar4 = *(uint *)(extraout_x8 + 0xc);
    uVar13 = extraout_w11 + *(int *)(extraout_x8 + 0x24);
    iVar12 = extraout_w10 + *(int *)(extraout_x8 + 0x20);
    *param_9 = extraout_s16 * fStack_c + fVar23 * local_10 + extraout_s18 * local_8 +
               extraout_s17 * fStack_4;
    param_9 = param_9 + iVar6;
    if (uVar4 <= uVar13) {
      uVar13 = uVar13 - uVar4;
      iVar12 = iVar12 + 1;
    }
  } while ((iVar12 < *param_8) &&
          (param_5 = extraout_x8, uVar11 = extraout_x9, lVar15 = extraout_x13, lVar16 = extraout_x14
          , pfVar17 = extraout_x15, uVar19 = extraout_x18, param_3 = local_10, param_4 = fStack_c,
          extraout_w12 < *param_10));
  lVar16 = *(long *)(extraout_x8 + 0x40);
  *(int *)(*(long *)(extraout_x8 + 0x38) + lVar20) = iVar12;
  *(uint *)(lVar16 + lVar20) = uVar13;
  return extraout_w12;
}

