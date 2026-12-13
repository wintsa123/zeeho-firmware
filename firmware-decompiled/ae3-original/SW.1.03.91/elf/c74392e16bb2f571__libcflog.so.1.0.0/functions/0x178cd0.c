// 功能：功能未能确认；可见对 _Result、thread 的调用。
// rea decompile_all
// name: FUN_00178cd0
// address: 0x178cd0
// body: available
// range: 0x178cd0-0x178d6f inclusive
// range: 0x178dac-0x178db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00178cd0(_Async_state_commonV2 *param_1,undefined8 param_2)

{
  _Result<bool> *this;
  undefined8 uVar1;
  thread atStack_10 [8];
  _Async_state_commonV2 *local_8;
  
  std::__future_base::_Async_state_commonV2::_Async_state_commonV2(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001c84a8;
                    /* try { // try from 00178d08 to 00178d0b has its CatchHandler @ 00178d98 */
  this = operator_new(0x18);
  std::__future_base::_Result<bool>::_Result(this);
  std::unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter>
              *)(param_1 + 0x30),(_Result *)this);
  uVar1 = FUN_0017790c(param_2);
                    /* try { // try from 00178d3c to 00178d3f has its CatchHandler @ 00178d84 */
  FUN_00178b7c(param_1 + 0x38,uVar1);
  local_8 = param_1;
                    /* try { // try from 00178d50 to 00178d53 has its CatchHandler @ 00178d70 */
  FUN_00178fe4(atStack_10,&local_8);
  std::thread::operator=((thread *)(param_1 + 0x20),atStack_10);
  std::thread::~thread(atStack_10);
  return;
}

