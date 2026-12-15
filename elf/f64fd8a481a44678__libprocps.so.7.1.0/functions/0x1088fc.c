// 功能：功能未能确认；可见对 exit、readeither 的调用。
// rea decompile_all
// name: readproctab3
// address: 0x1088fc
// body: available
// range: 0x1088fc-0x1089ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108978 to 0x104120 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void readproctab3(code *param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = 0;
  lVar4 = 0;
  uVar2 = 0;
  lVar5 = 0;
  while( true ) {
    if (uVar2 == uVar3) {
      if (0x19999998 < uVar2) {
        (*(code *)xalloc_err_handler)
                  ("integer overflow in %s (%s=%zu)","readproctab3","n_alloc",uVar2);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      uVar2 = (uVar2 * 5 >> 2) + 0x1e;
      lVar5 = FUN_00104f44(lVar5,uVar2 * 8);
    }
    lVar4 = readeither(param_2,lVar4);
    if (lVar4 == 0) break;
    iVar1 = (*param_1)();
    if (iVar1 != 0) {
      *(long *)(lVar5 + uVar3 * 8) = lVar4;
      uVar3 = uVar3 + 1;
      lVar4 = 0;
    }
  }
  DAT_0011edc0 = (int)uVar3;
  DAT_0011eda8 = lVar5;
  return;
}

