// 功能：wstring：在末尾追加内容。
// rea decompile_all
// name: std::wstring::append
// address: 0x1f4cdc
// body: available
// range: 0x1f4cdc-0x1f4e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::append(wchar_t const*, unsigned long) */

wstring * __thiscall std::wstring::append(wstring *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  _Rep *p_Var6;
  long lVar7;
  wchar_t *local_20;
  
  if (param_2 == 0) {
    return this;
  }
  _M_check_length(this,0,param_2,"basic_string::append");
  lVar4 = size(this);
  uVar1 = param_2 + lVar4;
  uVar5 = capacity(this);
  if (uVar1 <= uVar5) {
    p_Var6 = (_Rep *)_M_rep(this);
    cVar3 = _Rep::_M_is_shared(p_Var6);
    if (cVar3 == '\0') {
      bVar2 = false;
      goto LAB_001f4d70;
    }
  }
  bVar2 = true;
LAB_001f4d70:
  local_20 = param_1;
  if (bVar2) {
    cVar3 = _M_disjunct(this,param_1);
    if (cVar3 == '\0') {
      lVar4 = _M_data(this);
      reserve(this,uVar1);
      lVar7 = _M_data(this);
      local_20 = (wchar_t *)(lVar7 + ((long)param_1 - lVar4 >> 2) * 4);
    }
    else {
      reserve(this,uVar1);
    }
  }
  lVar4 = _M_data(this);
  lVar7 = size(this);
  _M_copy((wchar_t *)(lVar4 + lVar7 * 4),local_20,param_2);
  p_Var6 = (_Rep *)_M_rep(this);
  _Rep::_M_set_length_and_sharable(p_Var6,uVar1);
  return this;
}

