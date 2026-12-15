// 功能：功能未能确认；可见对 _M_rep、get_allocator 的调用。
// rea decompile_all
// name: std::wstring::assign
// address: 0x1f5044
// body: available
// range: 0x1f5044-0x1f5107 inclusive
// range: 0x1f5124-0x1f512f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::assign(std::wstring const&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  long lVar1;
  long lVar2;
  _Rep *this_00;
  allocator *paVar3;
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  wchar_t *local_8;
  
  lVar1 = _M_rep(this);
  lVar2 = _M_rep(param_1);
  if (lVar1 != lVar2) {
    get_allocator();
    this_00 = (_Rep *)_M_rep(param_1);
    get_allocator();
                    /* try { // try from 001f50c0 to 001f50c3 has its CatchHandler @ 001f5108 */
    local_8 = (wchar_t *)_Rep::_M_grab(this_00,aaStack_18,aaStack_10);
    allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_10);
    paVar3 = (allocator *)_M_rep(this);
    _Rep::_M_dispose(paVar3);
    _M_data(this,local_8);
    allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_18);
  }
  return this;
}

