// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00108a28
// address: 0x108a28
// body: available
// range: 0x108a28-0x108bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00108a28(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  undefined8 *puVar6;
  char *local_8;
  
  if ((DAT_0011bdd8 == (FILE *)0x0) &&
     (DAT_0011bdd8 = fopen64("/etc/ethertypes","r"), DAT_0011bdd8 == (FILE *)0x0)) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    do {
      do {
        do {
          pcVar2 = fgets(&DAT_0011bf18,0x2000,DAT_0011bdd8);
          if (pcVar2 == (char *)0x0) {
            return (undefined8 *)0x0;
          }
        } while ((*pcVar2 == '#') || (pcVar3 = strpbrk(pcVar2,"#\n"), pcVar3 == (char *)0x0));
        *pcVar3 = '\0';
        DAT_0011bf00 = pcVar2;
        pcVar2 = strpbrk(pcVar2," \t");
      } while (pcVar2 == (char *)0x0);
      *pcVar2 = '\0';
      do {
        pcVar2 = pcVar2 + 1;
      } while (*pcVar2 == ' ' || *pcVar2 == '\t');
      pcVar4 = strpbrk(pcVar2," \t");
      pcVar3 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar3 = pcVar4 + 1;
        *pcVar4 = '\0';
      }
      lVar5 = strtol(pcVar2,&local_8,0x10);
      DAT_0011bf10 = (int)lVar5;
    } while ((*local_8 != '\0') || (0xffc3 < DAT_0011bf10 - 0x3cU));
    puVar6 = &DAT_0011bde8;
    DAT_0011bf08 = &DAT_0011bde8;
    for (; (pcVar3 != (char *)0x0 && (cVar1 = *pcVar3, cVar1 != '\0')); pcVar3 = pcVar3 + 1) {
      if (cVar1 != ' ' && cVar1 != '\t') {
        if (puVar6 < (undefined8 *)0x11bef8) {
          *puVar6 = pcVar3;
          puVar6 = puVar6 + 1;
        }
        pcVar3 = strpbrk(pcVar3," \t");
        if (pcVar3 == (char *)0x0) break;
        *pcVar3 = '\0';
      }
    }
    *puVar6 = 0;
    puVar6 = &DAT_0011bf00;
  }
  return puVar6;
}

