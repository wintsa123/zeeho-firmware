// 功能：功能未能确认；可见对 LZCOUNT、celt_pitch_xcorr_c 的调用。
// rea decompile_all
// name: _celt_autocorr
// address: 0x10d240
// body: available
// range: 0x10d240-0x10d553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _celt_autocorr(short *param_1,int *param_2,long param_3,int param_4,int param_5,ulong param_6)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  short asStack_140 [128];
  
  uVar13 = -(param_6 >> 0x1f & 1) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1;
  lVar7 = -(uVar13 + 0x10 & 0xfffffffffffffff0);
  uVar3 = (uint)param_6;
  iVar8 = uVar3 - param_5;
  if (param_4 != 0) {
    lVar6 = 0;
    if (0 < (int)uVar3) {
      do {
        *(short *)((long)asStack_140 + lVar6 * 2 + lVar7 + 0x100) = param_1[lVar6];
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar3);
    }
    if (0 < param_4) {
      psVar4 = (short *)((long)param_1 + uVar13);
      lVar6 = 0;
      uVar9 = uVar3;
      do {
        uVar9 = uVar9 - 1;
        psVar4 = psVar4 + -1;
        sVar2 = *psVar4;
        iVar11 = (int)*(short *)(param_3 + lVar6 * 2);
        *(short *)((long)asStack_140 + lVar6 * 2 + lVar7 + 0x100) =
             (short)(param_1[lVar6] * iVar11 >> 0xf);
        lVar6 = lVar6 + 1;
        *(short *)((long)asStack_140 + (long)(int)uVar9 * 2 + lVar7 + 0x100) =
             (short)(sVar2 * iVar11 >> 0xf);
      } while ((int)lVar6 < param_4);
    }
    param_1 = (short *)((long)asStack_140 + lVar7 + 0x100);
  }
  uVar9 = uVar3 & 1;
  iVar11 = uVar3 * 0x80 + 1;
  if ((param_6 & 1) != 0) {
    uVar9 = 1;
    iVar11 = iVar11 + ((int)*param_1 * (int)*param_1 >> 9);
  }
  if ((int)uVar9 < (int)uVar3) {
    psVar4 = param_1 + (int)uVar9;
    do {
      psVar1 = psVar4 + 2;
      iVar11 = iVar11 + ((int)*psVar4 * (int)*psVar4 >> 9) + ((int)psVar4[1] * (int)psVar4[1] >> 9);
      psVar4 = psVar1;
    } while (psVar1 != param_1 + (long)(int)uVar9 + 2 + (ulong)((uVar3 - 1) - uVar9 >> 1) * 2);
  }
  uVar9 = (0xb - (int)LZCOUNT(iVar11)) / 2;
  if ((int)uVar9 < 1) {
    iVar11 = 0;
    celt_pitch_xcorr_c(param_1,param_1,param_2,iVar8,param_5 + 1);
    if (-1 < param_5) goto LAB_0010d3c4;
LAB_0010d540:
    iVar11 = 0;
    iVar8 = *param_2 + 1;
    *param_2 = iVar8;
  }
  else {
    if (0 < (int)uVar3) {
      lVar6 = 0;
      do {
        *(short *)((long)asStack_140 + lVar6 * 2 + lVar7 + 0x100) =
             (short)((int)param_1[lVar6] + ((1 << (ulong)(uVar9 & 0x1f)) >> 1) >> (uVar9 & 0x1f));
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar3);
    }
    iVar11 = uVar9 << 1;
    celt_pitch_xcorr_c((long)asStack_140 + lVar7 + 0x100,(long)asStack_140 + lVar7 + 0x100,param_2,
                       iVar8,param_5 + 1);
    param_1 = (short *)((long)asStack_140 + lVar7 + 0x100);
    if (-1 < param_5) {
LAB_0010d3c4:
      lVar6 = (long)iVar8;
      lVar10 = 0;
      iVar12 = 0;
      lVar7 = lVar6;
      do {
        while ((int)uVar3 <= iVar12 + iVar8) {
          iVar12 = iVar12 + 1;
          param_2[lVar7 - lVar6] = param_2[lVar7 - lVar6];
          lVar10 = lVar10 + -2;
          lVar7 = lVar7 + 1;
          if (param_5 < iVar12) goto LAB_0010d440;
        }
        psVar4 = (short *)((long)param_1 + (lVar6 * 2 - lVar10));
        iVar5 = 0;
        do {
          sVar2 = *psVar4;
          psVar1 = (short *)((long)psVar4 + lVar10);
          psVar4 = psVar4 + 1;
          iVar5 = iVar5 + (int)sVar2 * (int)*psVar1;
        } while (psVar4 != param_1 + (ulong)(((uVar3 - iVar8) + -1) - iVar12) + lVar7 + 1);
        iVar12 = iVar12 + 1;
        lVar10 = lVar10 + -2;
        param_2[lVar7 - lVar6] = param_2[lVar7 - lVar6] + iVar5;
        lVar7 = lVar7 + 1;
      } while (iVar12 <= param_5);
LAB_0010d440:
      if (iVar11 == 0) goto LAB_0010d540;
    }
    iVar8 = *param_2;
  }
  if (iVar8 < 0x10000000) {
    lVar7 = 0;
    uVar3 = (int)LZCOUNT(iVar8) - 3;
    if (-1 < param_5) {
      do {
        param_2[lVar7] = param_2[lVar7] << (ulong)(uVar3 & 0x1f);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 <= param_5);
    }
    iVar11 = iVar11 - uVar3;
  }
  else if (0x1fffffff < iVar8) {
    lVar7 = 0;
    iVar8 = (0x3fffffff < iVar8) + 1;
    if (-1 < param_5) {
      do {
        param_2[lVar7] = param_2[lVar7] >> iVar8;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 <= param_5);
    }
    return iVar11 + iVar8;
  }
  return iVar11;
}

