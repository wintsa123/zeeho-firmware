// 功能：ECLoop：启动 Loop。
// rea decompile_all
// name: CarbitECSDK::ECLoop::startLoop
// address: 0x306ae0
// body: available
// range: 0x306ae0-0x306c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECLoop::startLoop() */

undefined8 __thiscall CarbitECSDK::ECLoop::startLoop(ECLoop *this)

{
  ECLoop *pEVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *local_78;
  SignalEvent aSStack_70 [112];
  
  ecLog(1,1,"DEBUG","%s startLoop begin",*(undefined8 *)(this + 0x18));
  pEVar1 = this + 0x10;
  if (*(int *)pEVar1 == 0) {
    do {
      iVar2 = *(int *)pEVar1;
      if (iVar2 != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pEVar1,0x10);
      if (bVar4) {
        *(int *)pEVar1 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 0) {
      if (*(long *)(this + 8) == 0) {
        SignalEvent::SignalEvent(aSStack_70);
                    /* try { // try from 00306b58 to 00306b5b has its CatchHandler @ 00306c98 */
        puVar5 = operator_new(8);
        *puVar5 = 0;
                    /* try { // try from 00306b68 to 00306b6b has its CatchHandler @ 00306c90 */
        local_78 = operator_new(0x18);
        *local_78 = (long)&PTR_LAB_004aac88;
        local_78[1] = (long)this;
        local_78[2] = (long)aSStack_70;
                    /* try { // try from 00306b98 to 00306b9b has its CatchHandler @ 00306c5c */
        std::thread::_M_start_thread(puVar5,&local_78,pthread_create);
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        *(undefined8 **)(this + 8) = puVar5;
                    /* try { // try from 00306bb8 to 00306bd7 has its CatchHandler @ 00306c98 */
        SignalEvent::wait(aSStack_70);
        ecLog(1,1,"DEBUG","%s startLoop end",*(undefined8 *)(this + 0x18));
        SignalEvent::~SignalEvent(aSStack_70);
        return 0;
      }
      uVar6 = *(undefined8 *)(this + 0x18);
      uVar7 = 0x2f;
    }
    else {
      uVar7 = 0x2b;
      uVar6 = *(undefined8 *)(this + 0x18);
    }
    ecLog(1,4,"ERROR","%s loop %d occur error",uVar6,uVar7);
  }
  else {
    ecLog(1,4,"ERROR","%s loop already initialized",*(undefined8 *)(this + 0x18));
  }
  return 0xffffffff;
}

