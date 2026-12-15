// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002b4400
// address: 0x2b4400
// body: available
// range: 0x2b4400-0x2b4653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b444c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b44e8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b4528 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b4594 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b4644 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002b4400(long param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong local_10;
  long local_8;
  
  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("segs != NULL || len == 0","qrcodegen.c",0x3dd,"getTotalBits");
  }
  local_8 = 0;
  local_10 = 0;
  while( true ) {
    if (param_2 <= local_10) {
      if ((local_8 < 0) || (0x7fff < local_8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0 <= result && result <= INT16_MAX","qrcodegen.c",0x3ec,"getTotalBits");
      }
      return local_8;
    }
    iVar1 = *(int *)(param_1 + local_10 * 0x18 + 4);
    iVar2 = *(int *)(param_1 + local_10 * 0x18 + 0x10);
    if ((iVar1 < 0) || (0x7fff < iVar1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0 <= numChars && numChars <= INT16_MAX","qrcodegen.c",0x3e2,"getTotalBits");
    }
    if ((iVar2 < 0) || (0x7fff < iVar2)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0 <= bitLength && bitLength <= INT16_MAX","qrcodegen.c",0x3e3,"getTotalBits");
    }
    uVar3 = FUN_002b4654(*(undefined4 *)(param_1 + local_10 * 0x18),param_3);
    if (((int)uVar3 < 0) || (0x10 < (int)uVar3)) break;
    if (1L << ((ulong)uVar3 & 0x3f) <= (long)iVar1) {
      return 0xffffffff;
    }
    local_8 = local_8 + (long)(int)uVar3 + 4 + (long)iVar2;
    if (0x7fff < local_8) {
      return 0xffffffff;
    }
    local_10 = local_10 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0 <= ccbits && ccbits <= 16","qrcodegen.c",0x3e5,"getTotalBits");
}

