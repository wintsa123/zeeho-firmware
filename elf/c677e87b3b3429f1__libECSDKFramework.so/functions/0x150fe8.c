// 功能：ECSDKAPPManagerImpl：设置 ConnectedBTAddress。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress
// address: 0x150fe8
// body: available
// range: 0x150fe8-0x1513af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00151340) */
/* WARNING: Removing unreachable block (ram,0x00151350) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress
          (ECSDKAPPManagerImpl *this,string *param_1,string *param_2,string *param_3,string *param_4
          )

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  long *plVar8;
  AEvent *pAVar9;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,
        "[ECSDKAPPManagerImpl]:setConnectedBTAddress carbtName:%s, carBtMac:%s, phoneBtName:%s, phoneBtMac:%s"
        ,*(undefined8 *)param_1,*(undefined8 *)param_2,*(undefined8 *)param_3,*(undefined8 *)param_4
       );
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00151070 to 00151073 has its CatchHandler @ 00151424 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),0x800,0);
  local_28 = plVar8;
  pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_30 = pAVar9;
                    /* try { // try from 001510c0 to 001510c3 has its CatchHandler @ 00151444 */
  FUN_0014d108((string *)local_20,"carBtName","");
                    /* try { // try from 001510c8 to 001510cb has its CatchHandler @ 00151440 */
  plVar8 = operator_new(0x28);
  lVar4 = *(long *)param_1;
  lVar5 = *(long *)(param_1 + 8);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 001510f0 to 001510f3 has its CatchHandler @ 00151420 */
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  local_38 = plVar8;
                    /* try { // try from 00151108 to 0015110b has its CatchHandler @ 001513b0 */
  AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar9 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 00151154 to 00151157 has its CatchHandler @ 00151444 */
  FUN_0014d108((string *)local_20,"carBtMac","");
                    /* try { // try from 0015115c to 0015115f has its CatchHandler @ 00151450 */
  plVar8 = operator_new(0x28);
  lVar4 = *(long *)param_2;
  lVar5 = *(long *)(param_2 + 8);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00151180 to 00151183 has its CatchHandler @ 0015144c */
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  local_38 = plVar8;
                    /* try { // try from 00151194 to 00151197 has its CatchHandler @ 0015140c */
  AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar9 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 001511e0 to 001511e3 has its CatchHandler @ 00151444 */
  FUN_0014d108((string *)local_20,"phoneBtName","");
                    /* try { // try from 001511e8 to 001511eb has its CatchHandler @ 00151404 */
  plVar8 = operator_new(0x28);
  lVar4 = *(long *)param_3;
  lVar5 = *(long *)(param_3 + 8);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 0015120c to 0015120f has its CatchHandler @ 001513f4 */
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  local_38 = plVar8;
                    /* try { // try from 00151220 to 00151223 has its CatchHandler @ 00151418 */
  AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar9 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 0015126c to 0015126f has its CatchHandler @ 00151444 */
  FUN_0014d108((string *)local_20,"phoneBtMac","");
                    /* try { // try from 00151274 to 00151277 has its CatchHandler @ 00151414 */
  plVar8 = operator_new(0x28);
  lVar4 = *(long *)param_4;
  lVar5 = *(long *)(param_4 + 8);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00151298 to 0015129b has its CatchHandler @ 0015141c */
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  local_38 = plVar8;
                    /* try { // try from 001512ac to 001512af has its CatchHandler @ 00151410 */
  AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 001512e8 to 001512eb has its CatchHandler @ 00151444 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar8 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar4 = *plVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *(int *)plVar1 = (int)lVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return 0;
}

