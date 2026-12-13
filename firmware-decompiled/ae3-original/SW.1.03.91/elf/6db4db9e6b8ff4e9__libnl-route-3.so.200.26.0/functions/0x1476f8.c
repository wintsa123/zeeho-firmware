// 功能：功能未能确认；可见对 __assert_fail、rtnl_tc_lookup_ops 的调用。
// rea decompile_all
// name: rtnl_tc_register
// address: 0x1476f8
// body: available
// range: 0x1476f8-0x1477e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1477a0 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_tc_register(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  if (DAT_0016e2b8 == 0) {
    DAT_0016e280 = &DAT_0016e278;
    DAT_0016e288 = &DAT_0016e288;
    DAT_0016e290 = &DAT_0016e288;
    DAT_0016e298 = &DAT_0016e298;
    DAT_0016e2a0 = &DAT_0016e298;
    DAT_0016e278 = &DAT_0016e278;
    DAT_0016e2a8 = &DAT_0016e2a8;
    DAT_0016e2b0 = &DAT_0016e2a8;
    DAT_0016e2b8 = 1;
  }
  if ((*param_1 == 0) || (3 < *(uint *)(param_1 + 1))) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x3e5,"rtnl_tc_register");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x3e5,"rtnl_tc_register");
  }
  lVar1 = rtnl_tc_lookup_ops();
  if (lVar1 == 0) {
    uVar2 = (ulong)*(uint *)(param_1 + 1);
    plVar3 = (&DAT_0016e280)[uVar2 * 2];
    *plVar3 = (long)(param_1 + 0xb);
    param_1[0xb] = (long)(&DAT_0016e278 + uVar2 * 2);
    param_1[0xc] = (long)plVar3;
    uVar4 = 0;
    (&DAT_0016e280)[uVar2 * 2] = param_1 + 0xb;
  }
  else {
    uVar4 = 0xfffffffa;
  }
  return uVar4;
}

