// 功能：功能未能确认；可见对 sprintf、__assert_fail 的调用。
// rea decompile_all
// name: __gnu_debug::_Error_formatter::_M_error
// address: 0x1d6ecc
// body: available
// range: 0x1d6ecc-0x1d70df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d6fd4 to 0x197c10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d70dc to 0x197460 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_debug::_Error_formatter::_M_error() const */

void __thiscall __gnu_debug::_Error_formatter::_M_error(_Error_formatter *this)

{
  int iVar1;
  char acStack_68 [64];
  long local_28 [2];
  undefined1 local_18;
  undefined1 local_17;
  int local_c;
  uint local_8;
  char local_2;
  char local_1;
  
  local_1 = '\0';
  FUN_001d5ce8(local_28);
  if (*(long *)this != 0) {
    FUN_001d5d34(local_28,*(undefined8 *)this,0xffffffffffffffff);
    FUN_001d73e0(local_28,&DAT_0025d6b0);
    local_1 = '\x01';
  }
  if (*(int *)(this + 8) != 0) {
    local_c = sprintf(acStack_68,"%u:",(ulong)*(uint *)(this + 8));
    FUN_001d5d34(local_28,acStack_68,(long)local_c);
    local_1 = '\x01';
  }
  if (local_1 != '\0') {
    FUN_001d73e0(local_28,&DAT_0025d308);
  }
  if (local_28[0] != 0) {
    local_17 = 1;
  }
  FUN_001d7670(local_28,"Error: ");
  if (*(long *)(this + 0x210) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_M_text",
                  "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                  ,0x410,"void __gnu_debug::_Error_formatter::_M_error() const");
  }
  FUN_001d6a7c(local_28,*(undefined8 *)(this + 0x210),this + 0x10,*(undefined4 *)(this + 0x208));
  FUN_001d7594(local_28,&DAT_0025d6d0);
  local_18 = 1;
  local_17 = 0;
  local_2 = '\0';
  for (local_8 = 0; local_8 < *(uint *)(this + 0x208); local_8 = local_8 + 1) {
    iVar1 = *(int *)(this + (ulong)local_8 * 0x38 + 0x10);
    if ((0 < iVar1) && ((iVar1 < 3 || (iVar1 - 5U < 2)))) {
      if (local_2 != '\x01') {
        FUN_001d769c(local_28,"\nObjects involved in the operation:\n");
        local_2 = '\x01';
      }
      FUN_001d6768(local_28,this + (ulong)local_8 * 0x38 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

