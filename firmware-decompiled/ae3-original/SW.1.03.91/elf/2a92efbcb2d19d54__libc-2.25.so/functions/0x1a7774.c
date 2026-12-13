// 功能：功能未能确认；函数体调用了 FUN_001a76b0。
// rea decompile_all
// name: FUN_001a7774
// address: 0x1a7774
// body: available
// range: 0x1a7774-0x1a7777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a7774(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lStack_8;
  
  plVar4 = (long *)*param_1;
  plVar3 = &lStack_8;
  do {
    plVar1 = (long *)FUN_001a76b0(param_2 + 0x70,param_2 + 0x80,0,0,param_1 + 5);
    *plVar3 = (long)plVar1;
    while( true ) {
      if (plVar1 == (long *)0x0) {
        return 0;
      }
      *plVar1 = (long)plVar4;
      plVar4 = (long *)*plVar3;
      *(byte *)((long)plVar4 + 0x32) = *(byte *)((long)plVar4 + 0x32) | 4;
      plVar2 = (long *)param_1[1];
      if (plVar2 == (long *)0x0) break;
      plVar3 = (long *)((long)plVar4 + 8);
      plVar1 = (long *)FUN_001a76b0(param_2 + 0x70,param_2 + 0x80,0,0,plVar2 + 5);
      *plVar3 = (long)plVar1;
      param_1 = plVar2;
    }
    plVar3 = (long *)0x0;
    plVar1 = param_1;
    while (param_1 = (long *)plVar1[2], param_1 == (long *)0x0 || param_1 == plVar3) {
      plVar2 = (long *)*plVar1;
      plVar4 = (long *)*plVar4;
      plVar3 = plVar1;
      plVar1 = plVar2;
      if (plVar2 == (long *)0x0) {
        return lStack_8;
      }
    }
    plVar3 = plVar4 + 2;
  } while( true );
}

