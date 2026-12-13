// 功能：DeviceManager：添加 WifiDevice。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::addWifiDevice
// address: 0x2354e0
// body: available
// range: 0x2354e0-0x235787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00235714) */
/* WARNING: Removing unreachable block (ram,0x00235724) */
/* CarbitECSDK::DeviceManager::addWifiDevice(CarbitECSDK::ECTransportType, char const*) */

undefined8 __thiscall
CarbitECSDK::DeviceManager::addWifiDevice(undefined8 param_1,undefined4 param_2,char *param_3)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ECContext *pEVar6;
  long *plVar7;
  int iVar8;
  string *psVar9;
  size_t sVar10;
  AEvent *this;
  char *pcVar11;
  string *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar9 = (string *)ECContext::getPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar8 = std::__cxx11::string::compare(psVar9,param_3);
  if (iVar8 == 0) {
    ecLog(1,3,&DAT_003e7808,"[DeviceManager]addWifiDevice: ip=%s is already added",param_3);
    return 0;
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  pEVar6 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_20[0] = auStack_10;
  pcVar11 = (char *)0xffffffffffffffff;
  if (param_3 != (char *)0x0) {
    sVar10 = strlen(param_3);
    pcVar11 = param_3 + sVar10;
  }
  FUN_00233d80(local_20,param_3,pcVar11);
                    /* try { // try from 00235580 to 00235583 has its CatchHandler @ 002357b8 */
  iVar8 = ECContext::setPhoneIp(pEVar6,local_20,param_2);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (iVar8 != 0) {
    ecLog(1,3,&DAT_003e7808,"[DeviceManager]addWifiDevice: ip=%s failed",param_3);
    return 0;
  }
  this = operator_new(200);
                    /* try { // try from 002355b8 to 002355bb has its CatchHandler @ 002357d8 */
  AEvent::AEvent(this,1,(AEventListner *)0x0,0);
  local_28 = (long *)0x0;
  local_30 = (string *)this;
                    /* try { // try from 002355c4 to 002355c7 has its CatchHandler @ 002357ec */
  local_28 = operator_new(0x18);
  psVar9 = local_30;
  local_20[0] = auStack_10;
  local_28[2] = (long)this;
  *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
  local_28[1] = 0x100000001;
                    /* try { // try from 00235604 to 00235607 has its CatchHandler @ 00235804 */
  FUN_00233d80(local_20,"transport","");
                    /* try { // try from 00235614 to 00235617 has its CatchHandler @ 00235788 */
  AEvent::setInt32(psVar9,(int)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0023563c to 00235653 has its CatchHandler @ 00235804 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
        return 0;
      }
    }
  }
  return 0;
}

