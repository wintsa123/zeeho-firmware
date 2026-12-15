// 功能：功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::switchAoaFail
// address: 0x234840
// body: available
// range: 0x234840-0x234983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00234914) */
/* WARNING: Removing unreachable block (ram,0x00234924) */
/* CarbitECSDK::DeviceManager::switchAoaFail(unsigned short, unsigned short, int) */

void CarbitECSDK::DeviceManager::switchAoaFail(ushort param_1,ushort param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this;
  AEvent *local_10;
  long *local_8;
  
  ecLog(1,1,"DEBUG","[DeviceManager]switchAoaFail");
  this = operator_new(200);
                    /* try { // try from 00234880 to 00234883 has its CatchHandler @ 00234984 */
  AEvent::AEvent(this,0xb,(AEventListner *)0x0,0);
  local_8 = (long *)0x0;
  local_10 = this;
                    /* try { // try from 0023488c to 0023488f has its CatchHandler @ 002349b4 */
  local_8 = operator_new(0x18);
  *local_8 = (long)&PTR___Sp_counted_ptr_004acd38;
  local_8[1] = 0x100000001;
  local_8[2] = (long)this;
                    /* try { // try from 002348c0 to 002348d7 has its CatchHandler @ 00234998 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_10);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return;
}

