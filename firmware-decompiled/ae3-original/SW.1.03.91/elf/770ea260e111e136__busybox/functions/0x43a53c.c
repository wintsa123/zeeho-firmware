// 功能：功能未能确认；可见对 _setjmp、longjmp 的调用。
// rea decompile_all
// name: FUN_0043a53c
// address: 0x43a53c
// body: available
// range: 0x43a53c-0x43a64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a630 to 0x407280 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043a53c(undefined8 param_1,uint param_2)

{
  int __val;
  undefined4 uVar1;
  undefined8 uVar2;
  __jmp_buf_tag *__env;
  long lVar3;
  uint uVar4;
  undefined4 local_168;
  undefined1 auStack_150 [24];
  __jmp_buf_tag _Stack_138;
  
  uVar2 = FUN_00434000();
  FUN_004332e0();
  FUN_00433fcc(auStack_150);
  local_168 = 0;
  __env = *(__jmp_buf_tag **)(DAT_004be048 + 0x38);
  __val = _setjmp(&_Stack_138);
  if (__val == 0) {
    *(__jmp_buf_tag **)(DAT_004be048 + 0x38) = &_Stack_138;
    do {
      lVar3 = FUN_0043a4fc(0);
      if (lVar3 == -1) break;
      if (DAT_004bdff8 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)(DAT_004bdfe0 == 0);
      }
      uVar1 = FUN_0043a85c(lVar3,(uVar4 ^ 0xfffffffe) & param_2);
      if (lVar3 != 0) {
        local_168 = uVar1;
      }
      FUN_004336a8(auStack_150);
    } while (DAT_004bdfcc == 0);
  }
  FUN_004336a8(auStack_150);
  FUN_0043325c();
  FUN_00432294(uVar2);
  *(__jmp_buf_tag **)(DAT_004be048 + 0x38) = __env;
  if (__val != 0) {
                    /* WARNING: Subroutine does not return */
    longjmp(__env,__val);
  }
  return local_168;
}

