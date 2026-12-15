// 功能：DeviceManager：设置 AndroidAppMaxProcesses。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::setAndroidAppMaxProcesses
// address: 0x2341b8
// body: available
// range: 0x2341b8-0x2343fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::setAndroidAppMaxProcesses() */

int __thiscall CarbitECSDK::DeviceManager::setAndroidAppMaxProcesses(DeviceManager *this)

{
  int iVar1;
  long lVar2;
  int local_44;
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10 [16];
  
  local_40 = local_30;
  local_20 = local_10;
  local_44 = 0;
  local_38 = 0;
  local_30[0] = 0;
  local_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 002341f8 to 002343d7 has its CatchHandler @ 002343fc */
  iVar1 = getAndroidVersion(this,&local_44);
  ecLog(1,1,"DEBUG","[DeviceManager]setAndroidAppMaxProcesses android os sdk = %d",local_44);
  if ((iVar1 == 0) && (0x1e < local_44)) {
    std::__cxx11::string::_M_replace
              ((string *)&local_20,0,local_18,
               "shell dumpsys activity settings | grep max_phantom_processes",0x3c);
    exeCommand(this,(string *)&local_20,(string *)&local_40);
    ecLog(1,3,&DAT_003e7808,
          "[DeviceManager]setAndroidAppMaxProcesses max android app processes = %s",local_40);
    lVar2 = std::__cxx11::string::find((string *)&local_40,"2147483647",0,10);
    if (lVar2 == -1) {
      std::__cxx11::string::_M_replace
                ((string *)&local_20,0,local_18,
                 "shell /system/bin/device_config set_sync_disabled_for_tests persistent",0x46);
      local_38 = 0;
      *local_40 = 0;
      exeCommand(this,(string *)&local_20,(string *)&local_40);
      ecLog(1,2,&DAT_003e7610,"[DeviceManager]setAndroidAppMaxProcesses step 1 result = %s",local_40
           );
      std::__cxx11::string::_M_replace
                ((string *)&local_20,0,local_18,
                 "shell /system/bin/device_config put activity_manager max_phantom_processes 2147483647"
                 ,0x55);
      local_38 = 0;
      *local_40 = 0;
      exeCommand(this,(string *)&local_20,(string *)&local_40);
      ecLog(1,2,&DAT_003e7610,"[DeviceManager]setAndroidAppMaxProcesses step 2 result = %s",local_40
           );
      std::__cxx11::string::_M_replace
                ((string *)&local_20,0,local_18,
                 "shell dumpsys activity settings | grep max_phantom_processes",0x3c);
      local_38 = 0;
      *local_40 = 0;
      exeCommand(this,(string *)&local_20,(string *)&local_40);
      ecLog(1,2,&DAT_003e7610,"[DeviceManager]setAndroidAppMaxProcesses step 3 result = %s",local_40
           );
      lVar2 = std::__cxx11::string::find((string *)&local_40,"2147483647",0,10);
      iVar1 = 0;
      if (lVar2 == -1) {
        iVar1 = -3;
      }
    }
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return iVar1;
}

