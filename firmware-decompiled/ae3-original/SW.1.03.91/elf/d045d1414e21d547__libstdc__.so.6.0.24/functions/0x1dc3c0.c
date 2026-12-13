// 功能：thread：启动线程。
// rea decompile_all
// name: std::thread::_M_start_thread
// address: 0x1dc3c0
// body: available
// range: 0x1dc3c0-0x1dc46f inclusive
// range: 0x1dc498-0x1dc4a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc438 to 0x197e90 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::thread::_M_start_thread(std::shared_ptr<std::thread::_Impl_base>) */

void __thiscall std::thread::_M_start_thread(thread *this,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_10 [16];
  
  iVar1 = FUN_001dbe44();
  if (iVar1 == 0) {
    uVar2 = __cxa_allocate_exception(0x20);
    auVar3 = FUN_001dbf04(1);
                    /* try { // try from 001dc418 to 001dc41b has its CatchHandler @ 001dc470 */
    FUN_001dbf34(uVar2,auVar3._0_8_,auVar3._8_8_,"Enable multithreading to use std::thread");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&system_error::typeinfo,system_error::~system_error);
  }
  uVar2 = FUN_001dc3ac(param_2);
  FUN_001dc700(auStack_10,uVar2);
                    /* try { // try from 001dc460 to 001dc463 has its CatchHandler @ 001dc484 */
  _M_start_thread(this,auStack_10,0);
  FUN_001dc128(auStack_10);
  return;
}

