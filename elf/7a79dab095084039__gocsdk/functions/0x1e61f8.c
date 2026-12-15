// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_001e61f8
// address: 0x1e61f8
// body: available
// range: 0x1e61f8-0x1e641b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e63e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e61f8(ostream *param_1,undefined8 param_2,undefined4 param_3,long *param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ostream *poVar6;
  allocator *paVar7;
  long *plVar8;
  
  std::ios_base::ios_base((ios_base *)(param_1 + 0x58));
  *(code **)(param_1 + 0x58) = register_app_setting_callback;
  *(undefined8 *)(param_1 + 0x130) = 0;
  param_1[0x138] = (ostream)0x0;
  param_1[0x139] = (ostream)0x0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  lVar5 = _pthread_rwlock_wrlock;
  *(long *)param_1 = _pthread_rwlock_wrlock;
  *(undefined8 *)(param_1 + *(long *)(lVar5 + -0x18)) = _avrcp_next;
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
  *(undefined **)(param_1 + 0x50) = &DAT_002762d8;
  std::ios::init((streambuf *)(param_1 + 0x58));
  FUN_001e5e40(param_1,param_2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(param_1,"Check failed: ",0xe);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                     (param_1,(char *)*param_4,*(long *)((char *)*param_4 + -0x18));
  plVar8 = *(long **)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 0xf0);
  if (plVar8 == (long *)0x0) {
    std::__throw_bad_cast();
  }
  if ((char)plVar8[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    (**(code **)(*plVar8 + 0x30))(plVar8,10);
  }
  std::ostream::put((char)poVar6);
  poVar6 = (ostream *)std::ostream::flush();
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"# ",2);
  if (param_4 != (long *)0x0) {
    paVar7 = (allocator *)(*param_4 + -0x18);
    if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(*param_4 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
      }
    }
    operator_delete(param_4);
  }
  return;
}

