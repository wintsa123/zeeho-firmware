// 功能：构造 ECAudioPlayBuffer 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer
// address: 0x13b730
// body: available
// range: 0x13b730-0x13b80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer(ECSDKFrameWork::ECAudioPlayManage*,
   ECSDKFrameWork::ECAudioType, bool) */

void __thiscall
ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer
          (ECAudioPlayBuffer *this,undefined8 param_1,undefined4 param_3,ECAudioPlayBuffer param_4)

{
  ECAudioDelay *pEVar1;
  undefined8 *puVar2;
  long *local_8;
  
  *(undefined4 *)this = param_3;
  *(undefined8 *)(this + 0x10) = param_1;
  this[0x18] = (ECAudioPlayBuffer)0x0;
  this[0x19] = param_4;
  *(undefined8 *)(this + 0x1c) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x28));
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0;
                    /* try { // try from 0013b780 to 0013b783 has its CatchHandler @ 0013b80c */
  pEVar1 = operator_new(0x18);
                    /* try { // try from 0013b78c to 0013b78f has its CatchHandler @ 0013b850 */
  ECAudioDelay::ECAudioDelay(pEVar1,param_3);
  *(ECAudioDelay **)(this + 0x98) = pEVar1;
                    /* try { // try from 0013b798 to 0013b79b has its CatchHandler @ 0013b80c */
  puVar2 = operator_new(8);
  *puVar2 = 0;
                    /* try { // try from 0013b7a8 to 0013b7ab has its CatchHandler @ 0013b848 */
  local_8 = operator_new(0x20);
  *local_8 = (long)&PTR___State_impl_001cd0c8;
  local_8[1] = (long)this;
  local_8[2] = (long)run;
  local_8[3] = 0;
                    /* try { // try from 0013b7e0 to 0013b7e3 has its CatchHandler @ 0013b820 */
  std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  *(undefined8 **)(this + 0x88) = puVar2;
  return;
}

