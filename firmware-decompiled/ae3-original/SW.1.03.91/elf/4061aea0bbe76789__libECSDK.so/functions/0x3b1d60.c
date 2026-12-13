// 功能：功能未能确认；可见对 _M_compare、wcslen 的调用。
// rea decompile_all
// name: std::__cxx11::collate<wchar_t>::do_compare
// address: 0x3b1d60
// body: available
// range: 0x3b1d60-0x3b1e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

int __thiscall
std::__cxx11::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *local_40;
  long lStack_38;
  wchar_t awStack_30 [4];
  wchar_t *local_20;
  long lStack_18;
  wchar_t awStack_10 [4];
  
  local_40 = awStack_30;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_40,param_1,param_2,0);
  local_20 = awStack_10;
                    /* try { // try from 003b1db4 to 003b1db7 has its CatchHandler @ 003b1e80 */
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_20,param_3,param_4,0);
  pwVar1 = local_40 + lStack_38;
  pwVar2 = local_20 + lStack_18;
  pwVar5 = local_40;
  pwVar6 = local_20;
  do {
    iVar3 = _M_compare(this,pwVar5,pwVar6);
    if (iVar3 != 0) {
LAB_003b1e28:
      if (local_20 != awStack_10) {
        operator_delete(local_20);
      }
      if (local_40 != awStack_30) {
        operator_delete(local_40);
      }
      return iVar3;
    }
    sVar4 = wcslen(pwVar5);
    pwVar5 = pwVar5 + sVar4;
    sVar4 = wcslen(pwVar6);
    pwVar6 = pwVar6 + sVar4;
    if (pwVar1 == pwVar5 && pwVar2 == pwVar6) goto LAB_003b1e28;
    if (pwVar1 == pwVar5) {
      iVar3 = -1;
      goto LAB_003b1e28;
    }
    if (pwVar2 == pwVar6) {
      iVar3 = 1;
      goto LAB_003b1e28;
    }
    pwVar5 = pwVar5 + 1;
    pwVar6 = pwVar6 + 1;
  } while( true );
}

