// 功能：功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。
// rea decompile_all
// name: FUN_0016a1bc
// address: 0x16a1bc
// body: available
// range: 0x16a1bc-0x16a1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016a358) */
/* WARNING: Removing unreachable block (ram,0x0016a368) */

void FUN_0016a1bc(long param_1,undefined4 *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  char cVar9;
  bool bVar10;
  long *plVar11;
  AEvent *this;
  long *plStack_38;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:setECSDKLogConfig");
  pAStack_30 = (AEvent *)0x0;
  plStack_28 = (long *)0x0;
  plVar11 = operator_new(0x50);
  plVar11[1] = 0x100000001;
  *plVar11 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(plVar11 + 2),0xe,0);
  plStack_28 = plVar11;
  this = (AEvent *)(**(code **)(*plVar11 + 0x20))(plVar11,&std::_Sp_make_shared_tag::typeinfo);
  apuStack_20[0] = auStack_10;
  pAStack_30 = this;
  FUN_00168250((string *)apuStack_20,"config","");
  plVar11 = operator_new(0x38);
  uVar8 = param_2[2];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *plVar11 = (long)&PTR__Content_001ce8e8;
  lVar6 = *(long *)(param_2 + 4);
  lVar7 = *(long *)(param_2 + 6);
  *(undefined4 *)(plVar11 + 1) = uVar4;
  *(undefined4 *)((long)plVar11 + 0xc) = uVar5;
  *(undefined4 *)(plVar11 + 2) = uVar8;
  plVar11[3] = (long)(plVar11 + 5);
  FUN_00168250(plVar11 + 3,lVar6,lVar6 + lVar7);
  plStack_38 = plVar11;
  AEvent::setVariant(this,(string *)apuStack_20,(ECVariant *)&plStack_38);
  if (plStack_38 != (long *)0x0) {
    (**(code **)(*plStack_38 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  (**(code **)(*(long *)(param_1 + 8) + 0x28))(param_1 + 8,&pAStack_30);
  plVar11 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar1 = plStack_28 + 1;
    do {
      lVar6 = *plVar1;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar10) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plStack_28 + 0x10))(plStack_28);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar10) {
          *piVar2 = iVar3 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
  }
  return;
}

