// 功能：功能未能确认；可见对 realloc、fputs 的调用。
// rea decompile_all
// name: poptSaveString
// address: 0x103a30
// body: available
// range: 0x103a30-0x103b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103ac4 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103aec to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 poptSaveString(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  ulong __size;
  
  if (param_1 == (undefined8 *)0x0 || param_3 == (char *)0x0) {
    return 0xffffffec;
  }
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    lVar3 = 0;
    do {
      iVar5 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (*(long *)((long)pvVar4 + lVar3 * 8 + -8) != 0);
  }
  __size = -(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3;
  pvVar4 = realloc(pvVar4,__size);
  if (pvVar4 == (void *)0x0) {
    fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  *param_1 = pvVar4;
  sVar1 = strlen(param_3);
  pcVar2 = malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
    fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  pcVar2 = strcpy(pcVar2,param_3);
  *(char **)((long)pvVar4 + (__size - 0x10)) = pcVar2;
  *(undefined8 *)((long)pvVar4 + (__size - 8)) = 0;
  return 0;
}

