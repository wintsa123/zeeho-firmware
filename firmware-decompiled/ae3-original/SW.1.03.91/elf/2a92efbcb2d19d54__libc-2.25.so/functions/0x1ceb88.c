// 功能：功能未能确认；可见对 open、CallSupervisor 的调用。
// rea decompile_all
// name: lckpwdf
// address: 0x1ceb88
// body: available
// range: 0x1ceb88-0x1cec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cebfc to 0x1ce918 FUN_001ce918 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 lckpwdf(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (DAT_002471c8 == -1) {
    do {
      iVar3 = DAT_0024a260;
      if (DAT_0024a260 != 0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24a260,0x10);
      if (bVar2) {
        DAT_0024a260 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 != 0) {
      FUN_001d5870();
    }
    DAT_002471c8 = open("/etc/.pwd.lock",0x80041,0x180);
    if (DAT_002471c8 != -1) {
      uVar4 = FUN_001ce918();
      return uVar4;
    }
    do {
      iVar3 = DAT_0024a260;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24a260,0x10);
      if (bVar2) {
        DAT_0024a260 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DAT_002471c8 = -1;
    if (1 < iVar3) {
      CallSupervisor(0);
    }
  }
  return 0xffffffff;
}

