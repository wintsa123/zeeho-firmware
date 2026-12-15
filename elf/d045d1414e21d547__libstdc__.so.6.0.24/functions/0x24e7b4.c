// 功能：功能未能确认；可见对 _M_put 的调用。
// rea decompile_all
// name: std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x24e7b4
// body: available
// range: 0x24e7b4-0x24e893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   tm const*, char, char) const */

void std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,tm *param_6,byte param_7,byte param_8)

{
  undefined4 uVar1;
  wchar_t local_230;
  uint local_22c;
  uint local_228;
  undefined4 local_224;
  wchar_t awStack_220 [128];
  undefined8 local_20;
  __timepunct<wchar_t> *local_18;
  ctype *local_10;
  locale *local_8;
  
  local_8 = (locale *)FUN_001f87c0(param_4);
  local_10 = use_facet<std::ctype<wchar_t>>(local_8);
  local_18 = (__timepunct<wchar_t> *)use_facet<std::__timepunct<wchar_t>>(local_8);
  local_20 = 0x80;
  local_230 = FUN_00208484(local_10,0x25);
  if (param_8 == 0) {
    local_228 = 0;
    param_8 = param_7;
  }
  else {
    local_228 = (uint)param_7;
    local_224 = 0;
  }
  local_22c = (uint)param_8;
  __timepunct<wchar_t>::_M_put(local_18,awStack_220,0x80,&local_230,param_6);
  uVar1 = FUN_001cda00(awStack_220);
  FUN_002081e0(param_2,param_3,awStack_220,uVar1);
  return;
}

