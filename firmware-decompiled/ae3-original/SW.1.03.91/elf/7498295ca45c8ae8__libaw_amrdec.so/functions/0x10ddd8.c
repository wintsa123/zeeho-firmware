// 功能：功能未能确认；可见对 AudioAMRD_UTIL_norm_s、AudioAMRD_UTIL_l_extract 的调用。
// rea decompile_all
// name: AudioAMRD_LPC_isf_extrapolation
// address: 0x10ddd8
// body: available
// range: 0x10ddd8-0x10e15b inclusive
// range: 0x10e160-0x10e1a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_LPC_isf_extrapolation(short *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  short *psVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  undefined1 uStack0000000000000000;
  short local_4c;
  short local_4a;
  int local_48 [4];
  int local_38 [14];
  
  lVar8 = 0;
  param_1[0x13] = param_1[0xf];
  psVar13 = param_1;
  do {
    *(int *)((long)local_38 + lVar8) = (int)psVar13[1] - (int)*psVar13;
    lVar8 = lVar8 + 4;
    psVar13 = psVar13 + 1;
  } while (lVar8 != 0x38);
  iVar12 = 0;
  piVar11 = local_38 + 2;
  do {
    piVar9 = piVar11 + 1;
    iVar12 = iVar12 + *piVar11 * 0xaab;
    piVar11 = piVar9;
  } while ((int *)&uStack0000000000000000 != piVar9);
  iVar14 = 0;
  lVar8 = 0;
  do {
    piVar11 = (int *)((long)local_38 + lVar8);
    lVar8 = lVar8 + 4;
    if (iVar14 < *piVar11) {
      iVar14 = *piVar11;
    }
  } while (lVar8 != 0x38);
  sVar3 = AudioAMRD_UTIL_norm_s();
  lVar8 = 0;
  do {
    *(int *)((long)local_38 + lVar8) =
         *(int *)((long)local_38 + lVar8) << (ulong)((int)sVar3 & 0x1f);
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x38);
  iVar14 = (iVar12 + 0x4000 >> 0xf) << (ulong)((int)sVar3 & 0x1f);
  iVar12 = 0;
  piVar11 = local_38 + 5;
  do {
    piVar9 = piVar11 + 1;
    AudioAMRD_UTIL_l_extract((piVar11[2] - iVar14) * (*piVar11 - iVar14) * 2,&local_4c,&local_4a);
    iVar5 = AudioAMRD_UTIL_mpy_32
                      ((long)local_4c,(long)local_4a,(long)local_4c & 0xffffffff,
                       (long)local_4a & 0xffffffff);
    iVar12 = iVar12 + iVar5;
    local_48[0] = iVar12;
    piVar11 = piVar9;
  } while (local_38 + 0xc != piVar9);
  iVar5 = 0;
  piVar11 = local_38 + 4;
  do {
    piVar9 = piVar11 + 1;
    AudioAMRD_UTIL_l_extract((piVar11[3] - iVar14) * (*piVar11 - iVar14) * 2,&local_4c,&local_4a);
    iVar6 = AudioAMRD_UTIL_mpy_32
                      ((long)local_4c,(long)local_4a,(long)local_4c & 0xffffffff,
                       (long)local_4a & 0xffffffff);
    iVar5 = iVar5 + iVar6;
    local_48[1] = iVar5;
    piVar11 = piVar9;
  } while (local_38 + 0xb != piVar9);
  iVar6 = 0;
  piVar11 = local_38 + 3;
  do {
    piVar9 = piVar11 + 1;
    AudioAMRD_UTIL_l_extract((piVar11[4] - iVar14) * (*piVar11 - iVar14) * 2,&local_4c,&local_4a);
    iVar7 = AudioAMRD_UTIL_mpy_32
                      ((long)local_4c,(long)local_4a,(long)local_4c & 0xffffffff,
                       (long)local_4a & 0xffffffff);
    iVar6 = iVar6 + iVar7;
    piVar11 = piVar9;
    local_48[2] = iVar6;
  } while (piVar9 != local_38 + 10);
  psVar13 = param_1 + 0xe;
  iVar14 = 3;
  if (iVar6 <= local_48[(int)(uint)(iVar12 <= iVar5)]) {
    iVar14 = (iVar12 <= iVar5) + 1;
  }
  psVar10 = param_1 + (0xd - (long)iVar14);
  do {
    sVar3 = *psVar13;
    psVar13 = psVar13 + 1;
    *psVar13 = (psVar10[1] - *psVar10) + sVar3;
    psVar10 = psVar10 + 1;
  } while (psVar13 != param_1 + 0x12);
  iVar14 = (int)param_1[0x12] - (int)param_1[0xe];
  iVar12 = (((int)param_1[2] - ((int)param_1[4] + (int)param_1[3])) * 0x1555 >> 0xf) + 0x4fa6;
  if (0x4c00 < iVar12) {
    iVar12 = 0x4c00;
  }
  iVar12 = iVar12 - param_1[0xe];
  sVar3 = AudioAMRD_UTIL_norm_s(iVar14);
  iVar14 = iVar14 << (ulong)((int)sVar3 & 0x1f);
  sVar4 = AudioAMRD_UTIL_norm_s(iVar12);
  uVar2 = (int)sVar3 - ((int)sVar4 - 1U);
  iVar5 = 0;
  if (iVar14 != 0) {
    iVar5 = ((iVar12 << (ulong)((int)sVar4 - 1U & 0x1f)) << 0xf) / iVar14;
  }
  if ((int)uVar2 < 0) {
    lVar8 = 0;
    psVar13 = param_1 + 0xf;
    do {
      *(int *)((long)local_38 + lVar8) =
           ((int)*psVar13 - (int)psVar13[-1]) * iVar5 >> (0xf - uVar2 & 0x1f);
      lVar8 = lVar8 + 4;
      psVar13 = psVar13 + 1;
    } while (lVar8 != 0x10);
  }
  else {
    lVar8 = 0;
    psVar13 = param_1 + 0xf;
    do {
      *(int *)((long)local_38 + lVar8) =
           (((int)*psVar13 - (int)psVar13[-1]) * iVar5 >> 0xf) << (ulong)(uVar2 & 0x1f);
      lVar8 = lVar8 + 4;
      psVar13 = psVar13 + 1;
    } while (lVar8 != 0x10);
  }
  piVar11 = local_38 + 1;
  do {
    iVar12 = piVar11[-1];
    iVar14 = *piVar11;
    if (iVar14 + iVar12 < 0x500) {
      if (iVar12 < iVar14) {
        piVar11[-1] = 0x500 - iVar14;
      }
      else {
        *piVar11 = 0x500 - iVar12;
      }
    }
    piVar11 = piVar11 + 1;
  } while (piVar11 != local_38 + 4);
  lVar8 = 0;
  psVar13 = param_1 + 0xf;
  do {
    puVar1 = (undefined4 *)((long)local_38 + lVar8);
    lVar8 = lVar8 + 4;
    *psVar13 = (short)*puVar1 + psVar13[-1];
    psVar13 = psVar13 + 1;
  } while (lVar8 != 0x10);
  psVar13 = param_1;
  do {
    psVar10 = psVar13 + 1;
    *psVar13 = (short)(*psVar13 * 0x3333 >> 0xe);
    psVar13 = psVar10;
  } while (param_1 + 0x13 != psVar10);
  AudioAMRD_LPC_isf_isp_conversion(param_1,param_1,0x14);
  return;
}

