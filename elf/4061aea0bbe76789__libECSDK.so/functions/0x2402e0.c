// 功能：ECCustomManager：启动 Work。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::startWork
// address: 0x2402e0
// body: available
// range: 0x2402e0-0x240517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x240514 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECCustomManager::startWork() */

undefined8 __thiscall CarbitECSDK::ECCustomManager::startWork(ECCustomManager *this)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *local_28;
  long *local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  char local_8;
  
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]startWork: begin");
  local_8 = 0;
  local_10 = (pthread_mutex_t *)(this + 8);
  iVar1 = pthread_mutex_lock(local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_8 = '\x01';
  if (((*(long *)(this + 0x210) == 0) && (*(long *)(this + 0x218) == 0)) &&
     (*(long *)(this + 0x220) == 0)) {
    this[0x3c] = (ECCustomManager)0x1;
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 002403b4 to 002403b7 has its CatchHandler @ 0024055c */
    local_28 = operator_new(0x18);
    *local_28 = (long)&PTR___State_impl_004ad750;
    local_28[1] = (long)this;
    local_28[2] = (long)onCustomDataSended;
                    /* try { // try from 002403ec to 002403ef has its CatchHandler @ 00240534 */
    std::thread::_M_start_thread(puVar2,&local_28,pthread_create);
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
    *(undefined8 **)(this + 0x210) = puVar2;
                    /* try { // try from 0024040c to 0024040f has its CatchHandler @ 00240518 */
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0024041c to 0024041f has its CatchHandler @ 00240588 */
    local_20 = operator_new(0x18);
    *local_20 = (long)&PTR___State_impl_004ad750;
    local_20[1] = (long)this;
    local_20[2] = (long)onCustomDataReceived;
                    /* try { // try from 0024044c to 0024044f has its CatchHandler @ 00240578 */
    std::thread::_M_start_thread(puVar2,&local_20,pthread_create);
    if (local_20 != (long *)0x0) {
      (**(code **)(*local_20 + 8))();
    }
    *(undefined8 **)(this + 0x218) = puVar2;
                    /* try { // try from 0024046c to 0024046f has its CatchHandler @ 00240518 */
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0024047c to 0024047f has its CatchHandler @ 00240574 */
    local_18 = operator_new(0x18);
    *local_18 = (long)&PTR___State_impl_004ad750;
    local_18[1] = (long)this;
    local_18[2] = (long)onCustomDataCheckTimeout;
                    /* try { // try from 002404ac to 002404af has its CatchHandler @ 00240564 */
    std::thread::_M_start_thread(puVar2,&local_18,pthread_create);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
    *(undefined8 **)(this + 0x220) = puVar2;
                    /* try { // try from 002404dc to 002404df has its CatchHandler @ 00240518 */
    ecLog(1,2,&DAT_003e7610,"[ECCustomManager]startWork: end");
    uVar3 = 0;
  }
  else {
                    /* try { // try from 0024035c to 002403a7 has its CatchHandler @ 00240518 */
    ecLog(1,4,"ERROR","[ECCustomManager]startWork: it\'s already working");
    uVar3 = 0xfffffffd;
  }
  if ((local_8 == '\0') || (local_10 == (pthread_mutex_t *)0x0)) {
    return uVar3;
  }
  pthread_mutex_unlock(local_10);
  return uVar3;
}

