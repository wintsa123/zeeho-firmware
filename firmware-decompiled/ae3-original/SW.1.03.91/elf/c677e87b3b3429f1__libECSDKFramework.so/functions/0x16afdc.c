// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0016afdc
// address: 0x16afdc
// body: available
// range: 0x16afdc-0x16afdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016b1b0) */
/* WARNING: Removing unreachable block (ram,0x0016b1c0) */
/* WARNING: Removing unreachable block (ram,0x0016b244) */
/* WARNING: Removing unreachable block (ram,0x0016b254) */
/* WARNING: Removing unreachable block (ram,0x0016b1f8) */

undefined8 FUN_0016afdc(long param_1,int param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  AEvent *this;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyUsbStateChanged state = %d",param_2);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x178));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  pAStack_30 = (AEvent *)0x0;
  plStack_28 = (long *)0x0;
  if (*(char *)(param_1 + 0x1a9) == '\0') {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:no start");
    uVar9 = 0xffffffff;
    goto LAB_0016b154;
  }
  if (param_2 == 0) {
    iVar10 = 2;
    iVar6 = 3;
  }
  else if (param_2 == 1) {
    iVar10 = 3;
    iVar6 = 3;
  }
  else {
    iVar10 = 2;
    iVar6 = 0xe;
  }
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(plVar7 + 2),iVar10,0);
  pAStack_30 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  plVar5 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar1 = plStack_28 + 1;
    do {
      lVar8 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar8 == 1) {
      lVar8 = *plStack_28;
      plStack_28 = plVar7;
      (**(code **)(lVar8 + 0x10))(plVar5);
      piVar2 = (int *)((long)plVar5 + 0xc);
      do {
        iVar10 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar7 = plStack_28;
      if (iVar10 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
        plVar7 = plStack_28;
        goto LAB_0016b0dc;
      }
    }
    plStack_28 = plVar7;
    plVar7 = plStack_28;
  }
LAB_0016b0dc:
  plStack_28 = plVar7;
  this = pAStack_30;
  apuStack_20[0] = auStack_10;
  FUN_00168250((string *)apuStack_20,"ECTransportType","");
  AEvent::setInt32(this,(string *)apuStack_20,iVar6);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_30);
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyDeviceStateChanged end");
  uVar9 = 0;
LAB_0016b154:
  plVar5 = plStack_28;
  if (plStack_28 != (long *)0x0) {
    plVar7 = plStack_28 + 1;
    do {
      lVar8 = *plVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar4) {
        *(int *)plVar7 = (int)lVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plStack_28 + 0x10))(plStack_28);
      piVar2 = (int *)((long)plVar5 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x178));
  return uVar9;
}

