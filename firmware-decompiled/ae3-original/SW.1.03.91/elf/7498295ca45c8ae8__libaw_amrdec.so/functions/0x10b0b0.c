// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: AudioAMRD_ACELP_phase_dispersion
// address: 0x10b0b0
// body: available
// range: 0x10b0b0-0x10b223 inclusive
// range: 0x10b228-0x10b2d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_ACELP_phase_dispersion
               (short param_1,short param_2,short *param_3,short param_4,short *param_5)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int local_200 [64];
  short local_100 [2];
  int local_fc [63];
  
  memset(local_200,0,0x200);
  iVar5 = 0;
  if (0x2665 < param_2) {
    iVar5 = (0x3999 < param_2) + 1;
  }
  psVar4 = param_5 + 6;
  do {
    psVar3 = psVar4 + -1;
    psVar4[1] = *psVar4;
    psVar4 = psVar3;
  } while (param_5 + 1 != psVar3);
  param_5[2] = param_2;
  if (param_5[1] * 2 < (int)param_1 - (int)param_5[1]) {
    sVar2 = 2;
    if (iVar5 != 2) {
      iVar5 = iVar5 + 1;
      sVar2 = (short)iVar5;
    }
  }
  else {
    iVar6 = 0;
    psVar4 = param_5 + 2;
    do {
      psVar3 = psVar4 + 1;
      if (*psVar4 < 0x2666) {
        iVar6 = iVar6 + 1;
      }
      psVar4 = psVar3;
    } while (psVar3 != param_5 + 8);
    if (2 < iVar6) {
      iVar5 = 0;
    }
    if (1 < iVar5 - *param_5) {
      iVar5 = iVar5 + -1;
    }
    sVar2 = (short)iVar5;
  }
  iVar5 = param_4 + iVar5;
  param_5[1] = param_1;
  *param_5 = sVar2;
  if (iVar5 == 0) {
    lVar8 = 0;
    do {
      sVar2 = param_3[lVar8];
      if (sVar2 != 0) {
        lVar7 = 0;
        do {
          iVar5 = (int)lVar8 + (int)lVar7;
          psVar4 = &AudioAMRD_ROM_ph_imp_low + lVar7;
          lVar7 = lVar7 + 1;
          local_200[iVar5] = local_200[iVar5] + ((int)*psVar4 * (int)sVar2 + 0x4000 >> 0xf);
        } while (lVar7 != 0x40);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x40);
  }
  else if (iVar5 == 1) {
    lVar8 = 0;
    do {
      sVar2 = param_3[lVar8];
      if (sVar2 != 0) {
        lVar7 = 0;
        do {
          iVar5 = (int)lVar8 + (int)lVar7;
          psVar4 = &AudioAMRD_ROM_ph_imp_mid + lVar7;
          lVar7 = lVar7 + 1;
          local_200[iVar5] = local_200[iVar5] + ((int)*psVar4 * (int)sVar2 + 0x4000 >> 0xf);
        } while (lVar7 != 0x40);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x40);
  }
  else {
    if (1 < iVar5) {
      return;
    }
    local_100[0] = 0;
    local_200[0]._0_2_ = 0;
  }
  piVar1 = local_200;
  *param_3 = (short)local_200[0] + local_100[0];
  while (piVar1 = piVar1 + 1, (int *)local_100 != piVar1) {
    param_3 = param_3 + 1;
    *param_3 = (short)*piVar1 + (short)piVar1[0x40];
  }
  return;
}

