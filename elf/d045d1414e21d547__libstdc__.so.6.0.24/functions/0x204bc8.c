// 功能：功能未能确认；可见对 _M_months_abbreviated、_M_months 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_monthname
// address: 0x204bc8
// body: available
// range: 0x204bc8-0x204ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_monthname(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_monthname(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  int local_f0;
  undefined4 local_ec;
  wchar_t *apwStack_e8 [12];
  wchar_t *apwStack_88 [12];
  undefined1 local_28 [16];
  ctype *local_18;
  __timepunct<wchar_t> *local_10;
  locale *local_8;
  
  local_100 = (undefined4)param_3;
  uStack_fc = (undefined4)((ulong)param_3 >> 0x20);
  local_118 = param_4;
  uStack_110 = param_5;
  local_108 = param_2;
  local_f8 = param_1;
  local_8 = (locale *)FUN_001f87c0(param_6);
  local_10 = (__timepunct<wchar_t> *)use_facet<std::__timepunct<wchar_t>>(local_8);
  local_18 = use_facet<std::ctype<wchar_t>>(local_8);
  __timepunct<wchar_t>::_M_months_abbreviated(local_10,apwStack_e8);
  __timepunct<wchar_t>::_M_months(local_10,apwStack_88);
  local_f0 = 0;
  local_28 = _M_extract_wday_or_month
                       (local_f8,local_108,CONCAT44(uStack_fc,local_100),local_118,uStack_110,
                        &local_ec,apwStack_e8,0xc,param_6,&local_f0);
  local_108 = local_28._0_8_;
  local_100 = local_28._8_4_;
  if (local_f0 == 0) {
    *(undefined4 *)(param_8 + 0x10) = local_ec;
  }
  else {
    FUN_0019c280(param_7,4);
  }
  cVar2 = FUN_00208084(&local_108,&local_118);
  if (cVar2 != '\0') {
    FUN_0019c280(param_7,2);
  }
  auVar1._8_4_ = local_100;
  auVar1._0_8_ = local_108;
  auVar1._12_4_ = uStack_fc;
  return auVar1;
}

