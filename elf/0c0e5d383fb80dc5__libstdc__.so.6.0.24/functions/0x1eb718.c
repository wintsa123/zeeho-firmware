// 功能：功能未能确认；可见对 locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x1eb718
// body: available
// range: 0x1eb718-0x1eb7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined1  [16]
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
          ,char param_6,undefined8 param_7,_Ios_Iostate *param_8,longdouble *param_9)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  __locale_struct *local_28;
  char *local_20;
  undefined8 uStack_18;
  char local_10 [16];
  
  local_20 = local_10;
  local_10[0] = '\0';
  uStack_18 = 0;
  if (param_6 == '\0') {
    auVar2 = _M_extract<false>();
  }
  else {
                    /* try { // try from 001eb75c to 001eb7bf has its CatchHandler @ 001eb7c4 */
    auVar2 = _M_extract<true>();
  }
  pcVar1 = local_20;
  local_28 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_9,param_8,&local_28);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  auVar2._8_8_ = param_3 & 0xffffffff00000000 | auVar2._8_8_ & 0xffffffff;
  return auVar2;
}

