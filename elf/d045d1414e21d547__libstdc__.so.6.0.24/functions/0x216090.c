// 功能：功能未能确认；可见将 0 写入 this 偏移 0xf0 处的操作。
// rea decompile_all
// name: std::wios::_M_cache_locale
// address: 0x216090
// body: available
// range: 0x216090-0x216183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wios::_M_cache_locale(std::locale const&) */

void __thiscall std::wios::_M_cache_locale(wios *this,locale *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  num_put *pnVar3;
  num_get *pnVar4;
  
  bVar1 = has_facet<std::ctype<wchar_t>>(param_1);
  if (bVar1) {
    use_facet<std::ctype<wchar_t>>(param_1);
    uVar2 = FUN_002163b0();
    *(undefined8 *)(this + 0xf0) = uVar2;
  }
  else {
    *(undefined8 *)(this + 0xf0) = 0;
  }
  bVar1 = has_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                    (param_1);
  if (bVar1) {
    pnVar3 = use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                       (param_1);
    pnVar3 = __addressof<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>const>
                       (pnVar3);
    *(num_put **)(this + 0xf8) = pnVar3;
  }
  else {
    *(undefined8 *)(this + 0xf8) = 0;
  }
  bVar1 = has_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                    (param_1);
  if (bVar1) {
    pnVar4 = use_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                       (param_1);
    pnVar4 = __addressof<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>const>
                       (pnVar4);
    *(num_get **)(this + 0x100) = pnVar4;
  }
  else {
    *(undefined8 *)(this + 0x100) = 0;
  }
  return;
}

