// 功能：功能未能确认；可见对 CarbitECSDK::DeviceManager::exeCommand 的调用。
// rea decompile_all
// name: FUN_0020520c
// address: 0x20520c
// body: available
// range: 0x20520c-0x20520f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020520c(void)

{
  DeviceManager *pDVar1;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  puStack_40 = auStack_30;
  uStack_38 = 0;
  auStack_30[0] = 0;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyconnrv -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyconnrv_pie -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyconn -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyconn_pie -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyrv -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell /data/local/tmp/easyrv_pie -quit","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  apuStack_20[0] = auStack_10;
  FUN_00204bd0((string *)apuStack_20,"shell rm -rf /data/local/tmp/*","");
  CarbitECSDK::DeviceManager::exeCommand(pDVar1,(string *)apuStack_20,(string *)&puStack_40);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  return 0;
}

