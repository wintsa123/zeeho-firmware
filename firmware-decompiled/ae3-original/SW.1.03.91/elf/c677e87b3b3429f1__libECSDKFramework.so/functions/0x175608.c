// 功能：ECSDKToolKitImpl：处理 SendBulkDataToPhone。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone
// address: 0x175608
// body: available
// range: 0x175608-0x175763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001756f4) */
/* WARNING: Removing unreachable block (ram,0x00175704) */
/* ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  undefined4 uVar7;
  long *plVar8;
  AEvent *this_00;
  undefined4 *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_20[0] = auStack_10;
  this_00 = *(AEvent **)param_1;
  local_30 = (undefined4 *)0x0;
  local_28 = (long *)0x0;
                    /* try { // try from 0017563c to 0017563f has its CatchHandler @ 00175764 */
  FUN_001736f0((string *)local_20,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 0017564c to 0017564f has its CatchHandler @ 0017577c */
  cVar6 = AEvent::findABuffer(this_00,(string *)local_20,(shared_ptr *)&local_30);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar6 == '\0') {
                    /* try { // try from 00175688 to 001756eb has its CatchHandler @ 00175764 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone find buffer error");
    uVar7 = 0xfffffffe;
  }
  else {
    plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
    uVar7 = (**(code **)(*plVar8 + 0x180))(plVar8,*(undefined8 *)(local_30 + 2),*local_30);
  }
  plVar8 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar5 = *plVar1;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return uVar7;
}

