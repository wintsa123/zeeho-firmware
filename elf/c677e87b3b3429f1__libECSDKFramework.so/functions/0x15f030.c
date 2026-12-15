// 功能：功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadPassengerStatus
// address: 0x15f030
// body: available
// range: 0x15f030-0x15f1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015f188) */
/* WARNING: Removing unreachable block (ram,0x0015f198) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadPassengerStatus(bool) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadPassengerStatus
          (ECSDKCarInfoManagerImpl *this,bool param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this_00;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined3 uStack_c;
  undefined1 local_9;
  
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0015f078 to 0015f07b has its CatchHandler @ 0015f224 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),10,0);
  local_28 = plVar7;
  this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = &local_10;
  local_10 = 0x73657270;
  uStack_c = 0x746e65;
  uStack_18 = 7;
  local_9 = 0;
  local_30 = this_00;
                    /* try { // try from 0015f0d4 to 0015f0d7 has its CatchHandler @ 0015f1f8 */
  local_38 = operator_new(0x10);
  *(bool *)(local_38 + 1) = param_1;
  *local_38 = (long)&PTR__Content_001cd9d8;
                    /* try { // try from 0015f100 to 0015f103 has its CatchHandler @ 0015f23c */
  AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0015f13c to 0015f13f has its CatchHandler @ 0015f25c */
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

