// 功能：计算宽字符串长度。
// rea decompile_all
// name: wcslen
// address: 0x1803c0
// body: available
// range: 0x1803c0-0x180447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t wcslen(wchar_t *__s)

{
  wchar_t *pwVar1;
  size_t sVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  size_t sVar5;
  
  if (*__s == L'\0') {
    return 0;
  }
  if (__s[1] == L'\0') {
    return 1;
  }
  if (__s[2] == L'\0') {
    return 2;
  }
  pwVar4 = __s + 3;
  sVar5 = 0;
  do {
    sVar3 = sVar5 + 3;
    sVar2 = sVar5 + 6;
    if ((*pwVar4 == L'\0') || (sVar3 = sVar5 + 4, pwVar4[1] == L'\0')) {
      return sVar3;
    }
    if (pwVar4[2] == L'\0') {
      return sVar5 + 5;
    }
    pwVar1 = pwVar4 + 3;
    pwVar4 = pwVar4 + 4;
    sVar5 = sVar3;
  } while (*pwVar1 != L'\0');
  return sVar2;
}

