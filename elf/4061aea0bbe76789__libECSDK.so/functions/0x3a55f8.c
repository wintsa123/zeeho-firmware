// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
// address: 0x3a55f8
// body: available
// range: 0x3a55f8-0x3a57a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined1  [16]
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          long param_6,undefined1 param_7)

{
  long lVar1;
  int iVar2;
  ctype *this;
  char *pcVar3;
  undefined1 auVar4 [16];
  char acStack_f0 [80];
  allocator aaStack_18 [8];
  locale alStack_10 [8];
  char *local_8;
  
  locale::locale(alStack_10,(locale *)(param_6 + 0xd0));
                    /* try { // try from 003a5640 to 003a56db has its CatchHandler @ 003a57a8 */
  this = use_facet<std::ctype<char>>(alStack_10);
  pcVar3 = acStack_f0;
  local_8 = (char *)locale::facet::_S_get_c_locale();
  iVar2 = __convert_from_v((__locale_struct **)&local_8,acStack_f0,0x40,"%.*Lf",param_1,0);
  if (0x3f < iVar2) {
    lVar1 = -((long)(iVar2 + 1) + 0x1eU & 0xfffffffffffffff0);
    pcVar3 = acStack_f0 + lVar1;
    local_8 = (char *)locale::facet::_S_get_c_locale();
    iVar2 = __convert_from_v((__locale_struct **)&local_8,acStack_f0 + lVar1,iVar2 + 1,"%.*Lf",
                             param_1,0);
  }
  std::string::string((string *)&local_8,(long)iVar2,'\0',aaStack_18);
  if (-1 < *(int *)(local_8 + -8)) {
                    /* try { // try from 003a56f4 to 003a577b has its CatchHandler @ 003a57bc */
    std::string::_M_leak_hard((string *)&local_8);
  }
  ctype<char>::widen((ctype<char> *)this,pcVar3,pcVar3 + iVar2,local_8);
  if (param_5 == '\0') {
    auVar4 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,(string *)&local_8);
  }
  else {
    auVar4 = _M_insert<true>();
  }
  if (local_8 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,aaStack_18);
  }
  locale::~locale(alStack_10);
  return auVar4;
}

