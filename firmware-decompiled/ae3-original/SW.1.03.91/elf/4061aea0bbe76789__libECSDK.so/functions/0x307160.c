// 功能：ECTimerManager：添加 Timer。
// rea decompile_all
// name: CarbitECSDK::ECTimerManager::addTimer
// address: 0x307160
// body: available
// range: 0x307160-0x307273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x307270 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECTimerManager::addTimer(std::function<int (void*)>, unsigned short, void*) */

shared_ptr *
CarbitECSDK::ECTimerManager::addTimer
          (shared_ptr *param_1,pthread_mutex_t *param_2,function *param_3,ushort param_4,
          undefined8 param_5)

{
  int iVar1;
  function<int(void*)> *this;
  undefined8 *puVar2;
  function<int(void*)> afStack_20 [16];
  code *local_10;
  
  std::function<int(void*)>::function(afStack_20,param_3);
                    /* try { // try from 00307194 to 00307197 has its CatchHandler @ 003072ec */
  this = operator_new(0x30);
                    /* try { // try from 003071a4 to 003071a7 has its CatchHandler @ 003072b4 */
  std::function<int(void*)>::function(this,(function *)afStack_20);
  *(ushort *)(this + 0x28) = param_4;
  *(function<int(void*)> **)param_1 = this;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0x2c) = 0;
                    /* try { // try from 003071bc to 003071bf has its CatchHandler @ 0030728c */
  puVar2 = operator_new(0x18);
  puVar2[2] = this;
  *(undefined8 **)(param_1 + 8) = puVar2;
  *puVar2 = &PTR___Sp_counted_ptr_004ae750;
  puVar2[1] = 0x100000001;
  if (local_10 != (code *)0x0) {
    (*local_10)(afStack_20,afStack_20,3);
  }
  iVar1 = pthread_mutex_lock(param_2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00307270 to 00307273 has its CatchHandler @ 00307274 */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 0030720c to 00307243 has its CatchHandler @ 003072f8 */
  iVar1 = Util::getTickCount();
  *(uint *)(*(long *)param_1 + 0x2c) = (uint)param_4 + iVar1;
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
            ((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *)((long)param_2 + 0x30),param_1);
  SockUtil::send(*(int *)((long)param_2 + 0x68),"0",1,(int *)0x0,false);
  pthread_mutex_unlock(param_2);
  return param_1;
}

