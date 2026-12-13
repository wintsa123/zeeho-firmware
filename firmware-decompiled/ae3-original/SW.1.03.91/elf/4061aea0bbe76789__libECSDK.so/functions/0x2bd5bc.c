// 功能：功能未能确认；可见对 CarbitECSDK::ECContext::getPhoneInfo、CarbitECSDK::ECContext::isDisableAoaHID 的调用。
// rea decompile_all
// name: FUN_002bd5bc
// address: 0x2bd5bc
// body: available
// range: 0x2bd5bc-0x2bd5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002bd5bc(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar4 = CarbitECSDK::ECContext::getPhoneInfo
                    (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar1 = *(int *)(lVar4 + 0x1c);
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar2 = CarbitECSDK::ECContext::isDisableAoaHID
                    (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  bVar3 = CarbitECSDK::ECContext::isDisableBTHID
                    (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  if (cVar2 == '\0' || bVar3 == 0) {
    return (iVar1 - 3U & 0xfffffffd) == 0 | bVar3 ^ 1;
  }
  ecLog(1,3,&DAT_003e7808,"[ECHIDTouchDevice]permitSendHIDTouchEvent disabled HID status");
  return 0;
}

