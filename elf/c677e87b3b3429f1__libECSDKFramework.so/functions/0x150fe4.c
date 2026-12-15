// 功能：功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。
// rea decompile_all
// name: FUN_00150fe4
// address: 0x150fe4
// body: available
// range: 0x150fe4-0x150fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00151340) */
/* WARNING: Removing unreachable block (ram,0x00151350) */

undefined8 FUN_00150fe4(long param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
  long *plStack_38;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,
        "[ECSDKAPPManagerImpl]:setConnectedBTAddress carbtName:%s, carBtMac:%s, phoneBtName:%s, phoneBtMac:%s"
        ,*param_2,*param_3,*param_4,*param_5);
  pAStack_30 = (AEvent *)0x0;
  plStack_28 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(plVar8 + 2),0x800,0);
  plStack_28 = plVar8;
  pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  apuStack_20[0] = auStack_10;
  pAStack_30 = pAVar9;
  FUN_0014d108((string *)apuStack_20,"carBtName","");
  plVar8 = operator_new(0x28);
  lVar4 = *param_2;
  lVar5 = param_2[1];
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  plStack_38 = plVar8;
  AEvent::setVariant(pAVar9,(string *)apuStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  pAVar9 = pAStack_30;
  apuStack_20[0] = auStack_10;
  FUN_0014d108((string *)apuStack_20,"carBtMac","");
  plVar8 = operator_new(0x28);
  lVar4 = *param_3;
  lVar5 = param_3[1];
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  plStack_38 = plVar8;
  AEvent::setVariant(pAVar9,(string *)apuStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  pAVar9 = pAStack_30;
  apuStack_20[0] = auStack_10;
  FUN_0014d108((string *)apuStack_20,"phoneBtName","");
  plVar8 = operator_new(0x28);
  lVar4 = *param_4;
  lVar5 = param_4[1];
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  plStack_38 = plVar8;
  AEvent::setVariant(pAVar9,(string *)apuStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  pAVar9 = pAStack_30;
  apuStack_20[0] = auStack_10;
  FUN_0014d108((string *)apuStack_20,"phoneBtMac","");
  plVar8 = operator_new(0x28);
  lVar4 = *param_5;
  lVar5 = param_5[1];
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
  FUN_0014d108(plVar8 + 1,lVar4,lVar4 + lVar5);
  plStack_38 = plVar8;
  AEvent::setVariant(pAVar9,(string *)apuStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_30);
  plVar8 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar1 = plStack_28 + 1;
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
      (**(code **)(*plStack_28 + 0x10))(plStack_28);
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

