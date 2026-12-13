// 功能：构造 moneypunct_byname 对象。
// rea decompile_all
// name: std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
// address: 0x2013f4
// body: available
// range: 0x2013f4-0x20148f inclusive
// range: 0x2014a4-0x2014b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct_byname<wchar_t, false>::moneypunct_byname(char const*, unsigned long) */

void __thiscall
std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this,char *param_1,ulong param_2)

{
  int iVar1;
  __locale_struct *local_8;
  
  moneypunct<wchar_t,false>::moneypunct((moneypunct<wchar_t,false> *)this,param_2);
  *(undefined ***)this = &PTR__moneypunct_byname_002b5d78;
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 != 0) && (iVar1 = strcmp(param_1,"POSIX"), iVar1 != 0)) {
                    /* try { // try from 00201470 to 0020148b has its CatchHandler @ 00201490 */
    locale::facet::_S_create_c_locale(&local_8,param_1,(__locale_struct *)0x0);
    moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)local_8);
    locale::facet::_S_destroy_c_locale(&local_8);
  }
  return;
}

