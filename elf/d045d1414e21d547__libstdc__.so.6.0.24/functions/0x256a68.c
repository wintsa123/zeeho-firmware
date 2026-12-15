// 功能：功能未能确认；可见对 _M_check_length、size 的调用。
// rea decompile_all
// name: std::__cxx11::wstring::_M_replace
// address: 0x256a68
// body: available
// range: 0x256a68-0x256d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::_M_replace(unsigned long, unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace
          (wstring *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  wchar_t *pwVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  _M_check_length(this,param_2,param_4,"basic_string::_M_replace");
  lVar3 = size(this);
  uVar4 = (lVar3 + param_4) - param_2;
  uVar5 = capacity(this);
  if (uVar5 < uVar4) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
  }
  else {
    lVar6 = _M_data(this);
    pwVar1 = (wchar_t *)(lVar6 + param_1 * 4);
    uVar5 = (lVar3 - param_1) - param_2;
    cVar2 = _M_disjunct(this,param_3);
    if (cVar2 == '\0') {
      if ((param_4 != 0) && (param_4 <= param_2)) {
        _S_move(pwVar1,param_3,param_4);
      }
      if ((uVar5 != 0) && (param_2 != param_4)) {
        _S_move(pwVar1 + param_4,pwVar1 + param_2,uVar5);
      }
      if (param_2 < param_4) {
        if (pwVar1 + param_2 < param_3 + param_4) {
          if (param_3 < pwVar1 + param_2) {
            uVar5 = (long)((long)pwVar1 + (param_2 * 4 - (long)param_3)) >> 2;
            _S_move(pwVar1,param_3,uVar5);
            _S_copy(pwVar1 + uVar5,pwVar1 + param_4,param_4 - uVar5);
          }
          else {
            _S_copy(pwVar1,param_3 + (param_4 - param_2),param_4);
          }
        }
        else {
          _S_move(pwVar1,param_3,param_4);
        }
      }
    }
    else {
      if ((uVar5 != 0) && (param_2 != param_4)) {
        _S_move(pwVar1 + param_4,pwVar1 + param_2,uVar5);
      }
      if (param_4 != 0) {
        _S_copy(pwVar1,param_3,param_4);
      }
    }
  }
  _M_set_length(this,uVar4);
  return this;
}

