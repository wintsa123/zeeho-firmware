// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00173748
// address: 0x173748
// body: available
// range: 0x173748-0x173897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1737c4 to 0x170030 FUN_00170030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x173840 to 0x16fd88 FUN_0016fd88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00173748(long param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  do {
    uVar5 = DAT_002479a0;
    if (DAT_002479a0 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
    if (bVar2) {
      DAT_002479a0 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar5 != 0) {
    FUN_001d5870();
  }
  lVar3 = FUN_0016f7b0(param_1,0);
  if (lVar3 == 0) {
    do {
      uVar5 = DAT_002479a0;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
      if (bVar2) {
        DAT_002479a0 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < (int)uVar5) {
      CallSupervisor(0);
    }
    puVar4 = (undefined4 *)
             FUN_0016fd88(DAT_00247120,"free(): invalid pointer",param_1,&DAT_002479a0);
    return puVar4;
  }
  if (((uint)*(undefined8 *)(lVar3 + 8) >> 1 & 1) != 0) {
    do {
      uVar5 = DAT_002479a0;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
      if (bVar2) {
        DAT_002479a0 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    bVar2 = 1 < (int)uVar5;
    if (bVar2) {
      uVar5 = 0x81;
      CallSupervisor(0);
    }
    puVar4 = (undefined4 *)FUN_00170030(lVar3,uVar5,bVar2,0);
    return puVar4;
  }
  FUN_00171128(&DAT_002479a0,lVar3,1);
  do {
    uVar5 = DAT_002479a0;
    puVar4 = (undefined4 *)(ulong)DAT_002479a0;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
    if (bVar2) {
      DAT_002479a0 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < (int)uVar5) {
    puVar4 = &DAT_002479a0;
    CallSupervisor(0);
  }
  return puVar4;
}

