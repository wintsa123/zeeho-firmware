// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00116ad4
// address: 0x116ad4
// body: available
// range: 0x116ad4-0x116bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00116ad4(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  
  uVar1 = *(uint *)(*param_1 + 0x20);
  if (uVar1 == 0) {
    plVar6 = param_1;
  }
  else {
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = param_3 / uVar1;
    }
    for (plVar6 = (long *)(*(long *)(*param_1 + 8) + (ulong)(param_3 - uVar3 * uVar1) * 8);
        lVar5 = *plVar6, lVar5 != *param_1; plVar6 = (long *)*plVar6) {
      if ((param_3 == *(uint *)(lVar5 + 8)) && ((int)param_2[1] == *(int *)(lVar5 + 0x18))) {
        lVar7 = *(long *)(lVar5 + 0x10);
        lVar5 = *param_2;
        if (lVar5 == lVar7) {
          return plVar6;
        }
        iVar2 = *(int *)(lVar5 + 4);
        if (iVar2 == *(int *)(lVar7 + 4)) {
          pdVar8 = (double *)(lVar7 + *(long *)(lVar7 + 0x10));
          lVar7 = *(long *)(lVar5 + 0x10);
          pdVar9 = (double *)(lVar5 + lVar7);
          while( true ) {
            if (pdVar9 == (double *)(lVar5 + lVar7 + (long)iVar2 * 0x18)) {
              return plVar6;
            }
            if ((*pdVar9 != *pdVar8) ||
               (cVar4 = QColor::operator==((QColor *)(pdVar9 + 1),(QColor *)(pdVar8 + 1)),
               cVar4 == '\0')) break;
            pdVar9 = pdVar9 + 3;
            pdVar8 = pdVar8 + 3;
          }
        }
      }
    }
  }
  return plVar6;
}

