// 功能：功能未能确认；可见对 DataMemoryBarrier、readlink 的调用。
// rea decompile_all
// name: FUN_00110808
// address: 0x110808
// body: available
// range: 0x110808-0x110927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00110808(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  size_t __size;
  
  do {
    DataMemoryBarrier(2,3);
    pcVar5 = DAT_001455d8;
    if (DAT_001455d8 != (char *)0x0) {
LAB_0011091c:
      if (*pcVar5 == '\0') {
LAB_00110900:
        pcVar5 = (char *)0x0;
      }
      return pcVar5;
    }
    __size = 0x1000;
    while (pcVar3 = malloc(__size), pcVar3 != (char *)0x0) {
      uVar4 = readlink("/proc/self/exe",pcVar3,__size - 1);
      if ((long)uVar4 < 0) {
        free(pcVar3);
        pcVar3 = (char *)0x0;
        break;
      }
      if (uVar4 < __size - 1) {
        pcVar3[uVar4] = '\0';
        pcVar6 = strrchr(pcVar3,0x2f);
        pcVar5 = pcVar3;
        if (pcVar6 != (char *)0x0) {
          pcVar5 = pcVar6 + 1;
        }
        pcVar5 = strdup(pcVar5);
        if (pcVar5 != (char *)0x0) goto LAB_001108e0;
        break;
      }
      __size = __size << 1;
      free(pcVar3);
    }
    pcVar5 = strdup("");
    if (pcVar3 != (char *)0x0) {
LAB_001108e0:
      free(pcVar3);
    }
    do {
      pcVar3 = DAT_001455d8;
      if (DAT_001455d8 != (char *)0x0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x1455d8,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_001455d8 = pcVar5;
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (pcVar3 == (char *)0x0) {
      if (pcVar5 == (char *)0x0) goto LAB_00110900;
      goto LAB_0011091c;
    }
    free(pcVar5);
  } while( true );
}

