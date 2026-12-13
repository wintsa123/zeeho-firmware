// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_001e84fc
// address: 0x1e84fc
// body: available
// range: 0x1e84fc-0x1e86a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e84fc(ostream *param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  char *__s;
  size_t sVar2;
  ostream *poVar3;
  
  std::ios_base::ios_base((ios_base *)(param_1 + 0x58));
  *(code **)(param_1 + 0x58) = register_app_setting_callback;
  *(undefined8 *)(param_1 + 0x130) = 0;
  param_1[0x138] = (ostream)0x0;
  param_1[0x139] = (ostream)0x0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  lVar1 = _pthread_rwlock_wrlock;
  *(long *)param_1 = _pthread_rwlock_wrlock;
  *(undefined8 *)(param_1 + *(long *)(lVar1 + -0x18)) = _avrcp_next;
  std::ios::init((streambuf *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  *(code **)param_1 = CsrSchedTimerSet;
  *(code **)(param_1 + 0x58) = perror;
  *(code **)(param_1 + 8) = pbap_set_filter;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  std::locale::locale((locale *)(param_1 + 0x40));
  *(code **)(param_1 + 8) = std::__basic_file<char>::is_open;
  *(undefined4 *)(param_1 + 0x48) = 0x10;
  *(undefined **)(param_1 + 0x50) = &DAT_0029bf90;
  std::ios::init((streambuf *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x160) = param_4;
  std::__ostream_insert<char,std::char_traits<char>>(param_1,"(",1);
  __s = (char *)FUN_001e8494(param_2);
  if (__s == (char *)0x0) {
    std::ios::clear(param_1 + *(long *)(*(long *)param_1 + -0x18),
                    *(uint *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x20) | 1);
  }
  else {
    sVar2 = strlen(__s);
    std::__ostream_insert<char,std::char_traits<char>>(param_1,__s,sVar2);
  }
  std::__ostream_insert<char,std::char_traits<char>>(param_1,":",1);
  poVar3 = (ostream *)std::ostream::operator<<(param_1,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"): ",3);
  return;
}

