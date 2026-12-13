// 功能：功能未能确认。
// rea decompile_all
// name: pixman_region_selfcheck
// address: 0x13ee80
// body: available
// range: 0x13ee80-0x13efb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong pixman_region_selfcheck(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  bool bVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  
  if ((short)param_1[1] < (short)*param_1) {
    return 0;
  }
  if (*(short *)((long)param_1 + 6) < *(short *)((long)param_1 + 2)) {
    return 0;
  }
  plVar10 = *(long **)(param_1 + 2);
  if (plVar10 != (long *)0x0) {
    uVar9 = plVar10[1] & 0xffffffff;
    iVar13 = (int)plVar10[1];
    if (iVar13 == 0) {
      if (*param_1 != param_1[1]) {
        return uVar9;
      }
      if (*plVar10 != 0) {
        return 1;
      }
      bVar8 = (long *)PTR_DAT_001592d0 == plVar10;
      goto LAB_0013eed8;
    }
    if (iVar13 != 1) {
      plVar12 = plVar10 + 2;
      sVar7 = (short)plVar10[2];
      sVar2 = *(short *)((long)plVar10 + 0x14);
      plVar11 = plVar10 + 3;
      psVar1 = (short *)((long)plVar12 + (long)iVar13 * 8 + -2);
      while (uVar6 = (int)uVar9 - 1, uVar9 = (ulong)uVar6, 0 < (int)uVar6) {
        sVar3 = (short)*plVar11;
        sVar4 = *(short *)((long)plVar11 + 4);
        if (sVar4 <= sVar3) {
          return 0;
        }
        sVar5 = *(short *)((long)plVar11 + 2);
        if (*(short *)((long)plVar11 + 6) <= sVar5) {
          return 0;
        }
        if (sVar3 <= sVar7) {
          sVar7 = sVar3;
        }
        if (sVar2 <= sVar4) {
          sVar2 = sVar4;
        }
        if (sVar5 < *(short *)((long)plVar12 + 2)) {
          return 0;
        }
        if (sVar5 == *(short *)((long)plVar12 + 2)) {
          if (sVar3 < *(short *)((long)plVar12 + 4)) {
            return 0;
          }
          if (*(short *)((long)plVar12 + 6) != *(short *)((long)plVar11 + 6)) {
            return 0;
          }
        }
        plVar12 = plVar12 + 1;
        plVar11 = plVar11 + 1;
      }
      if ((short)*param_1 != sVar7) {
        return 0;
      }
      if ((short)param_1[1] != sVar2) {
        return 0;
      }
      if (*(short *)((long)param_1 + 2) != *(short *)((long)plVar10 + 0x12)) {
        return 0;
      }
      bVar8 = *(short *)((long)param_1 + 6) == *psVar1;
      goto LAB_0013eed8;
    }
  }
  bVar8 = plVar10 == (long *)0x0;
LAB_0013eed8:
  return (ulong)bVar8;
}

