// 功能：构造 ECTimerManager 对象。
// rea decompile_all
// name: CarbitECSDK::ECTimerManager::ECTimerManager
// address: 0x3073b8
// body: available
// range: 0x3073b8-0x3074c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECTimerManager::ECTimerManager() */

void __thiscall CarbitECSDK::ECTimerManager::ECTimerManager(ECTimerManager *this)

{
  int iVar1;
  undefined8 *puVar2;
  long *local_8;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(ECTimerManager **)(this + 0x48) = this + 0x38;
  *(ECTimerManager **)(this + 0x50) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
                    /* try { // try from 003073e8 to 0030742f has its CatchHandler @ 003074c4 */
  iVar1 = SockUtil::socketPair((int *)(this + 0x68));
  if (iVar1 < 0) {
                    /* try { // try from 003074b4 to 003074b7 has its CatchHandler @ 003074c4 */
    ecLog(1,4,"ERROR","[ECTimerManager]initialize: socketPair failed");
    return;
  }
  SockUtil::setNoBlocked(*(int *)(this + 0x68),true);
  SockUtil::setNoBlocked(*(int *)(this + 0x6c),true);
  SockUtil::setCloExec(*(int *)(this + 0x68),true);
  SockUtil::setCloExec(*(int *)(this + 0x6c),true);
  this[0x70] = (ECTimerManager)0x1;
  puVar2 = operator_new(8);
  *puVar2 = 0;
                    /* try { // try from 0030743c to 0030743f has its CatchHandler @ 00307518 */
  local_8 = operator_new(0x20);
  *local_8 = (long)&PTR___State_impl_004ae728;
  local_8[1] = (long)this;
  local_8[2] = (long)run;
  local_8[3] = 0;
                    /* try { // try from 00307474 to 00307477 has its CatchHandler @ 003074e0 */
  std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  *(undefined8 **)(this + 0x60) = puVar2;
  return;
}

