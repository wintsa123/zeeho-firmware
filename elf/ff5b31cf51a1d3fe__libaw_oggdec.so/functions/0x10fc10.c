// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: ogg_buffer_sub
// address: 0x10fc10
// body: available
// range: 0x10fc10-0x10fc43 inclusive
// range: 0x10fc48-0x10fc7b inclusive
// range: 0x10fc80-0x10fd33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * ogg_buffer_sub(long *param_1,int param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  if (param_1 != (long *)0x0) {
    iVar1 = *(int *)((long)param_1 + 0xc);
    if (iVar1 <= param_2) {
      do {
        param_1 = (long *)param_1[2];
        param_2 = param_2 - iVar1;
        if (param_1 == (long *)0x0) {
          return (long *)0x0;
        }
        iVar1 = *(int *)((long)param_1 + 0xc);
      } while (iVar1 <= param_2);
    }
    if (param_3 != 0) {
      plVar2 = (long *)FUN_0010f830(*(long *)(*param_1 + 0x10) + 8,*(long *)(*param_1 + 0x10) + 0x10
                                   );
      plVar4 = plVar2;
      while( true ) {
        lVar6 = param_1[1];
        lVar3 = *param_1;
        *(int *)((long)plVar4 + 0xc) = param_3;
        *plVar4 = lVar3;
        iVar1 = *(int *)((long)param_1 + 0xc);
        *(int *)(plVar4 + 1) = (int)lVar6 + param_2;
        iVar1 = iVar1 - param_2;
        param_2 = 0;
        if (param_3 <= iVar1) break;
        param_1 = (long *)param_1[2];
        *(int *)((long)plVar4 + 0xc) = iVar1;
        if (param_1 == (long *)0x0) break;
        plVar5 = (long *)FUN_0010f830(*(long *)(*param_1 + 0x10) + 8,
                                      *(long *)(*param_1 + 0x10) + 0x10);
        plVar4[2] = (long)plVar5;
        plVar4 = plVar5;
        param_3 = param_3 - iVar1;
      }
      plVar4 = plVar2;
      if (plVar2 != (long *)0x0) {
        do {
          lVar6 = *plVar4;
          plVar4 = (long *)plVar4[2];
          *(int *)(lVar6 + 0xc) = *(int *)(lVar6 + 0xc) + 1;
        } while (plVar4 != (long *)0x0);
        return plVar2;
      }
    }
  }
  return (long *)0x0;
}

