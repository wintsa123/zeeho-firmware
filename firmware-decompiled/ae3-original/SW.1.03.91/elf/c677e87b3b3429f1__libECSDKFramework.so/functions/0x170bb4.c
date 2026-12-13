// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00170bb4
// address: 0x170bb4
// body: available
// range: 0x170bb4-0x170bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00170e8c) */
/* WARNING: Removing unreachable block (ram,0x00170e9c) */

int FUN_00170bb4(long param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:stopMirror");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:stopMirror_no initialized");
    goto code_r0x00170da4;
  }
  plVar7 = (long *)ECSDKFrameWork::ECSDKFramework::getInstance();
  uVar8 = (**(code **)(*plVar7 + 0x88))();
  plVar7 = (long *)ECSDKFrameWork::ECSDKFramework::getInstance();
  uVar6 = (**(code **)(*plVar7 + 0x90))();
  ecLog(0x10,1,"DEBUG",
        "[ECSDKMirrorManagerImpl]:stopMirror_phoneConnected:%d, transportOpend:%d, mirrorOpened:%d, mirrorStarted:%d"
        ,uVar8 & 0xff,(char)(uVar8 >> 8),(char)(uVar8 >> 0x10),(uint)(uVar8 >> 0x18) & 0xff);
  if ((uVar6 & 0xfffffffd) == 5) {
    if ((uVar8 & 0xff000000) == 0) goto code_r0x00170da4;
    lVar9 = ECSDKFrameWork::ECSDKFramework::getInstance();
    pcVar10 = *(code **)(*(long *)(lVar9 + 8) + 0x20);
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
    AEvent::AEvent((AEvent *)(plVar7 + 2),0x11,0);
    (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar10)(lVar9 + 8);
    if (plVar7 == (long *)0x0) goto code_r0x00170da4;
    plVar1 = plVar7 + 1;
    do {
      lVar9 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 != 1) goto code_r0x00170da4;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    piVar2 = (int *)((long)plVar7 + 0xc);
    do {
      iVar5 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    if ((uVar8 & 0xff000000) == 0) goto code_r0x00170da4;
    lVar9 = ECSDKFrameWork::ECSDKFramework::getInstance();
    pcVar10 = *(code **)(*(long *)(lVar9 + 8) + 0x20);
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
    AEvent::AEvent((AEvent *)(plVar7 + 2),0xb,0);
    (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar10)(lVar9 + 8);
    if (plVar7 == (long *)0x0) goto code_r0x00170da4;
    plVar1 = plVar7 + 1;
    do {
      lVar9 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 != 1) goto code_r0x00170da4;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    piVar2 = (int *)((long)plVar7 + 0xc);
    do {
      iVar5 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar5 == 1) {
    (**(code **)(*plVar7 + 0x18))(plVar7);
  }
code_r0x00170da4:
  iVar5 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return iVar5;
}

