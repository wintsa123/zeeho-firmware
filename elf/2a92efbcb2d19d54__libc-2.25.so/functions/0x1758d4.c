// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_001758d4
// address: 0x1758d4
// body: available
// range: 0x1758d4-0x1758d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001758d4(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  ulong extraout_x1;
  int *piVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (DAT_00247134 < 0) {
    FUN_00175038();
    param_3 = extraout_x1;
  }
  piVar5 = &DAT_002479a0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
LAB_00175920:
  do {
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      bVar3 = 1;
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = 1;
        bVar3 = ExclusiveMonitorsStatus();
      }
      param_3 = (ulong)bVar3;
      if (bVar3 != 0) goto LAB_00175920;
    }
    if (iVar1 != 0) {
      FUN_001d5870(piVar5,param_3);
    }
    FUN_00170420(piVar5,&uStack_28);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    param_3 = 0;
    if (1 < iVar1) {
      param_3 = 0x81;
      CallSupervisor(0);
    }
    piVar5 = *(int **)(piVar5 + 0x21a);
    if (piVar5 == &DAT_002479a0) {
      *param_1 = uStack_28;
      param_1[1] = uStack_20;
      param_1[2] = uStack_18;
      param_1[3] = uStack_10;
      param_1[4] = uStack_8;
      return;
    }
  } while( true );
}

