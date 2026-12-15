// 功能：OTAManager：检查 OTAUpdateViaPhone。
// rea decompile_all
// name: CarbitECSDK::OTAManager::checkOTAUpdateViaPhone
// address: 0x26c450
// body: available
// range: 0x26c450-0x26c5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(bool) */

undefined8 __thiscall CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(OTAManager *this,bool param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = openFtpService(this);
  if (iVar2 == 0) {
    while ((this[0x128] != (OTAManager)0x0 && (this[0x129] != (OTAManager)0x0))) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar1 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar1 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar1 == '\0') || (this[0x12a] != (OTAManager)0x0)) break;
      Util::sleep(500);
    }
    if ((this[0x128] != (OTAManager)0x0) && (this[0x12a] != (OTAManager)0x0)) {
      this[299] = (OTAManager)0x0;
      iVar2 = loginFtp(this);
      if (iVar2 == 0) {
        iVar2 = uploadThenClearLogFiles(this);
        if ((iVar2 == 0) && (uVar3 = uploadReqFiles(this), (int)uVar3 == 0)) {
          return uVar3;
        }
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]otaCheckLoop: failed to loginFtp");
      }
    }
  }
  if (param_1) {
    postOTANotify(this,0);
    return 0xfffffffd;
  }
  return 0xfffffffd;
}

