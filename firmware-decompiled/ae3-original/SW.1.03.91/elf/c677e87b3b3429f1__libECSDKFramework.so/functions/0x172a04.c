// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00172a04
// address: 0x172a04
// body: available
// range: 0x172a04-0x172a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00172c7c) */
/* WARNING: Removing unreachable block (ram,0x00172c8c) */

undefined8 FUN_00172a04(long param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  AEvent *this;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plStack_38;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:startOTAUpdate");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(char *)(param_1 + 0x108) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:startOTAUpdate_no initialized");
    uVar8 = 0xffffffff;
  }
  else {
    pAStack_30 = (AEvent *)0x0;
    plStack_28 = (long *)0x0;
    plVar6 = operator_new(0x50);
    plVar6[1] = 0x100000001;
    *plVar6 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
    AEvent::AEvent((AEvent *)(plVar6 + 2),0x3000,0);
    plStack_28 = plVar6;
    this = (AEvent *)(**(code **)(*plVar6 + 0x20))(plVar6,&std::_Sp_make_shared_tag::typeinfo);
    apuStack_20[0] = auStack_10;
    pAStack_30 = this;
    FUN_001716e0((string *)apuStack_20,"softwareIds","");
    plVar7 = operator_new(0x20);
    plVar11 = (long *)0x0;
    plVar6 = (long *)*param_2;
    plVar10 = (long *)param_2[1];
    *plVar7 = (long)&PTR__Content_001cec98;
    plVar7[1] = 0;
    uVar9 = (long)plVar10 - (long)plVar6;
    plVar7[2] = 0;
    plVar7[3] = 0;
    if ((long)uVar9 >> 5 != 0) {
      if (0x7ffffffffffffff < (ulong)((long)uVar9 >> 5)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      plVar11 = operator_new(uVar9);
      plVar6 = (long *)*param_2;
      plVar10 = (long *)param_2[1];
    }
    plVar7[1] = (long)plVar11;
    plVar7[2] = (long)plVar11;
    plVar7[3] = (long)plVar11 + uVar9;
    if (plVar10 != plVar6) {
      do {
        if (plVar11 != (long *)0x0) {
          *plVar11 = (long)(plVar11 + 2);
          FUN_001716e0(plVar11,*plVar6,*plVar6 + plVar6[1]);
        }
        plVar6 = plVar6 + 4;
        plVar11 = plVar11 + 4;
      } while (plVar10 != plVar6);
    }
    plVar7[2] = (long)plVar11;
    plStack_38 = plVar7;
    AEvent::setVariant(this,(string *)apuStack_20,(ECVariant *)&plStack_38);
    if (plStack_38 != (long *)0x0) {
      (**(code **)(*plStack_38 + 8))();
    }
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_30);
    plVar6 = plStack_28;
    if (plStack_28 != (long *)0x0) {
      plVar11 = plStack_28 + 1;
      do {
        lVar4 = *plVar11;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar3) {
          *(int *)plVar11 = (int)lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*plStack_28 + 0x10))(plStack_28);
        piVar1 = (int *)((long)plVar6 + 0xc);
        do {
          iVar5 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
    uVar8 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar8;
}

