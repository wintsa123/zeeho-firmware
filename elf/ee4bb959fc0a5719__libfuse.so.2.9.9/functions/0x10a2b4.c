// 功能：功能未能确认；可见对 munmap 的调用。
// rea decompile_all
// name: FUN_0010a2b4
// address: 0x10a2b4
// body: available
// range: 0x10a2b4-0x10a393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a390 to 0x108700 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0010a2b4(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *__addr;
  
  if ((long *)param_2[5] != param_2 + 0xf) {
    free((long *)param_2[5]);
  }
  __addr = (long *)((ulong)param_2 & -(long)*(int *)(param_1 + 0x130));
  iVar2 = (int)__addr[4] + -1;
  *(int *)(__addr + 4) = iVar2;
  if (iVar2 == 0) {
    lVar6 = *__addr;
    plVar4 = (long *)__addr[1];
    *(long **)(lVar6 + 8) = plVar4;
    *plVar4 = lVar6;
    uVar3 = munmap(__addr,(long)*(int *)(param_1 + 0x130));
    plVar4 = (long *)(ulong)uVar3;
    if (uVar3 == 0xffffffff) {
      uVar3 = fprintf(_stderr,"fuse warning: munmap(%p) failed\n",__addr);
      return (long *)(ulong)uVar3;
    }
  }
  else {
    plVar4 = __addr + 2;
    if (plVar4 == (long *)__addr[2]) {
      lVar6 = *__addr;
      plVar1 = (long *)__addr[1];
      *(long **)(lVar6 + 8) = plVar1;
      *plVar1 = lVar6;
      puVar5 = *(undefined8 **)(param_1 + 0x140);
      *(long **)(param_1 + 0x140) = __addr;
      *__addr = param_1 + 0x138;
      __addr[1] = (long)puVar5;
      *puVar5 = __addr;
    }
    lVar6 = __addr[2];
    *(long **)(lVar6 + 8) = param_2;
    *param_2 = lVar6;
    param_2[1] = (long)plVar4;
    __addr[2] = (long)param_2;
  }
  return plVar4;
}

