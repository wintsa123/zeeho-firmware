// 功能：功能未能确认；可见对 strncmp、crypt_r 的调用。
// rea decompile_all
// name: fcrypt
// address: 0x1010b0
// body: available
// range: 0x1010b0-0x10116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101120 to 0x100ec0 crypt_r (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101134 to 0x102a18 FUN_00102a18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101154 to 0x1016d8 FUN_001016d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101168 to 0x101fd8 FUN_00101fd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * fcrypt(char *__key,char *__salt)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = strncmp("$1$",__salt,3);
  if ((iVar2 == 0) && (cVar1 = FUN_00100d40(), cVar1 == '\0')) {
    pcVar3 = (char *)FUN_001016d8(__key,__salt);
    return pcVar3;
  }
  iVar2 = strncmp("$5$",__salt,3);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_00101fd8(__key,__salt);
    return pcVar3;
  }
  iVar2 = strncmp("$6$",__salt,3);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_00102a18(__key,__salt);
    return pcVar3;
  }
  pcVar3 = (char *)crypt_r(__key,__salt,&DAT_00125118);
  return pcVar3;
}

