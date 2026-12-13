// 功能：功能未能确认；检查 __n 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: wcsncpy
// address: 0x1805e8
// body: available
// range: 0x1805e8-0x1806bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wchar_t * wcsncpy(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  wchar_t *pwVar1;
  long lVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  ulong uVar5;
  
  pwVar3 = __dest + -1;
  if (3 < __n) {
    uVar5 = __n >> 2;
    pwVar1 = __src;
    do {
      wVar4 = *pwVar1;
      uVar5 = uVar5 - 1;
      pwVar3[1] = wVar4;
      if (wVar4 == L'\0') {
        pwVar3 = pwVar3 + 1;
LAB_0018063c:
        lVar2 = (__n - 1) - ((long)pwVar3 - (long)__dest >> 2);
        goto joined_r0x001806a0;
      }
      wVar4 = pwVar1[1];
      pwVar3[2] = wVar4;
      if (wVar4 == L'\0') {
        pwVar3 = pwVar3 + 2;
        lVar2 = (__n - 1) - ((long)pwVar3 - (long)__dest >> 2);
        goto joined_r0x001806a0;
      }
      __src = pwVar1 + 4;
      wVar4 = pwVar1[2];
      pwVar3[3] = wVar4;
      if (wVar4 == L'\0') {
        pwVar3 = pwVar3 + 3;
        lVar2 = (__n - 1) - ((long)pwVar3 - (long)__dest >> 2);
        goto joined_r0x001806a0;
      }
      wVar4 = pwVar1[3];
      pwVar3 = pwVar3 + 4;
      *pwVar3 = wVar4;
      if (wVar4 == L'\0') goto LAB_0018063c;
      pwVar1 = __src;
    } while (uVar5 != 0);
  }
  if ((__n & 3) != 0) {
    wVar4 = *__src;
    lVar2 = (__n & 3) - 1;
    pwVar3 = pwVar3 + 1;
    *pwVar3 = wVar4;
    if (lVar2 != 0) {
      while (__src = __src + 1, wVar4 != L'\0') {
        wVar4 = *__src;
        lVar2 = lVar2 + -1;
        pwVar3 = pwVar3 + 1;
        *pwVar3 = wVar4;
        if (lVar2 == 0) {
          return __dest;
        }
      }
      do {
        pwVar3 = pwVar3 + 1;
        *pwVar3 = L'\0';
        lVar2 = lVar2 + -1;
joined_r0x001806a0:
      } while (lVar2 != 0);
    }
  }
  return __dest;
}

