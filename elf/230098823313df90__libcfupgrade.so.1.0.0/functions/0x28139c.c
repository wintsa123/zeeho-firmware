// 功能：功能未能确认；可见对 _Result、thread 的调用。
// rea decompile_all
// name: FUN_0028139c
// address: 0x28139c
// body: available
// range: 0x28139c-0x281443 inclusive
// range: 0x281484-0x28148f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028139c(_Async_state_commonV2 *param_1,undefined8 param_2)

{
  _Result<void> *this;
  undefined8 uVar1;
  thread atStack_10 [8];
  _Async_state_commonV2 *local_8;
  
  std::__future_base::_Async_state_commonV2::_Async_state_commonV2(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00350c40;
                    /* try { // try from 002813d4 to 002813d7 has its CatchHandler @ 00281470 */
  this = operator_new(0x10);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 002813e8 to 002813eb has its CatchHandler @ 00281444 */
  std::__future_base::_Result<void>::_Result(this);
  std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
              *)(param_1 + 0x30),(_Result *)this);
  uVar1 = FUN_0027f5c8(param_2);
  FUN_00281248(param_1 + 0x38,uVar1);
  local_8 = param_1;
                    /* try { // try from 00281424 to 00281427 has its CatchHandler @ 0028145c */
  FUN_002816c4(atStack_10,&local_8);
  std::thread::operator=((thread *)(param_1 + 0x20),atStack_10);
  std::thread::~thread(atStack_10);
  return;
}

