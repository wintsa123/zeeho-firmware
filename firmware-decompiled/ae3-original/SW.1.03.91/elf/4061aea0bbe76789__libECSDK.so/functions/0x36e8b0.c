// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
// address: 0x36e8b0
// body: available
// range: 0x36e8b0-0x36ea8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined1  [16]
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          long param_6,undefined1 param_7)

{
  long lVar1;
  undefined1 *__dest;
  int iVar2;
  ctype *this;
  code *pcVar3;
  ulong __n;
  char *__src;
  undefined1 auVar4 [16];
  char acStack_100 [80];
  locale alStack_28 [8];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  locale::locale(alStack_28,(locale *)(param_6 + 0xd0));
                    /* try { // try from 0036e904 to 0036e99f has its CatchHandler @ 0036eabc */
  this = use_facet<std::ctype<char>>(alStack_28);
  __src = acStack_100;
  local_20[0] = (undefined1 *)locale::facet::_S_get_c_locale();
  iVar2 = __convert_from_v((__locale_struct **)local_20,acStack_100,0x40,"%.*Lf",param_1,0);
  if (0x3f < iVar2) {
    lVar1 = -((long)(iVar2 + 1) + 0x1eU & 0xfffffffffffffff0);
    __src = acStack_100 + lVar1;
    local_20[0] = (undefined1 *)locale::facet::_S_get_c_locale();
    iVar2 = __convert_from_v((__locale_struct **)local_20,acStack_100 + lVar1,iVar2 + 1,"%.*Lf",
                             param_1,0);
  }
  __n = (ulong)iVar2;
  local_20[0] = auStack_10;
  __cxx11::string::_M_construct((string *)local_20,__n,'\0');
  __dest = local_20[0];
  if (this[0x38] != (ctype)0x1) {
    if (this[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
      pcVar3 = *(code **)(*(long *)this + 0x38);
    }
    else {
      pcVar3 = *(code **)(*(long *)this + 0x38);
    }
    if (pcVar3 != ctype<char>::do_widen) {
      (*pcVar3)(this,__src,__src + __n,__dest);
      goto LAB_0036e9dc;
    }
  }
  memcpy(__dest,__src,__n);
LAB_0036e9dc:
  if (param_5 == '\0') {
    auVar4 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,(string *)local_20);
  }
  else {
                    /* try { // try from 0036e9fc to 0036ea8b has its CatchHandler @ 0036ea90 */
    auVar4 = _M_insert<true>(param_2);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  locale::~locale(alStack_28);
  return auVar4;
}

