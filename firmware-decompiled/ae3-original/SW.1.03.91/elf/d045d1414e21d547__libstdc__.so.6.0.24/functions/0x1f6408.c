// 功能：wstring：交换对象内容。
// rea decompile_all
// name: std::wstring::swap
// address: 0x1f6408
// body: available
// range: 0x1f6408-0x1f659f inclusive
// range: 0x1f65e0-0x1f65eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::swap(std::wstring&) */

void __thiscall std::wstring::swap(wstring *this,wstring *param_1)

{
  char cVar1;
  _Rep *p_Var2;
  wchar_t *pwVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  wstring awStack_38 [8];
  wstring awStack_30 [8];
  allocator<wchar_t> aaStack_28 [8];
  allocator<wchar_t> aaStack_20 [8];
  allocator<wchar_t> aaStack_18 [8];
  allocator<wchar_t> aaStack_10 [8];
  wchar_t *local_8;
  
  p_Var2 = (_Rep *)_M_rep(this);
  cVar1 = _Rep::_M_is_leaked(p_Var2);
  if (cVar1 != '\0') {
    p_Var2 = (_Rep *)_M_rep(this);
    _Rep::_M_set_sharable(p_Var2);
  }
  p_Var2 = (_Rep *)_M_rep(param_1);
  cVar1 = _Rep::_M_is_leaked(p_Var2);
  if (cVar1 != '\0') {
    p_Var2 = (_Rep *)_M_rep(param_1);
    _Rep::_M_set_sharable(p_Var2);
  }
  get_allocator();
  get_allocator();
  cVar1 = FUN_001c25f8(aaStack_28,aaStack_20);
  allocator<wchar_t>::~allocator(aaStack_20);
  allocator<wchar_t>::~allocator(aaStack_28);
  if (cVar1 == '\0') {
    uVar4 = _M_ibegin(this);
    uVar5 = _M_iend(this);
    get_allocator();
                    /* try { // try from 001f6518 to 001f651b has its CatchHandler @ 001f65a0 */
    wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>(awStack_30,uVar4,uVar5,aaStack_18);
    allocator<wchar_t>::~allocator(aaStack_18);
    uVar4 = _M_ibegin(param_1);
    uVar5 = _M_iend(param_1);
    get_allocator();
                    /* try { // try from 001f6560 to 001f6563 has its CatchHandler @ 001f65b4 */
    wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>(awStack_38,uVar4,uVar5,aaStack_10);
    allocator<wchar_t>::~allocator(aaStack_10);
                    /* try { // try from 001f6578 to 001f658b has its CatchHandler @ 001f65c4 */
    operator=(this,awStack_38);
    operator=(param_1,awStack_30);
    ~wstring(awStack_38);
    ~wstring(awStack_30);
  }
  else {
    local_8 = (wchar_t *)_M_data(this);
    pwVar3 = (wchar_t *)_M_data(param_1);
    _M_data(this,pwVar3);
    _M_data(param_1,local_8);
  }
  return;
}

