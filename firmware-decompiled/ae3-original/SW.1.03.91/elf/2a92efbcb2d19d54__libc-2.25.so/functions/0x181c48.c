// 功能：功能未能确认；可见返回表达式 sVar4 + 1。
// rea decompile_all
// name: wcsnlen
// address: 0x181c48
// body: available
// range: 0x181c48-0x181ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  wchar_t *pwVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  
  if ((__maxlen == 0) || (*__s == L'\0')) {
    return 0;
  }
  if (__maxlen != 1) {
    if (__s[1] == L'\0') {
      return 1;
    }
    if (__maxlen != 2) {
      pwVar3 = __s + 2;
      sVar4 = 2;
      do {
        if (*pwVar3 == L'\0') {
          return sVar4;
        }
        if (__maxlen == 3) {
          return sVar4 + 1;
        }
        __maxlen = __maxlen - 4;
        if (pwVar3[1] == L'\0') {
          return sVar4 + 1;
        }
        if (__maxlen == 0) {
          return sVar4 + 2;
        }
        if (pwVar3[2] == L'\0') {
          return sVar4 + 2;
        }
        sVar2 = sVar4 + 3;
        if (__maxlen == 1) {
          return sVar2;
        }
        pwVar1 = pwVar3 + 3;
        sVar4 = sVar4 + 4;
        pwVar3 = pwVar3 + 4;
        if (*pwVar1 == L'\0') {
          return sVar2;
        }
      } while (__maxlen != 2);
      return sVar4;
    }
  }
  return __maxlen;
}

