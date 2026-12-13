// 功能：功能未能确认；函数体调用了 FUN_001014d8。
// rea decompile_all
// name: FUN_00101a88
// address: 0x101a88
// body: available
// range: 0x101a88-0x101d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101a88(long param_1,uint param_2,long param_3,int *param_4,float *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong extraout_x8;
  int iVar12;
  int extraout_w9;
  uint uVar13;
  int extraout_w10;
  ulong uVar14;
  int extraout_w11;
  long lVar15;
  long lVar16;
  long extraout_x12;
  long lVar17;
  long extraout_x13;
  float *pfVar18;
  float *extraout_x14;
  undefined8 uVar19;
  undefined8 extraout_x15;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  undefined8 uVar23;
  undefined8 extraout_x18;
  long lVar24;
  long lVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  double in_d3;
  double dVar29;
  double extraout_d16;
  double extraout_d17;
  double extraout_d18;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  uVar14 = (ulong)param_2;
  uVar11 = (ulong)*(uint *)(param_1 + 0x18);
  lVar15 = *(long *)(param_1 + 0x40);
  iVar12 = *(int *)(*(long *)(param_1 + 0x38) + uVar14 * 4);
  lVar17 = *(long *)(param_1 + 0x50);
  lVar24 = uVar14 * 4;
  uVar13 = *(uint *)(lVar15 + uVar14 * 4);
  if ((*param_4 <= iVar12) ||
     (lVar16 = (ulong)(param_2 * *(int *)(param_1 + 0x1c)) << 2, *param_6 < 1)) {
    *(int *)(*(long *)(param_1 + 0x38) + lVar24) = iVar12;
    *(uint *)(lVar15 + lVar24) = uVar13;
    return 0;
  }
  pfVar18 = &local_10;
  lVar15 = lVar17 + 4;
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar23 = 0xfffffffe;
  uVar19 = 2;
  do {
    uVar4 = *(uint *)(param_1 + 0x2c);
    iVar10 = (int)uVar11;
    uVar8 = iVar12 - iVar10;
    iVar20 = uVar8 + 1;
    dVar27 = (double)(ulong)(uint)((float)uVar13 / (float)uVar7);
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = (uVar4 * uVar13) / uVar7;
    }
    dVar28 = (double)(ulong)(uint)(float)(int)uVar5;
    if (iVar20 < 0) {
      dVar29 = 0.0;
      lVar25 = *(long *)(param_1 + 0x58);
      uVar9 = (uVar4 + 2) - uVar5;
      pfVar22 = (float *)(lVar17 + lVar16 + (long)iVar12 * 4);
      do {
        uVar1 = uVar9 + 1;
        uVar2 = uVar9 + 2;
        uVar3 = uVar9 + 3;
        pfVar21 = pfVar22 + 1;
        fVar26 = *pfVar22;
        uVar11 = (ulong)uVar9;
        uVar9 = uVar9 + uVar4;
        in_d3 = (double)(fVar26 * *(float *)(lVar25 + (ulong)uVar1 * 4));
        dVar28 = (double)(fVar26 * *(float *)(lVar25 + (ulong)uVar2 * 4));
        dVar27 = (double)(fVar26 * *(float *)(lVar25 + (ulong)uVar3 * 4));
        dVar29 = dVar29 + (double)(fVar26 * *(float *)(lVar25 + uVar11 * 4));
        pfVar22 = pfVar21;
      } while ((float *)(lVar16 + ((ulong)((int)uVar23 - uVar8) + (long)iVar12) * 4 + lVar15) !=
               pfVar21);
      uVar8 = ~uVar8;
      iVar20 = 0;
    }
    else {
      dVar29 = 0.0;
      uVar8 = 0;
    }
    uVar9 = *(uint *)(param_1 + 0x70);
    pfVar22 = (float *)(param_3 + (long)(int)(uVar9 * iVar20) * 4);
    if ((int)uVar8 < iVar10) {
      iVar12 = uVar8 + 1;
      lVar17 = *(long *)(param_1 + 0x58);
      uVar8 = ((int)uVar19 - uVar5) + iVar12 * uVar4;
      do {
        uVar1 = uVar8 + 1;
        uVar2 = uVar8 + 2;
        uVar3 = uVar8 + 3;
        fVar26 = *pfVar22;
        uVar11 = (ulong)uVar8;
        bVar6 = iVar12 != iVar10;
        uVar8 = uVar8 + uVar4;
        iVar12 = iVar12 + 1;
        pfVar22 = (float *)((long)pfVar22 +
                           (-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2));
        in_d3 = (double)(fVar26 * *(float *)(lVar17 + (ulong)uVar1 * 4));
        dVar28 = (double)(fVar26 * *(float *)(lVar17 + (ulong)uVar2 * 4));
        dVar27 = (double)(fVar26 * *(float *)(lVar17 + (ulong)uVar3 * 4));
        dVar29 = dVar29 + (double)(fVar26 * *(float *)(lVar17 + uVar11 * 4));
      } while (bVar6);
    }
    FUN_001014d8((float)uVar4 * ((float)uVar13 / (float)uVar7) - (float)(int)uVar5,dVar27,dVar28,
                 in_d3,pfVar18);
    iVar20 = *(int *)(param_1 + 0x74);
    in_d3 = (double)fStack_c;
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar13 = extraout_w10 + *(int *)(param_1 + 0x24);
    iVar12 = extraout_w9 + *(int *)(param_1 + 0x20);
    *param_5 = (float)(in_d3 * extraout_d18 + dVar29 * (double)local_10 +
                       extraout_d17 * (double)local_8 + extraout_d16 * (double)fStack_4);
    param_5 = param_5 + iVar20;
    if (uVar7 <= uVar13) {
      uVar13 = uVar13 - uVar7;
      iVar12 = iVar12 + 1;
    }
  } while ((iVar12 < *param_4) &&
          (uVar11 = extraout_x8, lVar16 = extraout_x12, lVar17 = extraout_x13,
          pfVar18 = extraout_x14, uVar19 = extraout_x15, uVar23 = extraout_x18,
          extraout_w11 < *param_6));
  lVar17 = *(long *)(param_1 + 0x40);
  *(int *)(*(long *)(param_1 + 0x38) + lVar24) = iVar12;
  *(uint *)(lVar17 + lVar24) = uVar13;
  return extraout_w11;
}

