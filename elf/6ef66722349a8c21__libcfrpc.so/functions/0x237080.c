// 功能：功能未能确认；可见对 asio::execution::bad_executor::bad_executor、executor_function 的调用。
// rea decompile_all
// name: FUN_00237080
// address: 0x237080
// body: available
// range: 0x237080-0x237157 inclusive
// range: 0x23715c-0x23716b inclusive
// range: 0x237180-0x23718b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x237168 to 0x1ee9a0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237080(long param_1,undefined8 param_2)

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
                    /* try { // try from 00237144 to 00237147 has its CatchHandler @ 0023716c */
    asio::detail::throw_exception<asio::execution::bad_executor>(abStack_b0);
                    /* catch() { ... } // from try @ 00237120 with catch @ 00237148 */
    asio::detail::executor_function::~executor_function(aeStack_90);
    FUN_00236bbc(auStack_88);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(extraout_x0);
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x18) == 0) {
    pcVar1 = *(code **)(*(long *)(param_1 + 0x28) + 0x10);
    FUN_002371e4(auStack_88,param_2);
                    /* try { // try from 00237110 to 00237113 has its CatchHandler @ 00237158 */
    FUN_0023722c(aeStack_90,auStack_88,auStack_8);
                    /* try { // try from 00237120 to 00237123 has its CatchHandler @ 00237148 */
    (*pcVar1)(param_1,aeStack_90);
    asio::detail::executor_function::~executor_function(aeStack_90);
    FUN_00236bbc(auStack_88);
  }
  else {
    FUN_0023718c(&local_a8,param_2);
    pcVar1 = *(code **)(*(long *)(param_1 + 0x28) + 0x18);
    FUN_002371b0(&local_a0,local_a8);
    (*pcVar1)(param_1,local_a0,uStack_98);
  }
  return;
}

