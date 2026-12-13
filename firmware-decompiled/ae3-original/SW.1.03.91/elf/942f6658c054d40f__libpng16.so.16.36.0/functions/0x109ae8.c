// 功能：功能未能确认；可见对 longjmp、abort 的调用。
// rea decompile_all
// name: FUN_00109ae8
// address: 0x109ae8
// body: available
// range: 0x109ae8-0x109b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109b3c to 0x105560 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109b6c to 0x1051a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109ae8(long param_1,undefined8 param_2)

{
  long lVar1;
  __jmp_buf_tag *__env;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x160);
  if (plVar3 != (long *)0x0) {
    lVar1 = (long)plVar3 + 0x24;
    FUN_001093e8(lVar1,0x40,0,param_2);
    *(uint *)(plVar3 + 4) = *(uint *)(plVar3 + 4) | 2;
    if ((*plVar3 != 0) &&
       (__env = *(__jmp_buf_tag **)(*plVar3 + 0x10), __env != (__jmp_buf_tag *)0x0)) {
                    /* WARNING: Subroutine does not return */
      longjmp(__env,1);
    }
    uVar2 = FUN_001093e8(lVar1,0x40,0,"bad longjmp: ");
    FUN_001093e8(lVar1,0x40,uVar2,param_2);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

