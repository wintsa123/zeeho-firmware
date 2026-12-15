// 功能：功能未能确认。
// rea decompile_all
// name: AudioAMRD_UTIL_bp_6k_7k
// address: 0x10fbd0
// body: available
// range: 0x10fbd0-0x10fcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_UTIL_bp_6k_7k(short *param_1,short param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  short *psVar8;
  int aiStack_201b8 [32768];
  int local_1b8 [30];
  int aiStack_140 [80];
  
  iVar1 = (int)param_2;
  lVar2 = 0;
  do {
    local_1b8[lVar2] = (int)*(short *)(param_3 + lVar2 * 2);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1e);
  if (0 < iVar1) {
    piVar4 = aiStack_140;
    psVar8 = param_1;
    do {
      piVar5 = piVar4 + 1;
      *piVar4 = (int)*psVar8 >> 2;
      piVar4 = piVar5;
      psVar8 = psVar8 + 1;
    } while (piVar5 != local_1b8 + (ulong)(iVar1 - 1) + 0x1f);
    lVar2 = 0;
    do {
      lVar6 = 0;
      iVar7 = 0;
      do {
        iVar3 = (int)lVar6;
        psVar8 = &AudioAMRD_ROM_fir_6k_7k + lVar6;
        lVar6 = lVar6 + 1;
        iVar7 = iVar7 + (int)*psVar8 * local_1b8[iVar3 + (int)lVar2];
      } while (lVar6 != 0x1f);
      param_1[lVar2] = (short)(iVar7 + 0x4000 >> 0xf);
      lVar2 = lVar2 + 1;
    } while ((ulong)(iVar1 - 1) + 1 != lVar2);
  }
  lVar2 = 0;
  do {
    *(short *)(param_3 + lVar2 * 2) = (short)local_1b8[iVar1 + (int)lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1e);
  return;
}

