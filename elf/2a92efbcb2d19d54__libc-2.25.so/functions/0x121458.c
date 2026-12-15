// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00121458
// address: 0x121458
// body: available
// range: 0x121458-0x121533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00121458(long param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  do {
    uVar3 = DAT_0024bc88;
    if (DAT_0024bc88 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
    if (bVar2) {
      DAT_0024bc88 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar3 != 0) {
    FUN_001d5870();
  }
  if (param_2 != 0) {
    lVar4 = param_1 + param_2 * 0x68 + -0x68;
    do {
      lVar5 = lVar4 + -0x68;
      FUN_00120720(lVar4);
      lVar4 = lVar5;
    } while (lVar5 != param_1 + -0x68);
  }
  FUN_00127e50(param_1,param_2);
  do {
    uVar3 = DAT_0024bc88;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
    if (bVar2) {
      DAT_0024bc88 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if ((int)uVar3 < 2) {
    return ZEXT416(uVar3) << 0x40;
  }
  CallSupervisor(0);
  return ZEXT816(0x81) << 0x40;
}

