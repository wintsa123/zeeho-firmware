// 功能：C2PService：发送 EnableEnc。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendEnableEnc
// address: 0x21b948
// body: available
// range: 0x21b948-0x21bbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21bbe0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendEnableEnc() */

undefined4 __thiscall CarbitECSDK::C2PService::sendEnableEnc(C2PService *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 local_14;
  int local_10 [4];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  local_14 = 0;
                    /* try { // try from 0021b99c to 0021bbdb has its CatchHandler @ 0021bbe4 */
  iVar3 = PXCService::sendCMD((PXCService *)this,0x107c0,&local_14,4);
  if (iVar3 == 0) {
    iVar3 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_10,(ABuffer *)(this + 0x40));
    if (iVar3 == 0) {
      uVar5 = 0;
      if (local_10[0] == 0x107c1) {
        ecLog(1,2,&DAT_003e7610,"[C2PService]sendEnableEnc: phone supports enc");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance,true);
        puVar6 = *(uint **)(this + 0x48);
        if (puVar6 == (uint *)0x0 || *(int *)(this + 0x40) != 4) {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv data failed, {length: %d}");
        }
        else {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv encSecData=0x%X",*puVar6);
          uVar1 = *puVar6;
          uVar2 = uVar1 >> 0x18;
          if ((uVar2 - 1 & 0xff) < 3) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setEncSecData(Singleton<CarbitECSDK::ECContext>::sInstance,uVar1);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            uVar4 = ECContext::getEncSecData(Singleton<CarbitECSDK::ECContext>::sInstance);
            ecLog(1,2,&DAT_003e7610,"[C2PService]sendEnableEnc: recv encTypeEnum=%d, encSecType=%u",
                  uVar2,uVar4);
            goto LAB_0021ba48;
          }
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: unsupported encSecType=%d",uVar2);
        }
      }
      else {
        if ((local_10[0] + 0x7ffffff0U & 0xffffffef) == 0) {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: not support enc");
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance,false);
          goto LAB_0021ba48;
        }
        ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: unknown reply cmd=0x%X");
      }
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: sendCMD failed");
  }
  uVar5 = 0xfffffffd;
LAB_0021ba48:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

