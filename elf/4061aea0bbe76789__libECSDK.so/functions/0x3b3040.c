// 功能：构造 moneypunct_byname 对象。
// rea decompile_all
// name: std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
// address: 0x3b3040
// body: available
// range: 0x3b3040-0x3b3103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct_byname<wchar_t, false>::moneypunct_byname(std::__cxx11::string const&,
   unsigned long) */

void __thiscall
std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this,string *param_1,ulong param_2)

{
  int iVar1;
  char *__s1;
  __locale_struct *local_8;
  
  __s1 = *(char **)param_1;
  *(undefined ***)this = &PTR__moneypunct_004b4070;
  *(uint *)(this + 8) = (uint)(param_2 != 0);
  *(undefined8 *)(this + 0x10) = 0;
                    /* try { // try from 003b307c to 003b307f has its CatchHandler @ 003b3118 */
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  *(undefined ***)this = &PTR__moneypunct_byname_004b4110;
  iVar1 = strcmp(__s1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"POSIX"), iVar1 == 0)) {
    return;
  }
                    /* try { // try from 003b30d8 to 003b30f3 has its CatchHandler @ 003b3104 */
  locale::facet::_S_create_c_locale(&local_8,__s1,(__locale_struct *)0x0);
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)local_8);
  locale::facet::_S_destroy_c_locale(&local_8);
  return;
}

