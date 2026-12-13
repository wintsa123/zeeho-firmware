// 功能：功能未能确认；可见对 AudioAMRD_UTIL_l_extract 的调用。
// rea decompile_all
// name: AudioAMRD_UTIL_hp400_12k8
// address: 0x10fa80
// body: available
// range: 0x10fa80-0x10faf3 inclusive
// range: 0x10faf8-0x10fbcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_UTIL_hp400_12k8(long param_1,short param_2,short *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  ulong uVar11;
  short local_4;
  short local_2;
  
  local_4 = param_3[2];
  local_2 = param_3[3];
  sVar9 = *param_3;
  sVar7 = param_3[1];
  sVar6 = param_3[4];
  sVar5 = param_3[5];
  if (0 < param_2) {
    uVar11 = 0;
    iVar2 = (int)sVar7;
    iVar4 = (int)sVar9;
    iVar3 = (int)sVar5;
    do {
      sVar5 = sVar6;
      sVar7 = local_2;
      sVar9 = local_4;
      iVar10 = (int)local_4;
      iVar8 = (int)local_2;
      sVar6 = *(short *)(param_1 + uVar11 * 2);
      iVar2 = (iVar10 * 0xe4c0 + (iVar8 * 0x7260 + 0x2000 + iVar2 * -0x3750 >> 0xe) +
               iVar4 * -0x6ea0 + sVar6 * 0x726 + sVar5 * -0xe4c + iVar3 * 0x726) * 2;
      AudioAMRD_UTIL_l_extract(iVar2,&local_4,&local_2);
      bVar1 = uVar11 != (int)param_2 - 1;
      *(short *)(param_1 + uVar11 * 2) = (short)((uint)(iVar2 + 0x8000) >> 0x10);
      uVar11 = uVar11 + 1;
      iVar2 = iVar8;
      iVar4 = iVar10;
      iVar3 = (int)sVar5;
    } while (bVar1);
  }
  *param_3 = sVar9;
  param_3[1] = sVar7;
  param_3[5] = sVar5;
  param_3[2] = local_4;
  param_3[3] = local_2;
  param_3[4] = sVar6;
  return;
}

