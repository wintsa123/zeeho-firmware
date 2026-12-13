// 功能：功能未能确认；可见对 AudioAMRD_UTIL_l_extract、AudioAMRD_UTIL_mpy_32_16 的调用。
// rea decompile_all
// name: FUN_0010d0f0
// address: 0x10d0f0
// body: available
// range: 0x10d0f0-0x10d203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d0f0(short *param_1,int *param_2,int param_3,short param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  undefined2 local_4;
  undefined2 local_2;
  
  bVar2 = param_4 == 0;
  sVar1 = *param_1;
  iVar5 = -0x80;
  if (bVar2) {
    iVar5 = -0x200;
  }
  iVar3 = 0x200000;
  if (bVar2) {
    iVar3 = 0x800000;
  }
  iVar6 = 0x80;
  if (bVar2) {
    iVar6 = 0x200;
  }
  *param_2 = iVar3;
  param_2[1] = sVar1 * iVar5;
  if (1 < param_3) {
    param_2 = param_2 + 2;
    lVar9 = -4;
    iVar5 = 2;
    while( true ) {
      param_1 = param_1 + 2;
      *param_2 = iVar3;
      piVar7 = param_2;
      do {
        AudioAMRD_UTIL_l_extract(piVar7[-1],&local_4,&local_2);
        iVar3 = AudioAMRD_UTIL_mpy_32_16(local_4,local_2,*param_1);
        piVar8 = piVar7 + -1;
        *piVar7 = *piVar7 + iVar3 * -2 + piVar7[-2];
        piVar7 = piVar8;
      } while (piVar8 != (int *)((long)param_2 + lVar9));
      iVar5 = iVar5 + 1;
      lVar4 = 4 - lVar9;
      lVar9 = lVar9 + -4;
      param_2 = (int *)((long)piVar8 + lVar4);
      *piVar8 = *piVar8 - *param_1 * iVar6;
      if (param_3 < iVar5) break;
      iVar3 = param_2[-2];
    }
  }
  return;
}

