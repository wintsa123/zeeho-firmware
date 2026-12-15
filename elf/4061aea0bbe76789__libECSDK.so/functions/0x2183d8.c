// 功能：C2PService：发送 NotifyOTAFtpFileDownload。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendNotifyOTAFtpFileDownload
// address: 0x2183d8
// body: available
// range: 0x2183d8-0x2185b3 inclusive
// range: 0x2185d0-0x2185d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2185b0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002184a4) */
/* WARNING: Removing unreachable block (ram,0x002184a8) */
/* WARNING: Removing unreachable block (ram,0x002184b0) */
/* CarbitECSDK::C2PService::sendNotifyOTAFtpFileDownload(char const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendNotifyOTAFtpFileDownload(C2PService *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_10 [4];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar4 = 0xfffffffe;
  }
  else {
                    /* try { // try from 00218434 to 002185a7 has its CatchHandler @ 002185b4 */
    iVar1 = PXCService::sendCMD((PXCService *)this,0x104d0,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_10,(ABuffer *)(this + 0x40));
      if (iVar1 == 0) {
        uVar4 = 0;
        if (local_10[0] == 0x104d1) goto LAB_00218484;
        pcVar3 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFileDownload: recv wrong rly cmd",pcVar3);
      }
      else {
        pcVar3 = "C2PService";
        if (*(code **)(*(long *)this + 0x28) != getName) {
          pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFileDownload: recv rly failed",pcVar3);
      }
    }
    else if (*(code **)(*(long *)this + 0x28) == getName) {
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFileDownload: sendCMD failed");
    }
    else {
      uVar2 = (**(code **)(*(long *)this + 0x28))(this);
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFileDownload: sendCMD failed",uVar2);
    }
    uVar4 = 0xfffffffd;
  }
LAB_00218484:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

