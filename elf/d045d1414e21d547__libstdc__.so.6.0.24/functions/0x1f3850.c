// 功能：功能未能确认；可见对 size、capacity 的调用。
// rea decompile_all
// name: std::wstring::_M_mutate
// address: 0x1f3850
// body: available
// range: 0x1f3850-0x1f3a63 inclusive
// range: 0x1f3a78-0x1f3a83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::_M_mutate(unsigned long, unsigned long, unsigned long) */

void __thiscall std::wstring::_M_mutate(wstring *this,ulong param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  _Rep *p_Var4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  long lVar7;
  long lVar8;
  allocator *paVar9;
  allocator aaStack_28 [8];
  _Rep *local_20;
  ulong local_18;
  ulong local_10;
  long local_8;
  
  local_8 = size(this);
  local_10 = (local_8 + param_3) - param_2;
  local_18 = (local_8 - param_1) - param_2;
  uVar3 = capacity(this);
  if (local_10 <= uVar3) {
    p_Var4 = (_Rep *)_M_rep(this);
    cVar2 = _Rep::_M_is_shared(p_Var4);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_001f38e4;
    }
  }
  bVar1 = true;
LAB_001f38e4:
  if (bVar1) {
    get_allocator();
    uVar3 = capacity(this);
                    /* try { // try from 001f3914 to 001f3917 has its CatchHandler @ 001f3a64 */
    local_20 = (_Rep *)_Rep::_S_create(local_10,uVar3,aaStack_28);
    if (param_1 != 0) {
      pwVar5 = (wchar_t *)_Rep::_M_refdata(local_20);
      pwVar6 = (wchar_t *)_M_data(this);
      _M_copy(pwVar5,pwVar6,param_1);
    }
    if (local_18 != 0) {
      lVar7 = _Rep::_M_refdata(local_20);
      lVar8 = _M_data(this);
      _M_copy((wchar_t *)(lVar7 + (param_1 + param_3) * 4),
              (wchar_t *)(lVar8 + (param_1 + param_2) * 4),local_18);
    }
    paVar9 = (allocator *)_M_rep(this);
    _Rep::_M_dispose(paVar9);
    pwVar5 = (wchar_t *)_Rep::_M_refdata(local_20);
    _M_data(this,pwVar5);
    allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_28);
  }
  else if ((local_18 != 0) && (param_2 != param_3)) {
    lVar7 = _M_data(this);
    lVar8 = _M_data(this);
    _M_move((wchar_t *)(lVar7 + (param_1 + param_3) * 4),
            (wchar_t *)(lVar8 + (param_1 + param_2) * 4),local_18);
  }
  p_Var4 = (_Rep *)_M_rep(this);
  _Rep::_M_set_length_and_sharable(p_Var4,local_10);
  return;
}

