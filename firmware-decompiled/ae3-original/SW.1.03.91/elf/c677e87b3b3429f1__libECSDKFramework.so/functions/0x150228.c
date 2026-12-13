// 功能：ECSDKAPPManagerImpl：发送 CarStatus。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus
// address: 0x150228
// body: available
// range: 0x150228-0x150417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001503a8) */
/* WARNING: Removing unreachable block (ram,0x001503b8) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus(ECSDKFrameWork::ECCarStatusType,
   ECSDKFrameWork::ECCarStatusValue) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus
          (ECSDKAPPManagerImpl *this,int param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *pAVar8;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKAPPManagerImpl]:sendCarStatus");
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00150290 to 00150293 has its CatchHandler @ 00150430 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x400,0);
  local_28 = plVar7;
  pAVar8 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_30 = pAVar8;
                    /* try { // try from 001502dc to 001502df has its CatchHandler @ 00150418 */
  FUN_0014d108((string *)local_20,"carStatus","");
                    /* try { // try from 001502ec to 001502ef has its CatchHandler @ 00150448 */
  AEvent::setInt32(pAVar8,(string *)local_20,param_2);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar8 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 00150324 to 00150327 has its CatchHandler @ 00150418 */
  FUN_0014d108((string *)local_20,"value","");
                    /* try { // try from 00150334 to 00150337 has its CatchHandler @ 00150468 */
  AEvent::setInt32(pAVar8,(string *)local_20,param_3);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0015035c to 0015035f has its CatchHandler @ 00150418 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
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
      (**(code **)(*local_28 + 0x10))(local_28);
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
  return 0;
}

