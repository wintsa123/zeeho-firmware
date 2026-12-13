// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::CtrlService::heartLoop
// address: 0x208168
// body: available
// range: 0x208168-0x208323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x208320 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::heartLoop(void*) */

int CarbitECSDK::CtrlService::heartLoop(void *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  pthread_mutex_t local_30;
  undefined8 uStack_8;
  
  ecLog(1,1,"DEBUG","[CtrlService]heartLoop: begin");
  local_30.__align = 0;
  local_30.__size[8] = '\0';
  local_30.__size[9] = '\0';
  local_30.__size[10] = '\0';
  local_30.__size[0xb] = '\0';
  local_30.__size[0xc] = '\0';
  local_30.__size[0xd] = '\0';
  local_30.__size[0xe] = '\0';
  local_30.__size[0xf] = '\0';
  local_30.__size[0x10] = '\0';
  local_30.__size[0x11] = '\0';
  local_30.__size[0x12] = '\0';
  local_30.__size[0x13] = '\0';
  local_30.__size[0x14] = '\0';
  local_30.__size[0x15] = '\0';
  local_30.__size[0x16] = '\0';
  local_30.__size[0x17] = '\0';
  local_30.__data.__list.__prev = (__pthread_internal_list *)0x0;
  local_30.__data.__list.__next = (__pthread_internal_list *)0x0;
  uStack_8 = 0;
  iVar3 = pthread_mutex_lock(&local_30);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  pcVar1 = (char *)((long)param_1 + 0x50);
LAB_002081e8:
  cVar2 = *pcVar1;
  while (cVar2 != '\0') {
                    /* try { // try from 00208200 to 0020830b has its CatchHandler @ 00208324 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar2 == '\0') break;
    iVar3 = sendHeartBeat(param_1);
    if (iVar3 != 0) {
      ecLog(1,4,"ERROR","[CtrlService]heartLoop: failed to sendHeartBeat");
      break;
    }
    iVar3 = 10;
    do {
      if (*pcVar1 == '\0') goto LAB_002081e8;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar2 == '\0') goto LAB_002081e8;
      Util::sleep(100);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    cVar2 = *pcVar1;
  }
  ecLog(1,2,&DAT_003e7610,"[CtrlService]heartLoop: end");
  if (&local_30 == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar3 = pthread_mutex_unlock(&local_30);
  return iVar3;
}

