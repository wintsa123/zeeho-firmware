// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: AudioAMRD_LPC_isf_2s5s_decode
// address: 0x10da48
// body: available
// range: 0x10da48-0x10dd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_LPC_isf_2s5s_decode
               (short *param_1,short *param_2,long param_3,long param_4,short *param_5,short param_6
               )

{
  int iVar1;
  short sVar2;
  long lVar3;
  short *psVar4;
  long lVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  long lVar9;
  int local_40 [16];
  
  if (param_6 == 0) {
    lVar9 = 0;
    do {
      param_2[lVar9] = *(short *)(AudioAMRD_ROM_dico1_isf + (long)(*param_1 * 9 + (int)lVar9) * 2);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 9);
    iVar8 = 0;
    psVar4 = param_2 + 9;
    do {
      iVar1 = param_1[1] * 7 + iVar8;
      iVar8 = iVar8 + 1;
      *psVar4 = *(short *)(AudioAMRD_ROM_dico2_isf + (long)iVar1 * 2);
      psVar4 = psVar4 + 1;
    } while (iVar8 != 7);
    lVar9 = 0;
    do {
      param_2[lVar9] =
           *(short *)(AudioAMRD_ROM_dico21_isf + (long)(param_1[2] * 3 + (int)lVar9) * 2) +
           param_2[lVar9];
      lVar9 = lVar9 + 1;
    } while (lVar9 != 3);
    iVar8 = 0;
    psVar4 = param_2 + 3;
    do {
      iVar1 = param_1[3] * 3 + iVar8;
      iVar8 = iVar8 + 1;
      *psVar4 = *(short *)(AudioAMRD_ROM_dico22_isf + (long)iVar1 * 2) + *psVar4;
      psVar4 = psVar4 + 1;
    } while (iVar8 != 3);
    iVar8 = 0;
    psVar4 = param_2 + 6;
    do {
      iVar1 = param_1[4] * 3 + iVar8;
      iVar8 = iVar8 + 1;
      *psVar4 = *(short *)(AudioAMRD_ROM_dico23_isf + (long)iVar1 * 2) + *psVar4;
      psVar4 = psVar4 + 1;
    } while (iVar8 != 3);
    iVar8 = 0;
    psVar4 = param_2 + 9;
    do {
      iVar1 = param_1[5] * 3 + iVar8;
      iVar8 = iVar8 + 1;
      *psVar4 = *(short *)(AudioAMRD_ROM_dico24_isf + (long)iVar1 * 2) + *psVar4;
      psVar4 = psVar4 + 1;
    } while (iVar8 != 3);
    iVar8 = 0;
    psVar4 = param_2 + 0xc;
    do {
      iVar1 = iVar8 + param_1[6] * 4;
      iVar8 = iVar8 + 1;
      *psVar4 = *(short *)(AudioAMRD_ROM_dico25_isf + (long)iVar1 * 2) + *psVar4;
      psVar4 = psVar4 + 1;
    } while (iVar8 != 4);
    lVar9 = 0;
    do {
      sVar2 = *(short *)((long)param_2 + lVar9);
      *(short *)((long)param_2 + lVar9) =
           sVar2 + *(short *)((long)&AudioAMRD_ROM_mean_isf + lVar9) +
           *(short *)(param_3 + lVar9) / 3 + (*(short *)(param_3 + lVar9) >> 0xf);
      *(short *)(param_3 + lVar9) = sVar2;
      lVar9 = lVar9 + 2;
    } while (lVar9 != 0x20);
    psVar4 = param_2;
    psVar6 = param_5;
    do {
      psVar6[0x20] = psVar6[0x10];
      psVar6[0x10] = *psVar6;
      psVar7 = psVar6 + 1;
      *psVar6 = *psVar4;
      psVar4 = psVar4 + 1;
      psVar6 = psVar7;
    } while (psVar7 != param_5 + 0x10);
  }
  else {
    lVar9 = 0;
    do {
      iVar8 = (int)*(short *)((long)&AudioAMRD_ROM_mean_isf + lVar9);
      lVar5 = 0;
      do {
        lVar3 = lVar5 + lVar9;
        lVar5 = lVar5 + 0x20;
        iVar8 = iVar8 + *(short *)((long)param_5 + lVar3);
      } while (lVar5 != 0x60);
      lVar5 = lVar9 * 2;
      lVar9 = lVar9 + 2;
      *(int *)((long)local_40 + lVar5) = iVar8 + 1 >> 2;
    } while (lVar9 != 0x20);
    lVar9 = 0;
    do {
      param_2[lVar9] =
           (short)(local_40[lVar9] * 0xccd >> 0xf) +
           (short)(*(short *)(param_4 + lVar9 * 2) * 0x7333 >> 0xf);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    lVar9 = 0;
    do {
      iVar8 = (int)*(short *)(param_3 + lVar9 * 2);
      *(short *)(param_3 + lVar9 * 2) =
           (short)((int)param_2[lVar9] - (local_40[lVar9] + iVar8 / 3 + (iVar8 >> 0x1f)) >> 1);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
  }
  psVar4 = param_2 + 0xf;
  iVar8 = 0x80;
  do {
    sVar2 = *param_2;
    if (*param_2 < iVar8) {
      *param_2 = (short)iVar8;
      sVar2 = (short)iVar8;
    }
    param_2 = param_2 + 1;
    iVar8 = sVar2 + 0x80;
  } while (psVar4 != param_2);
  return;
}

