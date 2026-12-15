// 功能：功能未能确认。
// rea decompile_all
// name: wcsncmp
// address: 0x180500
// body: available
// range: 0x180500-0x1805e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wcsncmp(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  long lVar5;
  ulong uVar6;
  wchar_t wVar7;
  
  if (3 < __n) {
    uVar6 = __n >> 2;
    pwVar1 = __s1;
    pwVar3 = __s2;
    do {
      wVar4 = *pwVar1;
      wVar7 = *pwVar3;
      if (wVar4 == L'\0' || wVar4 != wVar7) {
LAB_00180570:
        iVar2 = -(uint)((uint)wVar4 < (uint)wVar7);
        if ((uint)wVar7 < (uint)wVar4) {
          iVar2 = 1;
        }
        return iVar2;
      }
      wVar4 = pwVar1[1];
      wVar7 = pwVar3[1];
      if (wVar4 == L'\0' || wVar4 != wVar7) goto LAB_00180570;
      __s1 = pwVar1 + 4;
      __s2 = pwVar3 + 4;
      wVar4 = pwVar1[2];
      wVar7 = pwVar3[2];
      if (wVar4 == L'\0' || wVar4 != wVar7) goto LAB_00180570;
      wVar4 = pwVar1[3];
      wVar7 = pwVar3[3];
      if (wVar4 == L'\0' || wVar4 != wVar7) goto LAB_00180570;
      uVar6 = uVar6 - 1;
      pwVar1 = __s1;
      pwVar3 = __s2;
    } while (uVar6 != 0);
    __n = __n & 3;
  }
  if (__n == 0) {
    return 0;
  }
  wVar4 = *__s1;
  wVar7 = *__s2;
  lVar5 = 4;
  if (wVar4 != L'\0' && wVar7 == wVar4) {
    do {
      if (lVar5 == __n * 4) {
        return 0;
      }
      wVar4 = *(wchar_t *)((long)__s1 + lVar5);
      wVar7 = *(wchar_t *)((long)__s2 + lVar5);
      lVar5 = lVar5 + 4;
    } while (wVar4 != L'\0' && wVar4 == wVar7);
  }
  iVar2 = -(uint)((uint)wVar4 < (uint)wVar7);
  if ((uint)wVar7 < (uint)wVar4) {
    iVar2 = 1;
  }
  return iVar2;
}

