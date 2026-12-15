// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::downloadOTAFile
// address: 0x25c910
// body: available
// range: 0x25c910-0x25cbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25cba8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::downloadOTAFile(std::__cxx11::string const&, std::__cxx11::string
   const&, CarbitECSDK::OTAManager::OTAResult*) */

int __thiscall
CarbitECSDK::NetworkOTA::downloadOTAFile
          (NetworkOTA *this,string *param_1,string *param_2,OTAResult *param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  FILE *__stream;
  undefined8 uVar3;
  FILE *local_30;
  OTAResult *pOStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  ecLog(1,1,"DEBUG","[NetworkOTA]:downloadOTAFile: to filePath=%s",*(undefined8 *)param_2);
  __mutex = (pthread_mutex_t *)(this + 0x38);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 0025c984 to 0025cb9f has its CatchHandler @ 0025cbac */
  close(this);
  if ((*(long *)(param_1 + 8) == 0) || (*(long *)(param_2 + 8) == 0)) {
    ecLog(1,4,"ERROR","[NetworkOTA]downloadOTAFile: invalid parameters");
    iVar1 = -2;
  }
  else {
    lVar2 = FUN_00321ad8();
    *(long *)(this + 0x28) = lVar2;
    if (lVar2 == 0) {
      ecLog(1,4,"ERROR","[NetworkOTA]downloadOTAFile: failed to init curl");
      iVar1 = -3;
    }
    else {
      __stream = fopen(*(char **)param_2,"wb");
      if (__stream == (FILE *)0x0) {
        ecLog(1,4,"ERROR","[NetworkOTA]downloadOTAFile: failed to open file %s",
              *(undefined8 *)param_2);
        FUN_00321cc0(*(undefined8 *)(this + 0x28));
        iVar1 = -3;
      }
      else {
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        local_30 = __stream;
        pOStack_28 = param_3;
        if (param_3 != (OTAResult *)0x0) {
          uStack_18 = Util::getTimestamp();
        }
        local_20 = uStack_18;
        FUN_00331300(*(undefined8 *)(this + 0x28),0x2712,*(undefined8 *)param_1);
        FUN_00331300(*(undefined8 *)(this + 0x28),0x71,1);
        FUN_00331300(*(undefined8 *)(this + 0x28),0x40,0);
        FUN_00331300(*(undefined8 *)(this + 0x28),0x4e2b,onListener);
        FUN_00331300(*(undefined8 *)(this + 0x28),0x2711,&local_30);
        FUN_00331300(*(undefined8 *)(this + 0x28),0x4e,10);
        this[0x30] = (NetworkOTA)0x1;
        setCurlTimeout(this,0x14);
        iVar1 = FUN_00321b20(*(undefined8 *)(this + 0x28));
        if (iVar1 == 0) {
          ecLog(1,1,"DEBUG","[NetworkOTA]downloadOTAFile: succeed in download file");
        }
        else {
          uVar3 = FUN_00327780();
          ecLog(1,1,"DEBUG","[NetworkOTA]downloadOTAFile: failed to download file, %s",uVar3);
        }
        fflush(__stream);
        iVar1 = fileno(__stream);
        iVar1 = fsync(iVar1);
        ecLog(1,1,"DEBUG","[NetworkOTA]downloadOTAFile fsync ret =%d",iVar1);
        fclose(__stream);
        close(this);
      }
    }
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return iVar1;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}

