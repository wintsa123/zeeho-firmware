// 功能：功能未能确认；可见对 __cxx11::string::string、__cxx11::string::size 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x2018f0
// body: available
// range: 0x2018f0-0x201a27 inclusive
// range: 0x201a3c-0x201a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::wstring&) const */

undefined1  [16]
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,char param_6,undefined8 param_7,undefined8 param_8,wstring *param_9)

{
  undefined1 auVar1 [16];
  ctype *pcVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined4 uStack_5c;
  string asStack_48 [32];
  undefined1 local_28 [16];
  ulong local_18;
  ctype *local_10;
  locale *local_8;
  
  uStack_5c = (undefined4)((ulong)param_3 >> 0x20);
  local_8 = (locale *)FUN_001f87c0(param_7);
  local_10 = use_facet<std::ctype<wchar_t>>(local_8);
  __cxx11::string::string(asStack_48);
  if (param_6 == '\0') {
    auVar6 = _M_extract<false>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,asStack_48);
  }
  else {
                    /* try { // try from 00201960 to 00201a0f has its CatchHandler @ 00201a28 */
    auVar6 = _M_extract<true>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,asStack_48);
  }
  local_28 = auVar6;
  local_18 = __cxx11::string::size(asStack_48);
  if (local_18 != 0) {
    __cxx11::wstring::resize(param_9,local_18);
    pcVar2 = local_10;
    uVar3 = __cxx11::string::data(asStack_48);
    lVar4 = __cxx11::string::data(asStack_48);
    lVar4 = lVar4 + local_18;
    uVar5 = __cxx11::wstring::operator[](param_9,0);
    FUN_00207ef8(pcVar2,uVar3,lVar4,uVar5);
  }
  auVar1._12_4_ = uStack_5c;
  auVar1._0_12_ = auVar6._0_12_;
  __cxx11::string::~string(asStack_48);
  return auVar1;
}

