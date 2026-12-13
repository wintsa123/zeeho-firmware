// 功能：功能未能确认；可见对 allocator、_S_empty_rep 的调用。
// rea decompile_all
// name: std::wstring::_S_construct<wchar_t*>
// address: 0x1c24ac
// body: available
// range: 0x1c24ac-0x1c25c7 inclusive
// range: 0x1c25ec-0x1c25f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* wchar_t* std::wstring::_S_construct<wchar_t*>(wchar_t*, wchar_t*, std::allocator<wchar_t> const&,
   std::forward_iterator_tag) */

wchar_t * std::wstring::_S_construct<wchar_t*>(wchar_t *param_1,wchar_t *param_2,allocator *param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  _Rep *this;
  wchar_t *pwVar4;
  allocator<wchar_t> aaStack_18 [8];
  _Rep *local_10;
  ulong local_8;
  
  bVar1 = false;
  if (param_1 == param_2) {
    allocator<wchar_t>::allocator(aaStack_18);
    bVar1 = true;
    cVar3 = FUN_001c25f8(param_3,aaStack_18);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_001c2510;
    }
  }
  bVar2 = false;
LAB_001c2510:
  if (bVar1) {
    allocator<wchar_t>::~allocator(aaStack_18);
  }
  if (bVar2) {
    this = (_Rep *)_S_empty_rep();
    pwVar4 = (wchar_t *)_Rep::_M_refdata(this);
  }
  else {
    cVar3 = FUN_001c2610(param_1);
    if ((cVar3 == '\0') || (param_1 == param_2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      __throw_logic_error("basic_string::_S_construct null not valid");
    }
    local_8 = distance<wchar_t*>(param_1,param_2);
    local_10 = (_Rep *)_Rep::_S_create(local_8,0,param_3);
    pwVar4 = (wchar_t *)_Rep::_M_refdata(local_10);
                    /* try { // try from 001c25ac to 001c25af has its CatchHandler @ 001c25c8 */
    _S_copy_chars(pwVar4,param_1,param_2);
    _Rep::_M_set_length_and_sharable(local_10,local_8);
    pwVar4 = (wchar_t *)_Rep::_M_refdata(local_10);
  }
  return pwVar4;
}

