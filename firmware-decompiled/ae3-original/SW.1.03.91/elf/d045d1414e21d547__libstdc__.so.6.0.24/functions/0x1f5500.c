// 功能：wstring：插入元素。
// rea decompile_all
// name: std::wstring::insert
// address: 0x1f5500
// body: available
// range: 0x1f5500-0x1f56e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::insert(unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::wstring::insert(wstring *this,ulong param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  bool bVar3;
  char cVar4;
  _Rep *this_00;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  _M_check(this,param_1,"basic_string::insert");
  _M_check_length(this,0,param_3,"basic_string::insert");
  cVar4 = _M_disjunct(this,param_2);
  if (cVar4 == '\0') {
    this_00 = (_Rep *)_M_rep(this);
    cVar4 = _Rep::_M_is_shared(this_00);
    if (cVar4 == '\0') {
      bVar3 = false;
      goto LAB_001f558c;
    }
  }
  bVar3 = true;
LAB_001f558c:
  if (bVar3) {
    this = (wstring *)_M_replace_safe(this,param_1,0,param_2,param_3);
  }
  else {
    lVar5 = _M_data(this);
    _M_mutate(this,param_1,0,param_3);
    lVar6 = _M_data(this);
    pwVar1 = (wchar_t *)(lVar6 + ((long)param_2 - lVar5 >> 2) * 4);
    lVar5 = _M_data(this);
    pwVar2 = (wchar_t *)(lVar5 + param_1 * 4);
    if (pwVar2 < pwVar1 + param_3) {
      if (pwVar1 < pwVar2) {
        uVar7 = (long)pwVar2 - (long)pwVar1 >> 2;
        _M_copy(pwVar2,pwVar1,uVar7);
        _M_copy(pwVar2 + uVar7,pwVar2 + param_3,param_3 - uVar7);
      }
      else {
        _M_copy(pwVar2,pwVar1 + param_3,param_3);
      }
    }
    else {
      _M_copy(pwVar2,pwVar1,param_3);
    }
  }
  return this;
}

