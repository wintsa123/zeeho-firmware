// 功能：功能未能确认；可见对 strdup、strchr 的调用。
// rea decompile_all
// name: FUN_00101440
// address: 0x101440
// body: available
// range: 0x101440-0x101517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5d5e3e5aaaed6c9253996cfbfdcc8b6595c46e620c2e9530d00f1dd0b6448d4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101490 to 0x1010b0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101440(char *param_1,ushort *param_2)

{
  ushort uVar1;
  char *__s;
  char *pcVar2;
  
  __s = strdup(param_1);
  pcVar2 = strchr(__s,0x3a);
  if (pcVar2 == (char *)0x0) {
    uVar1 = xtables_parse_port(__s,&DAT_001022d3);
    *param_2 = uVar1;
    param_2[1] = uVar1;
  }
  else {
    *pcVar2 = '\0';
    if (*__s == '\0') goto LAB_00101508;
    uVar1 = xtables_parse_port(__s,&DAT_001022d3);
    while( true ) {
      *param_2 = uVar1;
      if (pcVar2[1] == '\0') {
        uVar1 = 0xffff;
      }
      else {
        uVar1 = xtables_parse_port(pcVar2 + 1,&DAT_001022d3);
      }
      param_2[1] = uVar1;
      if (*param_2 <= uVar1) break;
      (**(code **)(_xt_params + 0x28))(2,"invalid portrange (min > max)");
LAB_00101508:
      uVar1 = 0;
    }
  }
  free(__s);
  return;
}

