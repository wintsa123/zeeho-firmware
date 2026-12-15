// 功能：更新 system_info。
// rea decompile_all
// name: update_system_info
// address: 0x438828
// body: available
// range: 0x438828-0x438973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 update_system_info(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = getloadavg_sysdep((double *)&DAT_004a5f48,3);
  if (iVar2 == -1) {
    LogError("\'%s\' statistic error -- load average data collection failed\n",*DAT_004a5da0);
    DAT_004a5f48 = 0;
    DAT_004a5f50 = 0;
    DAT_004a5f58 = 0;
  }
  else {
    cVar1 = used_system_memory_sysdep(&systeminfo);
    if (cVar1 != '\0') {
      if (DAT_004a5f10 == 0) {
        DAT_004a5f18 = 0.0;
      }
      else {
        DAT_004a5f18 = (float)(((double)DAT_004a5f20 * 100.0) / (double)DAT_004a5f10);
      }
      if (DAT_004a5f28 == 0) {
        DAT_004a5f30 = 0.0;
      }
      else {
        DAT_004a5f30 = (float)(((double)DAT_004a5f38 * 100.0) / (double)DAT_004a5f28);
      }
      cVar1 = used_system_cpu_sysdep();
      if (cVar1 == '\0') {
        LogError("\'%s\' statistic error -- cpu usage data collection failed\n",*DAT_004a5da0);
        _DAT_004a5f04 = 0;
        DAT_004a5f0c = 0;
        return 0;
      }
      return 1;
    }
    LogError("\'%s\' statistic error -- memory usage data collection failed\n",*DAT_004a5da0);
  }
  DAT_004a5f38 = 0;
  DAT_004a5f30 = 0.0;
  DAT_004a5f20 = 0;
  DAT_004a5f18 = 0.0;
  DAT_004a5f0c = 0;
  _DAT_004a5f04 = 0;
  return 0;
}

