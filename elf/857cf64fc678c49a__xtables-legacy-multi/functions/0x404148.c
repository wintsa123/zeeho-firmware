// 功能：功能未能确认；可见对 strncpy、strcmp 的调用。
// rea decompile_all
// name: FUN_00404148
// address: 0x404148
// body: available
// range: 0x404148-0x40423b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404238 to 0x4032b0 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404148(char *param_1,char *param_2,undefined8 *param_3,uint param_4)

{
  int iVar1;
  
  if (DAT_00421ef2 != '\0') {
    FUN_00403ab4();
  }
  strncpy(&DAT_00421ef2,param_1,0x20);
  DAT_00421f12 = 0;
  printf("    <chain ");
  FUN_00403a78("name",&DAT_00421ef2);
  iVar1 = strcmp(param_2,"-");
  if (iVar1 != 0) {
    FUN_00403a78("policy",param_2);
  }
  printf("%s=\"%lld\" ","packet-count",*param_3);
  printf("%s=\"%lld\" ","byte-count",param_3[1]);
  if ((param_4 & 0xff) != 0) {
    putchar(param_4 & 0xff);
    DAT_00421ef2 = '\0';
  }
  iVar1 = puts(">");
  return iVar1;
}

