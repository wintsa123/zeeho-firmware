// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x248af0
// body: available
// range: 0x248af0-0x248bcb inclusive
// range: 0x248be0-0x248beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,_Ios_Iostate *param_7,longdouble *param_8)

{
  undefined1 auVar1 [16];
  char cVar2;
  char *pcVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  string asStack_20 [8];
  undefined1 local_18 [16];
  __locale_struct *local_8;
  
  local_30 = (undefined4)param_3;
  uStack_2c = (undefined4)((ulong)param_3 >> 0x20);
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_2;
  local_28 = param_1;
  std::string::string(asStack_20);
                    /* try { // try from 00248b24 to 00248b9b has its CatchHandler @ 00248bcc */
  std::string::reserve(asStack_20,0x20);
  local_18 = _M_extract_float(local_28,local_38,CONCAT44(uStack_2c,local_30),local_48,uStack_40,
                              param_6,param_7,asStack_20);
  local_38 = local_18._0_8_;
  local_30 = local_18._8_4_;
  pcVar3 = (char *)std::string::c_str(asStack_20);
  local_8 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar3,param_8,param_7,&local_8);
  cVar2 = FUN_00208084(&local_38,&local_48);
  if (cVar2 != '\0') {
    FUN_0019c280(param_7,2);
  }
  auVar1._8_4_ = local_30;
  auVar1._0_8_ = local_38;
  auVar1._12_4_ = uStack_2c;
  std::string::~string(asStack_20);
  return auVar1;
}

