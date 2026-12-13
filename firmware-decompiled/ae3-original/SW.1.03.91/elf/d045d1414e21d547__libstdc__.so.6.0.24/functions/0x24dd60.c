// 功能：构造 __timepunct 对象。
// rea decompile_all
// name: std::__timepunct<wchar_t>::__timepunct
// address: 0x24dd60
// body: available
// range: 0x24dd60-0x24de37 inclusive
// range: 0x24de90-0x24de9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__timepunct<wchar_t>::__timepunct(__locale_struct*, char const*, unsigned long) */

void __thiscall
std::__timepunct<wchar_t>::__timepunct
          (__timepunct<wchar_t> *this,__locale_struct *param_1,char *param_2,ulong param_3)

{
  int iVar1;
  char *__s2;
  size_t sVar2;
  void *__dest;
  undefined8 uVar3;
  
  locale::facet::facet((facet *)this,param_3);
  *(undefined ***)this = &PTR____timepunct_002b8978;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  __s2 = (char *)locale::facet::_S_get_c_name();
  iVar1 = strcmp(param_2,__s2);
  if (iVar1 == 0) {
    uVar3 = locale::facet::_S_get_c_name();
    *(undefined8 *)(this + 0x20) = uVar3;
  }
  else {
    sVar2 = strlen(param_2);
                    /* try { // try from 0024dde0 to 0024dde3 has its CatchHandler @ 0024de7c */
    __dest = operator_new__(sVar2 + 1);
    memcpy(__dest,param_2,sVar2 + 1);
    *(void **)(this + 0x20) = __dest;
  }
                    /* try { // try from 0024de30 to 0024de33 has its CatchHandler @ 0024de38 */
  _M_initialize_timepunct(this,param_1);
  return;
}

