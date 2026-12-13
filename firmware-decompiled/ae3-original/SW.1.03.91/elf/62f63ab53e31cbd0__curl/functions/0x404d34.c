// 功能：功能未能确认；可见返回表达式 pcVar2 + 1。
// rea decompile_all
// name: FUN_00404d34
// address: 0x404d34
// body: available
// range: 0x404d34-0x404e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00404d34(ulong *param_1,ulong *param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar2 = (char *)*param_1;
  if (*pcVar2 == '\"') {
    pcVar4 = (char *)0x0;
    pcVar3 = pcVar2 + 1;
    while (cVar1 = *pcVar3, cVar1 != '\0') {
      if (cVar1 == '\\') {
        if (pcVar3[1] != '\\' && pcVar3[1] != '\"') goto LAB_00404e18;
        if (pcVar4 == (char *)0x0) {
          pcVar4 = pcVar3;
        }
        pcVar3 = pcVar3 + 2;
      }
      else {
        if (cVar1 == '\"') {
          *param_2 = (ulong)pcVar3;
          if (pcVar4 != (char *)0x0) {
            pcVar3 = pcVar4;
            while( true ) {
              pcVar5 = pcVar3;
              if (*pcVar3 == '\\') {
                pcVar5 = pcVar3 + (pcVar3[1] == '\\' || pcVar3[1] == '\"');
              }
              pcVar3 = pcVar5 + 1;
              *pcVar4 = *pcVar5;
              if ((char *)*param_2 <= pcVar3) break;
              pcVar4 = pcVar4 + 1;
            }
            *param_2 = (ulong)(pcVar4 + 1);
          }
          for (; (cVar1 = *pcVar3, cVar1 != ';' && cVar1 != '\0' && (cVar1 != param_3));
              pcVar3 = pcVar3 + 1) {
          }
          *param_1 = (ulong)pcVar3;
          return pcVar2 + 1;
        }
LAB_00404e18:
        pcVar3 = pcVar3 + 1;
      }
    }
  }
  for (pcVar3 = pcVar2; (cVar1 = *pcVar3, cVar1 != ';' && cVar1 != '\0' && (param_3 != cVar1));
      pcVar3 = pcVar3 + 1) {
  }
  *param_2 = (ulong)pcVar3;
  *param_1 = (ulong)pcVar3;
  return pcVar2;
}

