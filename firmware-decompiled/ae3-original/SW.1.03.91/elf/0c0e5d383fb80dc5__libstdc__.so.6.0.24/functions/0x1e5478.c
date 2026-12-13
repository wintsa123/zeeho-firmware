// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x1e5478
// body: available
// range: 0x1e5478-0x1e55ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double) const */

undefined1  [16]
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          long param_6,undefined4 param_7)

{
  long lVar1;
  int iVar2;
  ctype *pcVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_100 [80];
  locale alStack_28 [8];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  locale::locale(alStack_28,(locale *)(param_6 + 0xd0));
                    /* try { // try from 001e54c8 to 001e5567 has its CatchHandler @ 001e5600 */
  pcVar3 = use_facet<std::ctype<wchar_t>>(alStack_28);
  puVar4 = auStack_100;
  local_20[0] = (undefined1 *)locale::facet::_S_get_c_locale();
  iVar2 = FUN_001da6b0(param_1,(wstring *)local_20,auStack_100,0x40,"%.*Lf",0);
  if (0x3f < iVar2) {
    lVar1 = -((long)(iVar2 + 1) + 0x1eU & 0xfffffffffffffff0);
    puVar4 = auStack_100 + lVar1;
    local_20[0] = (undefined1 *)locale::facet::_S_get_c_locale();
    iVar2 = FUN_001da6b0(param_1,(wstring *)local_20,auStack_100 + lVar1,iVar2 + 1,"%.*Lf",0);
  }
  local_20[0] = auStack_10;
  __cxx11::wstring::_M_construct((wstring *)local_20,(long)iVar2,L'\0');
                    /* try { // try from 001e5580 to 001e55fb has its CatchHandler @ 001e5614 */
  (**(code **)(*(long *)pcVar3 + 0x58))(pcVar3,puVar4,puVar4 + iVar2,local_20[0]);
  if (param_5 == '\0') {
    auVar5 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,(wstring *)local_20);
  }
  else {
    auVar5 = _M_insert<true>(param_2);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  locale::~locale(alStack_28);
  return auVar5;
}

