// 功能：功能未能确认；可见对 abort、memcpy 的调用。
// rea decompile_all
// name: FUN_00110380
// address: 0x110380
// body: available
// range: 0x110380-0x11043b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110438 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00110380(size_t *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  uVar3 = param_1[1];
  __n = *param_1;
  if (uVar3 < 9) {
    pvVar1 = malloc(__n + 8);
    if (pvVar1 == (void *)0x0) {
LAB_00110438:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = (void *)param_1[3];
    __dest = (void *)((long)pvVar1 + 8);
    *(void **)pvVar1 = pvVar1;
  }
  else {
    pvVar2 = malloc(uVar3 + __n + 7);
    if (pvVar2 == (void *)0x0) goto LAB_00110438;
    __dest = (void *)((long)pvVar2 + uVar3 + 7 & -uVar3);
    *(void **)((long)__dest + -8) = pvVar2;
    pvVar2 = (void *)param_1[3];
  }
  if (pvVar2 == (void *)0x0) {
    pvVar2 = memset(__dest,0,__n);
    return pvVar2;
  }
  pvVar2 = memcpy(__dest,pvVar2,__n);
  return pvVar2;
}

