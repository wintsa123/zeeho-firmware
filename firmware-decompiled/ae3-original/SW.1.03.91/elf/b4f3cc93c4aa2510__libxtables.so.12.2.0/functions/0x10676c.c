// 功能：功能未能确认；可见对 strspn、putchar 的调用。
// rea decompile_all
// name: xtables_save_string
// address: 0x10676c
// body: available
// range: 0x10676c-0x10685f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1067c0 to 0x103220 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106818 to 0x1037a0 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xtables_save_string(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  
  sVar2 = strspn((char *)param_1,"_-0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ")
  ;
  if ((sVar2 != 0) && (param_1[sVar2] == 0)) {
    putchar(0x20);
    iVar1 = fputs((char *)param_1,_stdout);
    return iVar1;
  }
  printf(" \"");
  pbVar3 = (byte *)strpbrk((char *)param_1,"\"\\\'");
  while (pbVar3 != (byte *)0x0) {
    if (param_1 < pbVar3) {
      fwrite(param_1,1,(long)pbVar3 - (long)param_1,_stdout);
    }
    putchar(0x5c);
    param_1 = pbVar3 + 1;
    putchar((uint)*pbVar3);
    pbVar3 = (byte *)strpbrk((char *)param_1,"\"\\\'");
  }
  fputs((char *)param_1,_stdout);
  iVar1 = putchar(0x22);
  return iVar1;
}

