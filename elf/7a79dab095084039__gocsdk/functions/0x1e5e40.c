// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001e5e40
// address: 0x1e5e40
// body: available
// range: 0x1e5e40-0x1e6053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e5e40(long *param_1,char *param_2,int param_3)

{
  ostream *poVar1;
  size_t sVar2;
  long *plVar3;
  long *plVar4;
  
  plVar3 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0xf0);
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_cast();
  }
  if ((char)plVar3[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    (**(code **)(*plVar3 + 0x30))(plVar3,10);
  }
  std::ostream::put((char)param_1);
  plVar3 = (long *)std::ostream::flush();
  plVar4 = *(long **)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0xf0);
  if (plVar4 == (long *)0x0) {
    std::__throw_bad_cast();
  }
  if ((char)plVar4[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    (**(code **)(*plVar4 + 0x30))(plVar4,10);
  }
  std::ostream::put((char)plVar3);
  poVar1 = (ostream *)std::ostream::flush();
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"#",1);
  plVar3 = *(long **)(poVar1 + *(long *)(*(long *)poVar1 + -0x18) + 0xf0);
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_cast();
  }
  if ((char)plVar3[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    (**(code **)(*plVar3 + 0x30))(plVar3,10);
  }
  std::ostream::put((char)poVar1);
  poVar1 = (ostream *)std::ostream::flush();
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# Fatal error in ",0x11);
  if (param_2 == (char *)0x0) {
    std::ios::clear(poVar1 + *(long *)(*(long *)poVar1 + -0x18),
                    *(uint *)(poVar1 + *(long *)(*(long *)poVar1 + -0x18) + 0x20) | 1);
  }
  else {
    sVar2 = strlen(param_2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,param_2,sVar2);
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", line ",7);
  plVar3 = (long *)std::ostream::operator<<(poVar1,param_3);
  plVar4 = *(long **)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0xf0);
  if (plVar4 == (long *)0x0) {
    std::__throw_bad_cast();
  }
  if ((char)plVar4[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    (**(code **)(*plVar4 + 0x30))(plVar4,10);
  }
  std::ostream::put((char)plVar3);
  poVar1 = (ostream *)std::ostream::flush();
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# ",2);
  return;
}

