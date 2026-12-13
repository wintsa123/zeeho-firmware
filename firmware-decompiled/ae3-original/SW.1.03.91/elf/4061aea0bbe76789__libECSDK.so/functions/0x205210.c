// 功能：RVMirror：清除 RV。
// rea decompile_all
// name: CarbitECSDK::RVMirror::clearRV
// address: 0x205210
// body: available
// range: 0x205210-0x2054d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::clearRV() */

undefined8 CarbitECSDK::RVMirror::clearRV(void)

{
  DeviceManager *pDVar1;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_40 = local_30;
  uStack_38 = 0;
  local_30[0] = 0;
                    /* try { // try from 00205244 to 00205277 has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyconnrv -quit","");
                    /* try { // try from 00205284 to 00205287 has its CatchHandler @ 0020554c */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 002052a4 to 002052cf has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyconnrv_pie -quit","");
                    /* try { // try from 002052dc to 002052df has its CatchHandler @ 00205548 */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 002052fc to 00205327 has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyconn -quit","");
                    /* try { // try from 00205334 to 00205337 has its CatchHandler @ 00205544 */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 00205354 to 0020537f has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyconn_pie -quit","");
                    /* try { // try from 0020538c to 0020538f has its CatchHandler @ 00205540 */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 002053ac to 002053d7 has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyrv -quit","");
                    /* try { // try from 002053e4 to 002053e7 has its CatchHandler @ 0020553c */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 00205404 to 0020542f has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell /data/local/tmp/easyrv_pie -quit","");
                    /* try { // try from 0020543c to 0020543f has its CatchHandler @ 0020551c */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0020545c to 00205487 has its CatchHandler @ 002054d8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20[0] = auStack_10;
  FUN_00204bd0((string *)local_20,"shell rm -rf /data/local/tmp/*","");
                    /* try { // try from 00205494 to 00205497 has its CatchHandler @ 002054f8 */
  DeviceManager::exeCommand(pDVar1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return 0;
}

