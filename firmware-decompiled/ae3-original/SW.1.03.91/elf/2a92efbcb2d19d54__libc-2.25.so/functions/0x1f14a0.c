// 功能：功能未能确认；可见对 getpid、gettimeofday 的调用。
// rea decompile_all
// name: FUN_001f14a0
// address: 0x1f14a0
// body: available
// range: 0x1f14a0-0x1f1587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001f14a0(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  __pid_t _Var4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  timeval local_10;
  
  do {
    iVar3 = DAT_0024b8e8;
    if (DAT_0024b8e8 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b8e8,0x10);
    if (bVar2) {
      DAT_0024b8e8 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 != 0) {
    FUN_001d5870();
  }
  _Var4 = getpid();
  if (DAT_0024b8ec != _Var4) {
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    srand48_r(local_10.tv_sec ^ local_10.tv_usec ^ (long)_Var4,(drand48_data *)&DAT_0024b8f0);
    DAT_0024b8ec = _Var4;
  }
  lrand48_r((drand48_data *)&DAT_0024b8f0,&local_10.tv_sec);
  do {
    iVar3 = DAT_0024b8e8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b8e8,0x10);
    if (bVar2) {
      DAT_0024b8e8 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_10.tv_sec;
    return auVar5;
  }
  CallSupervisor(0);
  auVar6._8_8_ = 0x81;
  auVar6._0_8_ = local_10.tv_sec;
  return auVar6;
}

