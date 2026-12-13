// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: qrcodegen_makeEci
// address: 0x2b4220
// body: available
// range: 0x2b4220-0x2b43ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b4274 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b43d0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qrcodegen_makeEci(undefined8 *param_1,ulong param_2,void *param_3)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = 0;
  if ((long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","qrcodegen.c",0x3c5,"qrcodegen_makeEci");
  }
  if ((long)param_2 < 0x80) {
    memset(param_3,0,1);
    FUN_002b0ce0(param_2 & 0xffffffff,8,param_3,&local_8);
  }
  else if ((long)param_2 < 0x4000) {
    memset(param_3,0,2);
    FUN_002b0ce0(2,2,param_3,&local_8);
    FUN_002b0ce0(param_2 & 0xffffffff,0xe,param_3,&local_8);
  }
  else {
    if (999999 < (long)param_2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","qrcodegen.c",0x3d3,"qrcodegen_makeEci");
    }
    memset(param_3,0,3);
    FUN_002b0ce0(6,3,param_3,&local_8);
    FUN_002b0ce0((long)param_2 >> 10 & 0xffffffff,0xb,param_3,&local_8);
    FUN_002b0ce0((uint)param_2 & 0x3ff,10,param_3,&local_8);
  }
  *param_1 = 7;
  param_1[1] = param_3;
  param_1[2] = CONCAT44(uStack_4,local_8);
  return;
}

