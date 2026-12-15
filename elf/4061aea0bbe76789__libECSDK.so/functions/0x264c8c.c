// 功能：功能未能确认；可见对 CarbitECSDK::OTAManager::getTmpPath、CarbitECSDK::OTAManager::writeFile 的调用。
// rea decompile_all
// name: FUN_00264c8c
// address: 0x264c8c
// body: available
// range: 0x264c8c-0x264c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00264c8c(OTAManager *param_1,OTAResult *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *apuStack_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  apuStack_60[0] = auStack_50;
  FUN_0025f3f8((string *)apuStack_60,*(long *)(param_2 + 0x130),
               *(long *)(param_2 + 0x130) + *(long *)(param_2 + 0x138));
  apuStack_40[0] = auStack_30;
  FUN_0025f3f8((string *)apuStack_40,*(long *)(param_2 + 0x150),
               *(long *)(param_2 + 0x150) + *(long *)(param_2 + 0x158));
  apuStack_20[0] = auStack_10;
  FUN_0025f3f8((string *)apuStack_20,*(long *)(param_2 + 0x110),
               *(long *)(param_2 + 0x110) + *(long *)(param_2 + 0x118));
  CarbitECSDK::OTAManager::getTmpPath
            (param_1,(string *)(param_2 + 0x18),*(int *)(param_2 + 0x60),(string *)(param_2 + 0x130)
             ,(string *)(param_2 + 0x110),(string *)(param_2 + 0x150));
  iVar1 = CarbitECSDK::OTAManager::writeFile
                    (param_1,*(char **)(param_2 + 0x130),(string *)apuStack_60);
  if (iVar1 == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::createInstance);
    iVar1 = CarbitECSDK::NetworkOTA::downloadOTAFile
                      (CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sInstance,
                       (string *)apuStack_40,(string *)(param_2 + 0x150),(OTAResult *)0x0);
    if (iVar1 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::createInstance);
      iVar1 = CarbitECSDK::NetworkOTA::downloadOTAFile
                        (CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::sInstance,
                         (string *)apuStack_20,(string *)(param_2 + 0x110),param_2);
      uVar2 = 0;
      if (iVar1 == 0) goto LAB_00264da8;
    }
  }
  uVar2 = 0xfffffffd;
LAB_00264da8:
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (apuStack_40[0] != auStack_30) {
    operator_delete(apuStack_40[0]);
  }
  if (apuStack_60[0] != auStack_50) {
    operator_delete(apuStack_60[0]);
  }
  return uVar2;
}

