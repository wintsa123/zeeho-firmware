// 功能：功能未能确认；可见对 asio::execution::bad_executor::bad_executor、executor_function 的调用。
// rea decompile_all
// name: FUN_00203c44
// address: 0x203c44
// body: available
// range: 0x203c44-0x203d1b inclusive
// range: 0x203d20-0x203d2f inclusive
// range: 0x203d44-0x203d4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x203d2c to 0x1ee9a0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00203c44(long param_1,undefined8 param_2)

{
  undefined8 extraout_x0;
  code *pcVar1;
  bad_executor abStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  executor_function aeStack_90 [8];
  undefined1 auStack_88 [128];
  undefined1 auStack_8 [8];
  
  if (*(long *)(param_1 + 0x20) == 0) {
    asio::execution::bad_executor::bad_executor(abStack_b0);
                    /* try { // try from 00203d08 to 00203d0b has its CatchHandler @ 00203d30 */
    asio::detail::throw_exception<asio::execution::bad_executor>(abStack_b0);
                    /* catch() { ... } // from try @ 00203ce4 with catch @ 00203d0c */
    asio::detail::executor_function::~executor_function(aeStack_90);
    FUN_002035cc(auStack_88);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(extraout_x0);
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x18) == 0) {
    pcVar1 = *(code **)(*(long *)(param_1 + 0x28) + 0x10);
    FUN_00203da8(auStack_88,param_2);
                    /* try { // try from 00203cd4 to 00203cd7 has its CatchHandler @ 00203d1c */
    FUN_00203df0(aeStack_90,auStack_88,auStack_8);
                    /* try { // try from 00203ce4 to 00203ce7 has its CatchHandler @ 00203d0c */
    (*pcVar1)(param_1,aeStack_90);
    asio::detail::executor_function::~executor_function(aeStack_90);
    FUN_002035cc(auStack_88);
  }
  else {
    FUN_00203d50(&local_a8,param_2);
    pcVar1 = *(code **)(*(long *)(param_1 + 0x28) + 0x18);
    FUN_00203d74(&local_a0,local_a8);
    (*pcVar1)(param_1,local_a0,uStack_98);
  }
  return;
}

