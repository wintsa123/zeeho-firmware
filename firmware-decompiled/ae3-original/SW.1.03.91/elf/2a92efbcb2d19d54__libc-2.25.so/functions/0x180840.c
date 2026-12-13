// 功能：功能未能确认。
// rea decompile_all
// name: wcsstr
// address: 0x180840
// body: available
// range: 0x180840-0x180953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wchar_t * wcsstr(wchar_t *__haystack,wchar_t *__needle)

{
  wchar_t wVar1;
  wchar_t wVar2;
  bool bVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  
  wVar1 = *__needle;
  if (wVar1 == L'\0') {
    return __haystack;
  }
  pwVar6 = __haystack + -1;
  while( true ) {
    pwVar4 = pwVar6 + 1;
    if (pwVar6[1] == L'\0') {
      return (wchar_t *)0x0;
    }
    if (wVar1 == pwVar6[1]) break;
    pwVar6 = pwVar4;
  }
  wVar2 = __needle[1];
  if (wVar2 == L'\0') {
    return pwVar4;
  }
  wVar5 = pwVar6[2];
  do {
    pwVar6 = pwVar4 + 1;
    if (wVar5 == L'\0') {
      return (wchar_t *)0x0;
    }
    if (wVar2 == wVar5) {
      wVar5 = __needle[2];
      if (pwVar4[2] != wVar5) goto LAB_001808d0;
      if (wVar5 == L'\0') {
        return pwVar4;
      }
      wVar5 = __needle[3];
      if (wVar5 != pwVar4[3]) goto LAB_001808d0;
      if (wVar5 == L'\0') {
        return pwVar4;
      }
      pwVar8 = pwVar4 + 4;
      wVar5 = __needle[4];
      pwVar7 = __needle + 4;
      if (wVar5 == pwVar4[4]) break;
      goto LAB_001808d0;
    }
    while( true ) {
      pwVar4 = pwVar6;
      bVar3 = wVar5 == wVar1;
      wVar5 = pwVar4[1];
      if (bVar3) break;
      if (wVar5 == L'\0') {
        return (wchar_t *)0x0;
      }
      pwVar6 = pwVar4 + 1;
LAB_001808a4:
      if (wVar1 == wVar5) {
        wVar5 = pwVar6[1];
        pwVar4 = pwVar6;
        break;
      }
      wVar5 = pwVar4[2];
      pwVar6 = pwVar4 + 2;
      if (wVar5 == L'\0') {
        return (wchar_t *)0x0;
      }
    }
  } while( true );
  while( true ) {
    if (wVar5 == L'\0') {
      return pwVar4;
    }
    pwVar8 = pwVar8 + 2;
    pwVar7 = pwVar7 + 2;
    wVar5 = *pwVar7;
    if (*pwVar8 != wVar5) break;
    if (wVar5 == L'\0') {
      return pwVar4;
    }
    wVar5 = pwVar7[1];
    if (pwVar8[1] != wVar5) break;
  }
LAB_001808d0:
  if (wVar5 == L'\0') {
    return pwVar4;
  }
  wVar5 = wVar2;
  goto LAB_001808a4;
}

