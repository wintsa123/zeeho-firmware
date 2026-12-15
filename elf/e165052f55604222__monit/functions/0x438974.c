// 功能：初始化 process_info_sysdep。
// rea decompile_all
// name: init_process_info_sysdep
// address: 0x438974
// body: available
// range: 0x438974-0x438b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 init_process_info_sysdep(void)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  FILE *pFVar6;
  char acStack_100 [256];
  
  lVar2 = sysconf(2);
  DAT_004a2bc8 = (double)lVar2;
  if (DAT_004a2bc8 <= 0.0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar5 = "system statistic error -- cannot get hz: %s\n";
LAB_004389c0:
    LogDebug(pcVar5,pcVar4);
    return 0;
  }
  DAT_004a2bd0 = sysconf(0x1e);
  if (DAT_004a2bd0 < 1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar5 = "system statistic error -- cannot get page size: %s\n";
    goto LAB_004389c0;
  }
  lVar2 = sysconf(0x53);
  systeminfo = (int)lVar2;
  if (systeminfo < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar5 = "system statistic error -- cannot get cpu count: %s\n";
    goto LAB_004389c0;
  }
  if (systeminfo == 0) {
    LogDebug("system reports cpu count 0, setting dummy cpu count 1\n");
    systeminfo = 1;
  }
  pFVar6 = fopen64("/proc/meminfo","r");
  if (pFVar6 == (FILE *)0x0) {
    pcVar4 = "system statistic error -- cannot open /proc/meminfo\n";
  }
  else {
    DAT_004a5f10 = 0;
    do {
      pcVar4 = fgets(acStack_100,0x100,pFVar6);
      if (pcVar4 == (char *)0x0) goto LAB_00438ac8;
      iVar1 = sscanf(acStack_100,"MemTotal: %lu",(ulong *)&DAT_004a5f10);
    } while (iVar1 != 1);
    DAT_004a5f10 = DAT_004a5f10 << 10;
LAB_00438ac8:
    fclose(pFVar6);
    if (DAT_004a5f10 != 0) goto LAB_00438ae8;
    pcVar4 = "system statistic error -- cannot get real memory amount\n";
  }
  LogDebug(pcVar4);
LAB_00438ae8:
  pFVar6 = fopen64("/proc/stat","r");
  if (pFVar6 == (FILE *)0x0) {
    pcVar4 = "system statistic error -- cannot open /proc/stat\n";
  }
  else {
    DAT_004a60f8 = 0;
    do {
      pcVar4 = fgets(acStack_100,0x100,pFVar6);
      if (pcVar4 == (char *)0x0) break;
      iVar1 = sscanf(acStack_100,"btime %lu",(ulong *)&DAT_004a60f8);
    } while (iVar1 != 1);
    fclose(pFVar6);
    if (DAT_004a60f8 != 0) {
      return 1;
    }
    pcVar4 = "system statistic error -- cannot get system boot time\n";
  }
  LogDebug(pcVar4);
  return 1;
}

