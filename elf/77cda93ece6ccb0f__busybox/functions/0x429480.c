// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00429480
// address: 0x429480
// body: available
// range: 0x429480-0x42952b inclusive
// range: 0x429530-0x429573 inclusive
// range: 0x429578-0x429593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00429480(undefined8 param_1)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  
  do {
    bVar5 = DAT_00529310 != 0;
    if (bVar5) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x529310,0x10);
    if (bVar3) {
      DAT_00529310 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar5) {
    FUN_00463408();
  }
  if ((DAT_00529f40 == 0) && (DAT_00529f40 = FUN_00438368(0xf8,8), DAT_00529f40 == 0)) {
    iVar6 = -1;
  }
  else {
    iVar6 = DAT_00526ccc;
    if (DAT_00526ccc == 0x100) {
      lVar1 = tpidr_el0;
      iVar6 = -1;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x1c;
    }
    else {
      lVar1 = (long)DAT_00526ccc;
      DAT_00526ccc = DAT_00526ccc + 1;
      *(undefined8 *)(DAT_00529f40 + lVar1 * 8 + -0x40) = param_1;
    }
  }
  do {
    iVar4 = DAT_00529310;
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x529310,0x10);
    if (bVar5) {
      DAT_00529310 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 < 2) {
    return iVar6;
  }
  CallSupervisor(0);
  return iVar6;
}

