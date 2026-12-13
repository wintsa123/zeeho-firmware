// 功能：WifiManager：打开 WifiService。
// rea decompile_all
// name: CarbitECSDK::WifiManager::openWifiService
// address: 0x27ab10
// body: available
// range: 0x27ab10-0x27acdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::WifiManager::openWifiService() */

int __thiscall CarbitECSDK::WifiManager::openWifiService(WifiManager *this)

{
  int iVar1;
  undefined8 *puVar2;
  ushort local_a;
  long *local_8;
  
  local_a = 0x2ab2;
  if (this[0x30] != (WifiManager)0x0) {
    ecLog(1,2,&DAT_003e7610,"[WifiManager]openWifiService: wifi service is running");
    return 0;
  }
  iVar1 = createWifiSocket(this,&local_a);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[WifiService]openWifiService: create wifi socket failed, ret=%d",iVar1);
    ecLog(0x100000,2,&DAT_003e7610,"[WifiService]openWifiService: create wifi socket failed, ret=%d"
          ,iVar1);
    closeSocket(this,(int *)this);
    return iVar1;
  }
  *(uint *)(this + 0x40) = (uint)local_a;
  iVar1 = publishMdns(this,local_a);
  if (iVar1 != 0) {
    closeSocket(this,(int *)this);
    return iVar1;
  }
  ecLog(1,2,&DAT_003e7610,"[WifiService]openWifiService: publish mdns success");
  ecLog(0x100000,2,&DAT_003e7610,"[WifiService]openWifiService: publish mdns success");
  this[8] = (WifiManager)0x0;
  puVar2 = operator_new(8);
  *puVar2 = 0;
                    /* try { // try from 0027abb4 to 0027abb7 has its CatchHandler @ 0027acdc */
  local_8 = operator_new(0x18);
  *local_8 = (long)&PTR___State_impl_004adb80;
  local_8[1] = (long)this;
  local_8[2] = (long)selectLoop;
                    /* try { // try from 0027abec to 0027abef has its CatchHandler @ 0027acf0 */
  std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  this[0x30] = (WifiManager)0x1;
  *(undefined8 **)(this + 0x38) = puVar2;
  return 0;
}

