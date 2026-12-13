// 功能：功能未能确认；可见对 ecLog、ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::C2PService::heartBeatLoop
// address: 0x21bc70
// body: available
// range: 0x21bc70-0x21bddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::heartBeatLoop(void*) */

void CarbitECSDK::C2PService::heartBeatLoop(void *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool local_1;
  
  local_1 = true;
  pcVar1 = (char *)((long)param_1 + 0x80);
  ecLog(1,2,&DAT_003e7610,"[C2PService]heartBeatLoop: begin");
  iVar3 = 0;
  cVar2 = *pcVar1;
  while (cVar2 != '\0') {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar2 == '\0') break;
    if (local_1 == false) {
LAB_0021bdcc:
      iVar4 = sendHeartbeat(param_1);
      if (iVar4 != 0) {
LAB_0021bdd8:
        *pcVar1 = '\0';
      }
    }
    else {
      iVar3 = sendRunningLog(param_1,&local_1);
      if (iVar3 < 1) {
        if (iVar3 == 0) goto LAB_0021bdcc;
        goto LAB_0021bdd8;
      }
    }
    iVar4 = 0x1e;
    do {
      if (*pcVar1 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar2 == '\0') break;
      Util::sleep(100);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    ecLog(1,1,"DEBUG","[C2PService]heartBeatLoop ING ret = %d",iVar3);
    cVar2 = *pcVar1;
  }
  ecLog(1,2,&DAT_003e7610,"[C2PService]heartBeatLoop: end");
  return;
}

