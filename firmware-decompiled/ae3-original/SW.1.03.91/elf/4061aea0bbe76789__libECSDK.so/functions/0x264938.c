// 功能：OTAManager：检查 OTAUpdate。
// rea decompile_all
// name: CarbitECSDK::OTAManager::checkOTAUpdate
// address: 0x264938
// body: available
// range: 0x264938-0x264c13 inclusive
// range: 0x264c60-0x264c67 inclusive
// range: 0x264c70-0x264c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x264c10 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264c60 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264c64 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00264bc0) */
/* WARNING: Removing unreachable block (ram,0x00264c70) */
/* WARNING: Removing unreachable block (ram,0x00264bec) */
/* CarbitECSDK::OTAManager::checkOTAUpdate(char const*, char const*, char const*,
   CarbitECSDK::ECOTAUpdateCheckMode) */

undefined4 __thiscall
CarbitECSDK::OTAManager::checkOTAUpdate
          (OTAManager *this,char *param_1,char *param_2,char *param_3,undefined4 param_5)

{
  pthread_mutex_t *__mutex;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  pthread_mutex_t *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  ecLog(1,2,&DAT_003e7610,
        "[OTAManager]checkOTAUpdate: begin, otaConfigPath=%s, otaPackagePath=%s, language=%s, mode=%d"
        ,param_1,param_2,param_3,param_5);
  __mutex = (pthread_mutex_t *)(this + 0xf0);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
                    /* try { // try from 002649bc to 00264a7b has its CatchHandler @ 00264c68 */
  cVar3 = isOTAChecking(this);
  if ((cVar3 == '\0') && (cVar3 = isOTADownloading(this), cVar3 == '\0')) {
    iVar4 = checkConfig(this,param_1,param_2);
    if (iVar4 == 0) {
      local_10 = (pthread_mutex_t *)(this + 0x178);
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                ((ulong)local_8 & 0xffffffffffffff00);
      iVar4 = pthread_mutex_lock(local_10);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      p_Var1 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)(this + 0x160);
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_8._1_7_,1);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var1);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x160) = p_Var1;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x168) = p_Var1;
      *(undefined8 *)(this + 0x170) = 0;
      if ((char)local_8 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_10);
      }
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                ((ulong)local_8 & 0xffffffffffffff00);
      local_10 = (pthread_mutex_t *)(this + 0x3a0);
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x3a0));
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00264c60 to 00264c67 has its CatchHandler @ 00264c68 */
        std::__throw_system_error(iVar4);
      }
      p_Var1 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)(this + 0x388);
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_8._1_7_,1);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var1);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x388) = p_Var1;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x390) = p_Var1;
      *(undefined8 *)(this + 0x398) = 0;
      if ((char)local_8 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_10);
      }
                    /* try { // try from 00264b10 to 00264b13 has its CatchHandler @ 00264c68 */
      puVar5 = operator_new(0x28);
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[1] = puVar5 + 3;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      local_10 = (pthread_mutex_t *)puVar5;
                    /* try { // try from 00264b34 to 00264b37 has its CatchHandler @ 00264c40 */
      local_8 = operator_new(0x18);
      *(undefined8 **)(local_8 + 0x10) = puVar5;
      *(undefined ***)local_8 = &PTR___Sp_counted_ptr_004ad910;
      *(undefined8 *)(local_8 + 8) = 0x100000001;
                    /* try { // try from 00264b5c to 00264bfb has its CatchHandler @ 00264c14 */
      iVar4 = startOTAThreads(this);
      if (iVar4 == 0) {
        pcVar2 = "";
        if (param_3 != (char *)0x0) {
          pcVar2 = param_3;
        }
        std::__cxx11::string::assign((string *)((long)local_10->__size + 8),pcVar2);
        (local_10->__data).__lock = param_5;
        postOTACheck(this,(shared_ptr *)&local_10);
        ecLog(1,2,&DAT_003e7610,"[OTAManager]checkOTAUpdate: end");
        uVar6 = 0;
      }
      else {
        stopOTAUpdate(this);
        uVar6 = 0xfffffffd;
      }
      if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      }
      goto LAB_002649f8;
    }
    ecLog(1,4,"ERROR","[OTAManager]checkOTAUpdate: failed to check config");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]checkOTAUpdate: OTA is busy now");
  }
  uVar6 = 0xfffffffd;
LAB_002649f8:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar6;
  }
  pthread_mutex_unlock(__mutex);
  return uVar6;
}

