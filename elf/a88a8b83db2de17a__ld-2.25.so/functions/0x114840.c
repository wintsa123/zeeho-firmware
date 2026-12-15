// 功能：功能未能确认。
// rea decompile_all
// name: unsetenv
// address: 0x114840
// body: available
// range: 0x114840-0x1148b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int unsetenv(char *__name)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  char *pcVar6;
  long *plVar7;
  
  plVar7 = environ;
  do {
    pcVar6 = (char *)*plVar7;
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    while( true ) {
      cVar5 = *pcVar6;
      cVar2 = *__name;
      if (cVar5 == cVar2) {
        lVar3 = 0;
        do {
          if (cVar5 == '\0') goto LAB_00114884;
          lVar3 = lVar3 + 1;
          cVar5 = pcVar6[lVar3];
          cVar2 = __name[lVar3];
        } while (cVar5 == cVar2);
      }
      if ((cVar2 == '\0') && (cVar5 == '=')) break;
LAB_00114884:
      plVar7 = plVar7 + 1;
      pcVar6 = (char *)*plVar7;
      if (pcVar6 == (char *)0x0) {
        return 0;
      }
    }
    plVar4 = plVar7;
    do {
      plVar1 = plVar4 + 1;
      *plVar4 = *plVar1;
      plVar4 = plVar4 + 1;
    } while (*plVar1 != 0);
  } while( true );
}

