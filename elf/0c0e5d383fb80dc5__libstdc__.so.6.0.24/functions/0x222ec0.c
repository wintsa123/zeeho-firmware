// 功能：功能未能确认；可见对 _M_compare、wcslen 的调用。
// rea decompile_all
// name: std::collate<wchar_t>::do_compare
// address: 0x222ec0
// body: available
// range: 0x222ec0-0x223023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00222ef8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*)
   const */

int __thiscall
std::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_8 [8];
  
  pwVar2 = std::wstring::_S_construct<wchar_t_const*>(this,param_2,auStack_8,0,param_4,param_1);
                    /* try { // try from 00222f10 to 00222f13 has its CatchHandler @ 00223024 */
  pwVar3 = std::wstring::_S_construct<wchar_t_const*>(pwVar2,param_4,auStack_8,0);
  lVar7 = *(long *)(pwVar2 + -6);
  lVar8 = *(long *)(pwVar3 + -6);
  pwVar5 = pwVar2;
  pwVar6 = pwVar3;
  do {
    iVar1 = _M_compare(this,pwVar5,pwVar6);
    if (iVar1 != 0) {
joined_r0x00222ff0:
      if (pwVar3 != (wchar_t *)&DAT_00293bf0) {
        FUN_00222e78(pwVar3 + -6,auStack_8);
      }
      if (pwVar2 != (wchar_t *)&DAT_00293bf0) {
        FUN_00222e78(pwVar2 + -6,auStack_8);
      }
      return iVar1;
    }
    sVar4 = wcslen(pwVar5);
    pwVar5 = pwVar5 + sVar4;
    sVar4 = wcslen(pwVar6);
    pwVar6 = pwVar6 + sVar4;
    if (pwVar2 + lVar7 == pwVar5 && pwVar3 + lVar8 == pwVar6) goto joined_r0x00222ff0;
    if (pwVar2 + lVar7 == pwVar5) {
      iVar1 = -1;
      goto joined_r0x00222ff0;
    }
    if (pwVar3 + lVar8 == pwVar6) {
      iVar1 = 1;
      goto joined_r0x00222ff0;
    }
    pwVar5 = pwVar5 + 1;
    pwVar6 = pwVar6 + 1;
  } while( true );
}

