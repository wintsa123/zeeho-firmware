// 功能：功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。
// rea decompile_all
// name: FUN_001605dc
// address: 0x1605dc
// body: available
// range: 0x1605dc-0x1605df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016073c) */
/* WARNING: Removing unreachable block (ram,0x0016074c) */

undefined8 FUN_001605dc(long param_1,undefined4 param_2,undefined4 param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this;
  long *plStack_38;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined5 *puStack_20;
  undefined8 uStack_18;
  undefined5 uStack_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  undefined1 uStack_3;
  
  pAStack_30 = (AEvent *)0x0;
  plStack_28 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x11,0);
  plStack_28 = plVar7;
  this = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  puStack_20 = &uStack_10;
  uStack_10 = 0x6e65534345;
  uStack_b = 0x726f73;
  uStack_8 = 0x726f727245;
  uStack_18 = 0xd;
  uStack_3 = 0;
  pAStack_30 = this;
  plStack_38 = operator_new(0x10);
  *(undefined4 *)(plStack_38 + 1) = param_2;
  *(undefined4 *)((long)plStack_38 + 0xc) = param_3;
  *plStack_38 = (long)&PTR__Content_001ce5a0;
  AEvent::setVariant(this,(string *)&puStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_30);
  plVar7 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar1 = plStack_28 + 1;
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
      (**(code **)(*plStack_28 + 0x10))(plStack_28);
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

