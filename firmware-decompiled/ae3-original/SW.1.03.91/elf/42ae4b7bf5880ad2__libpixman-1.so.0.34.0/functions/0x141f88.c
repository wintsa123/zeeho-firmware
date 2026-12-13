// 功能：功能未能确认。
// rea decompile_all
// name: pixman_region32_selfcheck
// address: 0x141f88
// body: available
// range: 0x141f88-0x1420b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong pixman_region32_selfcheck(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  bool bVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if ((int)param_1[1] < (int)*param_1) {
    return 0;
  }
  if (*(int *)((long)param_1 + 0xc) < *(int *)((long)param_1 + 4)) {
    return 0;
  }
  plVar8 = (long *)param_1[2];
  if (plVar8 != (long *)0x0) {
    uVar7 = plVar8[1] & 0xffffffff;
    iVar10 = (int)plVar8[1];
    if (iVar10 == 0) {
      if (*param_1 != param_1[1]) {
        return uVar7;
      }
      if (*plVar8 != 0) {
        return 1;
      }
      bVar6 = plVar8 == &DAT_00145170;
      goto LAB_00141fe4;
    }
    if (iVar10 != 1) {
      iVar12 = (int)plVar8[2];
      plVar9 = plVar8 + 4;
      iVar11 = (int)plVar8[3];
      plVar5 = plVar8;
      while( true ) {
        uVar4 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar4;
        if ((int)uVar4 < 1) break;
        iVar1 = (int)*plVar9;
        iVar2 = (int)plVar9[1];
        if (iVar2 <= iVar1) {
          return 0;
        }
        iVar3 = *(int *)((long)plVar9 + 4);
        if (*(int *)((long)plVar9 + 0xc) <= iVar3) {
          return 0;
        }
        if (iVar1 < iVar12) {
          iVar12 = iVar1;
        }
        if (iVar11 < iVar2) {
          iVar11 = iVar2;
        }
        if (iVar3 < *(int *)((long)plVar5 + 0x14)) {
          return 0;
        }
        if (iVar3 == *(int *)((long)plVar5 + 0x14)) {
          if (iVar1 < (int)plVar5[3]) {
            return 0;
          }
          if (*(int *)((long)plVar9 + 0xc) != *(int *)((long)plVar5 + 0x1c)) {
            return 0;
          }
        }
        plVar9 = plVar9 + 2;
        plVar5 = plVar5 + 2;
      }
      if ((int)*param_1 != iVar12) {
        return 0;
      }
      if ((int)param_1[1] != iVar11) {
        return 0;
      }
      if (*(int *)((long)param_1 + 4) != *(int *)((long)plVar8 + 0x14)) {
        return 0;
      }
      bVar6 = *(int *)((long)param_1 + 0xc) == *(int *)((long)plVar8 + (long)iVar10 * 0x10 + 0xc);
      goto LAB_00141fe4;
    }
  }
  bVar6 = plVar8 == (long *)0x0;
LAB_00141fe4:
  return (ulong)bVar6;
}

