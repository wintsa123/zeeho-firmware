// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011dd50
// address: 0x11dd50
// body: available
// range: 0x11dd50-0x11de27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0011dd50(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s;
  
  while( true ) {
    __s = param_1 + 1;
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return *param_2 == '\0';
    }
    if (cVar1 == '*') break;
    if (cVar1 == '?') {
      if (*param_2 == '\0') {
        return false;
      }
    }
    else if (*param_2 != cVar1) {
      return false;
    }
    param_2 = param_2 + 1;
    param_1 = __s;
  }
  if (param_1[1] != '\0') {
    pcVar3 = strchr(__s,0x2a);
    if (pcVar3 == (char *)0x0) {
      sVar4 = strlen(param_2);
      sVar5 = strlen(__s);
      if (sVar4 < sVar5) {
        return false;
      }
      param_2 = param_2 + (sVar4 - sVar5);
    }
    while( true ) {
      if (*param_2 == '\0') {
        return false;
      }
      iVar2 = FUN_0011dd50(__s,param_2);
      if (iVar2 != 0) break;
      param_2 = param_2 + 1;
    }
  }
  return true;
}

