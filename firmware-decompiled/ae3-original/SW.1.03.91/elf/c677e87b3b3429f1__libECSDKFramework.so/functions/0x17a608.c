// 功能：ECSDKTouchKeyManagerImpl：发送 TouchEvent。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent
// address: 0x17a608
// body: available
// range: 0x17a608-0x17a847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0017a7d8) */
/* WARNING: Removing unreachable block (ram,0x0017a7e8) */
/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent(ECSDKFrameWork::ECTouchEventData const&,
   ECSDKFrameWork::ECTouchEventType) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent
          (ECSDKTouchKeyManagerImpl *this,undefined2 *param_1,int param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char cVar8;
  bool bVar9;
  long *plVar10;
  AEvent *pAVar11;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar10 = operator_new(0x50);
  plVar10[1] = 0x100000001;
  *plVar10 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0017a654 to 0017a657 has its CatchHandler @ 0017a8cc */
  AEvent::AEvent((AEvent *)(plVar10 + 2),0x200,0);
  local_28 = plVar10;
  pAVar11 = (AEvent *)(**(code **)(*plVar10 + 0x20))(plVar10,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_30 = pAVar11;
                    /* try { // try from 0017a6a4 to 0017a6a7 has its CatchHandler @ 0017a8c4 */
  FUN_00179bd0((string *)local_20,"touch","");
                    /* try { // try from 0017a6ac to 0017a6af has its CatchHandler @ 0017a848 */
  plVar10 = operator_new(0x30);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  *plVar10 = (long)&PTR__Content_001cf208;
  *(undefined2 *)(plVar10 + 1) = uVar6;
  uVar6 = param_1[2];
  lVar4 = *(long *)(param_1 + 4);
  lVar5 = *(long *)(param_1 + 8);
  *(undefined2 *)((long)plVar10 + 10) = uVar7;
  *(undefined2 *)((long)plVar10 + 0xc) = uVar6;
  plVar10[2] = (long)(plVar10 + 4);
                    /* try { // try from 0017a6f0 to 0017a6f3 has its CatchHandler @ 0017a874 */
  FUN_00179bd0(plVar10 + 2,lVar4,lVar4 + lVar5);
  local_38 = plVar10;
                    /* try { // try from 0017a704 to 0017a707 has its CatchHandler @ 0017a8a4 */
  AEvent::setVariant(pAVar11,(string *)local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar11 = local_30;
  local_20[0] = auStack_10;
                    /* try { // try from 0017a750 to 0017a753 has its CatchHandler @ 0017a8c4 */
  FUN_00179bd0((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 0017a760 to 0017a763 has its CatchHandler @ 0017a888 */
  AEvent::setInt32(pAVar11,(string *)local_20,param_3);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0017a788 to 0017a78b has its CatchHandler @ 0017a8c4 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar10 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar4 = *plVar1;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar9) {
        *(int *)plVar1 = (int)lVar4 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar9) {
          *piVar2 = iVar3 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  return 0;
}

