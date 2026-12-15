// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_0041e728
// address: 0x41e728
// body: available
// range: 0x41e728-0x41e8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0041e728(undefined8 param_1,long *param_2)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  char acStack_120 [256];
  long local_20;
  long local_18;
  FILE *local_10;
  int local_8;
  int local_4;
  
  local_10 = fopen("/proc/meminfo","r");
  if (local_10 == (FILE *)0x0) {
    _mmi_vlog(3,"cf_monitor",0x1c7,"Failed to open /proc/meminfo\n");
    *param_2 = 0;
    fVar3 = -10.0;
  }
  else {
    local_18 = 0;
    local_20 = 0;
    local_4 = 0;
    local_8 = 0;
    do {
      pcVar2 = fgets(acStack_120,0x100,local_10);
      if (pcVar2 == (char *)0x0) break;
      iVar1 = sscanf(acStack_120,"MemTotal: %ld kB",&local_18);
      if (iVar1 == 1) {
        local_4 = 1;
      }
      else {
        iVar1 = sscanf(acStack_120,"MemAvailable: %ld kB",&local_20);
        if (iVar1 == 1) {
          local_8 = 1;
        }
      }
    } while ((local_4 == 0) || (local_8 == 0));
    fclose(local_10);
    if ((local_18 == 0) || (local_20 == 0)) {
      _mmi_vlog(3,"cf_monitor",0x1e0,"Failed to read memory information\n");
      *param_2 = 0;
      fVar3 = -10.0;
    }
    else {
      *param_2 = local_20;
      fVar3 = (float)(((double)(local_18 - local_20) * 100.0) / (double)local_18);
    }
  }
  return fVar3;
}

