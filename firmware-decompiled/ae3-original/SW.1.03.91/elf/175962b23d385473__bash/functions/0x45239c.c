// 功能：功能未能确认；可见将 param_1 写入 DAT_004b2540 的操作。
// rea decompile_all
// name: array_remove
// address: 0x45239c
// body: available
// range: 0x45239c-0x45247b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * array_remove(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  lVar2 = DAT_004b2540;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    plVar4 = *(long **)(param_1 + 0x18);
    if ((DAT_004b2540 == 0) ||
       ((DAT_004b2540 != param_1 || (plVar3 = DAT_004b2548, param_2 < *DAT_004b2548)))) {
      plVar3 = (long *)plVar4[2];
    }
    while (plVar4 != plVar3) {
      plVar6 = (long *)plVar3[2];
      if (*plVar3 == param_2) {
        plVar6[3] = plVar3[3];
        plVar5 = (long *)plVar3[3];
        plVar5[2] = (long)plVar6;
        *(int *)(param_1 + 0x10) = iVar1 + -1;
        if (param_2 == *(long *)(param_1 + 8)) {
          *(long *)(param_1 + 8) = *plVar5;
        }
        if ((long *)plVar3[2] != plVar4) {
          DAT_004b2540 = param_1;
          DAT_004b2548 = (long *)plVar3[2];
          return plVar3;
        }
        if (plVar5 != plVar4) {
          DAT_004b2540 = param_1;
          DAT_004b2548 = plVar5;
          return plVar3;
        }
        if (lVar2 == param_1) {
          DAT_004b2540 = 0;
          DAT_004b2548 = (long *)0x0;
          return plVar3;
        }
        return plVar3;
      }
      plVar3 = plVar6;
    }
  }
  return (long *)0x0;
}

