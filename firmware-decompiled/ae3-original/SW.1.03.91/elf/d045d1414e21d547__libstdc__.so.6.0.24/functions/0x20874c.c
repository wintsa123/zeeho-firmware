// 功能：功能未能确认；可见对 std::locale::id::id 的调用。
// rea decompile_all
// name: FUN_0020874c
// address: 0x20874c
// body: available
// range: 0x20874c-0x208923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020874c(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    if ((std::__cxx11::moneypunct<wchar_t,false>::id & 1) == 0) {
      std::__cxx11::moneypunct<wchar_t,false>::id = 1;
      std::locale::id::id((id *)&std::__cxx11::moneypunct<wchar_t,false>::id);
    }
    if ((std::__cxx11::moneypunct<wchar_t,true>::id & 1) == 0) {
      std::__cxx11::moneypunct<wchar_t,true>::id = 1;
      std::locale::id::id((id *)&std::__cxx11::moneypunct<wchar_t,true>::id);
    }
    if ((std::__cxx11::
         money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id & 1) ==
        0) {
      std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      id = 1;
      std::locale::id::id((id *)&std::__cxx11::
                                 money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                 ::id);
    }
    if ((std::__cxx11::
         money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id & 1) ==
        0) {
      std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      id = 1;
      std::locale::id::id((id *)&std::__cxx11::
                                 money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                 ::id);
    }
    if ((std::__cxx11::numpunct<wchar_t>::id & 1) == 0) {
      std::__cxx11::numpunct<wchar_t>::id = 1;
      std::locale::id::id((id *)&std::__cxx11::numpunct<wchar_t>::id);
    }
    if ((std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
         ::id & 1) == 0) {
      std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      id = 1;
      std::locale::id::id((id *)&std::__cxx11::
                                 time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                 ::id);
    }
    if ((std::__cxx11::messages<wchar_t>::id & 1) == 0) {
      std::__cxx11::messages<wchar_t>::id = 1;
      std::locale::id::id((id *)&std::__cxx11::messages<wchar_t>::id);
    }
    if ((std::__cxx11::collate<wchar_t>::id & 1) == 0) {
      std::__cxx11::collate<wchar_t>::id = 1;
      std::locale::id::id((id *)&std::__cxx11::collate<wchar_t>::id);
    }
  }
  return;
}

