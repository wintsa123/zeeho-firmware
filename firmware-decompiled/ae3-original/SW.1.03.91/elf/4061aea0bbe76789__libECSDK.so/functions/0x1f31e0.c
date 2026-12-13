// 功能：ECSDKImp：打开 FileTransport。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::openFileTransport
// address: 0x1f31e0
// body: available
// range: 0x1f31e0-0x1f32cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1f32cc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::openFileTransport(unsigned int, char const*, char const*) */

undefined8 __thiscall
CarbitECSDK::ECSDKImp::openFileTransport(ECSDKImp *this,uint param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 001f3244 to 001f3247 has its CatchHandler @ 001f3304 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]openFileTransport speed=%d,fileType=[%s],savePath=[%s]",param_1
        ,param_2,param_3);
  if (*(PXC **)(this + 0xb0) == (PXC *)0x0) {
                    /* try { // try from 001f32c0 to 001f32c3 has its CatchHandler @ 001f3304 */
    ecLog(1,4,"ERROR","[ECSDKImp]openFtpService: pxc is not created");
    uVar2 = 0xffffffff;
  }
  else {
    local_10[0] = 0;
    local_20 = local_10;
    uStack_18 = 0;
                    /* try { // try from 001f3264 to 001f3267 has its CatchHandler @ 001f32d0 */
    PXC::getIp(*(PXC **)(this + 0xb0),(string *)&local_20);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return uVar2;
}

