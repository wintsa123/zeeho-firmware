// 功能：功能未能确认；可见对 AudioAMRD_UTIL_dot_product12、AudioAMRD_UTIL_normalised_inverse_sqrt 的调用。
// rea decompile_all
// name: AudioAMRD_GAIN_decode
// address: 0x10bd90
// body: available
// range: 0x10bd90-0x10bf3b inclusive
// range: 0x10bf40-0x10c19b inclusive
// range: 0x10c1a0-0x10c1ab inclusive
// range: 0x10c1b0-0x10c1bb inclusive
// range: 0x10c1c0-0x10c203 inclusive
// range: 0x10c208-0x10c217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_GAIN_decode
               (short param_1,short param_2,undefined8 param_3,short *param_4,int *param_5,
               short param_6,short param_7,short param_8,short param_9,short param_10,
               short *param_11)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  long lVar9;
  undefined1 *puVar10;
  short *psVar11;
  short local_a;
  undefined2 local_8;
  short local_6;
  int local_4;
  
  iVar6 = (int)param_8;
  local_4 = AudioAMRD_UTIL_dot_product12(param_3,param_3,0x40,&local_a);
  local_a = local_a + -0x18;
  AudioAMRD_UTIL_normalised_inverse_sqrt(&local_4,&local_a);
  if (local_a < 4) {
    local_4 = local_4 >> (3U - (int)local_a & 0x1f);
  }
  else {
    local_4 = local_4 << (ulong)((int)local_a - 3U & 0x1f);
  }
  iVar4 = local_4 >> 0x10;
  if (param_6 == 0) {
    local_4 = (param_11[1] * 0xccd + (*param_11 + 0xf000) * 0x1000 + param_11[2] * 0x99a +
               param_11[3] * 0x666 >> 0xf) * 0x1543 >> 7;
    AudioAMRD_UTIL_l_extract(local_4,&local_6,&local_8);
    iVar6 = AudioAMRD_UTIL_pow2(0xe,local_8);
    if (param_2 == 6) {
      lVar9 = (long)((int)param_1 << 1);
      puVar10 = AudioAMRD_ROM_qua_gain6b + lVar9 * 2;
      sVar5 = *(short *)(AudioAMRD_ROM_qua_gain6b + lVar9 * 2);
    }
    else {
      lVar9 = (long)((int)param_1 << 1);
      puVar10 = AudioAMRD_ROM_qua_gain7b + lVar9 * 2;
      sVar5 = *(short *)(AudioAMRD_ROM_qua_gain7b + lVar9 * 2);
    }
    *param_4 = sVar5;
    local_6 = local_6 + -9;
    sVar5 = *(short *)(puVar10 + 2);
    uVar3 = (uint)local_6;
    iVar6 = iVar6 * sVar5;
    if ((int)uVar3 < 0) {
      iVar6 = iVar6 >> (-uVar3 & 0x1f);
      *param_5 = iVar6;
    }
    else {
      iVar6 = iVar6 << (ulong)(uVar3 & 0x1f);
      *param_5 = iVar6;
    }
    if ((param_7 == 1) && (iVar2 = param_11[6] * 0x2800, iVar2 < iVar6 && 0x640000 < iVar6)) {
      *param_5 = iVar2;
      iVar6 = iVar2;
    }
    sVar8 = 0x7fff;
    local_4 = iVar6 + 0x1000 >> 0xd;
    if (local_4 < 0x8000) {
      sVar8 = (short)local_4;
      param_11[5] = sVar8;
    }
    else {
      param_11[5] = 0x7fff;
    }
    sVar1 = *param_4;
    param_11[6] = sVar8;
    param_11[4] = sVar1;
    psVar7 = param_11 + 0xc;
    do {
      psVar11 = psVar7 + 1;
      *psVar7 = psVar7[1];
      psVar7 = psVar11;
    } while (psVar11 != param_11 + 0x10);
    param_11[0x10] = param_11[5];
    psVar7 = param_11 + 7;
    do {
      psVar11 = psVar7 + 1;
      *psVar7 = psVar7[1];
      psVar7 = psVar11;
    } while (psVar11 != param_11 + 0xb);
    param_11[0xb] = param_11[4];
    psVar7 = param_11 + 0x11;
    do {
      psVar11 = psVar7 + 1;
      *psVar7 = psVar7[1];
      psVar7 = psVar11;
    } while (psVar11 != param_11 + 0x15);
    param_11[0x15] = param_11[4];
    AudioAMRD_UTIL_l_extract(iVar6,&local_a,&local_8);
    iVar6 = AudioAMRD_UTIL_mpy_32_16(local_a,local_8,iVar4);
    if (iVar6 < 0xfffffff) {
      *param_5 = iVar6 << 3;
    }
    else {
      *param_5 = 0x7fffffff;
    }
    local_4 = (int)sVar5;
    AudioAMRD_UTIL_log2((int)sVar5,&local_a,&local_8);
    local_a = local_a + -0xb;
    iVar6 = AudioAMRD_UTIL_mpy_32_16((int)local_a,local_8,0x6054);
    param_11[3] = param_11[2];
    param_11[2] = param_11[1];
    param_11[1] = *param_11;
    *param_11 = (short)(iVar6 >> 3);
    return;
  }
  sVar5 = FUN_0010bc40(param_11 + 9);
  if (0x3ccd < sVar5) {
    sVar5 = 0x3ccd;
  }
  param_11[4] = sVar5;
  if (param_9 == 0) {
    *param_4 = (short)((int)*(short *)(AudioAMRD_ROM_pdown_usable + (long)iVar6 * 2) * (int)sVar5 >>
                      0xf);
    sVar5 = FUN_0010bc40(param_11 + 0xe);
    if (param_10 < 3) {
      sVar5 = (short)((int)*(short *)(AudioAMRD_ROM_cdown_usable + (long)iVar6 * 2) * (int)sVar5 >>
                     0xf);
    }
  }
  else {
    *param_4 = (short)((int)*(short *)(AudioAMRD_ROM_pdown_unusable + (long)iVar6 * 2) * (int)sVar5
                      >> 0xf);
    sVar5 = FUN_0010bc40(param_11 + 0xe);
    if (param_10 < 3) {
      param_11[5] = (short)((int)*(short *)(AudioAMRD_ROM_cdown_unusable + (long)iVar6 * 2) *
                            (int)sVar5 >> 0xf);
      goto LAB_0010be98;
    }
  }
  param_11[5] = sVar5;
LAB_0010be98:
  sVar5 = param_11[1];
  sVar8 = param_11[2];
  sVar1 = param_11[3];
  param_11[2] = sVar5;
  param_11[3] = sVar8;
  param_11[1] = *param_11;
  iVar6 = ((int)*param_11 + (int)sVar5 + (int)sVar8 + (int)sVar1 >> 2) + -0xc00;
  if (iVar6 < -0x3800) {
    iVar6 = -0x3800;
  }
  *param_11 = (short)iVar6;
  psVar7 = param_11 + 0xc;
  do {
    psVar11 = psVar7 + 1;
    *psVar7 = psVar7[1];
    psVar7 = psVar11;
  } while (psVar11 != param_11 + 0x10);
  param_11[0x10] = param_11[5];
  psVar7 = param_11 + 7;
  do {
    psVar11 = psVar7 + 1;
    *psVar7 = psVar7[1];
    psVar7 = psVar11;
  } while (param_11 + 0xb != psVar11);
  param_11[0xb] = param_11[4];
  *param_5 = param_11[5] * iVar4 * 2;
  return;
}

