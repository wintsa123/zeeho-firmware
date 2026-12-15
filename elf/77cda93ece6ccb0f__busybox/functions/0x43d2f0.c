// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0043d2f0
// address: 0x43d2f0
// body: available
// range: 0x43d2f0-0x43d39b inclusive
// range: 0x43d3a0-0x43d3ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d2f0(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  
  do {
    bVar4 = DAT_00527bfc != 0;
    if (bVar4) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x527bfc,0x10);
    if (bVar2) {
      DAT_00527bfc = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar4) {
    FUN_00463408();
  }
  FUN_0043d018(1);
  if (DAT_00529f14 == 0) {
    PTR_DAT_00526270 = DAT_00527b78;
    PTR_DAT_00526278 = DAT_00527ba8;
  }
  do {
    iVar3 = DAT_00527bfc;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x527bfc,0x10);
    if (bVar4) {
      DAT_00527bfc = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar3) {
    CallSupervisor(0);
  }
  return;
}

