// 功能：功能未能确认；可见对 ns_samename 的调用。
// rea decompile_all
// name: FUN_0010ab70
// address: 0x10ab70
// body: available
// range: 0x10ab70-0x10ac37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010ab70(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  cVar4 = *param_1;
  pcVar2 = param_1;
joined_r0x0010ab90:
  do {
    if (cVar4 == '\0') {
LAB_0010ac04:
      return pcVar2 + -(long)param_1;
    }
    pcVar5 = pcVar2;
    cVar3 = cVar4;
    if (param_2 != (char *)0x0) {
      iVar1 = ns_samename(pcVar2,param_2);
      if (iVar1 == 1) {
        return pcVar2 + (-(ulong)(param_1 < pcVar2) - (long)param_1);
      }
      cVar3 = *pcVar2;
      if (*pcVar2 == '\0') goto LAB_0010ac04;
    }
    do {
      while( true ) {
        pcVar2 = pcVar5 + 1;
        cVar4 = *pcVar2;
        if (cVar3 != '\\') break;
        if (cVar4 == '\0') goto joined_r0x0010ab90;
        pcVar2 = pcVar5 + 2;
        pcVar5 = pcVar2;
        cVar3 = *pcVar2;
        if (*pcVar2 == '\0') goto LAB_0010abf4;
      }
      if (cVar3 == '.') goto joined_r0x0010ab90;
      pcVar5 = pcVar2;
      cVar3 = cVar4;
    } while (cVar4 != '\0');
LAB_0010abf4:
    cVar4 = '\0';
  } while( true );
}

