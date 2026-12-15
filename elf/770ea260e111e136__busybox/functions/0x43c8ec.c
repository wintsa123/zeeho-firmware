// 功能：功能未能确认；可见对 _setjmp、_exit 的调用。
// rea decompile_all
// name: FUN_0043c8ec
// address: 0x43c8ec
// body: available
// range: 0x43c8ec-0x43c96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c940 to 0x405fe0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c8ec(void)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  uint local_144;
  __jmp_buf_tag _Stack_138;
  
  pbVar1 = DAT_004be048;
  local_144 = (uint)*DAT_004be048;
  iVar2 = _setjmp(&_Stack_138);
  if (iVar2 == 0) {
    *(__jmp_buf_tag **)(pbVar1 + 0x38) = &_Stack_138;
    lVar3 = *(long *)(pbVar1 + 0xe8);
    if (lVar3 != 0) {
      pbVar1[0xe8] = 0;
      pbVar1[0xe9] = 0;
      pbVar1[0xea] = 0;
      pbVar1[0xeb] = 0;
      pbVar1[0xec] = 0;
      pbVar1[0xed] = 0;
      pbVar1[0xee] = 0;
      pbVar1[0xef] = 0;
      DAT_004bdfcc = 0;
      FUN_0043a53c(lVar3,0);
    }
  }
  else if (*(int *)(pbVar1 + 0x50) == 4) {
    local_144 = (uint)*pbVar1;
  }
  FUN_00434708(0);
  FUN_00432f20();
                    /* WARNING: Subroutine does not return */
  _exit(local_144);
}

