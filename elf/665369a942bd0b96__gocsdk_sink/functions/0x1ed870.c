// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001ed870
// address: 0x1ed870
// body: available
// range: 0x1ed870-0x1ed9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ed9a0) */

void FUN_001ed870(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ostream *poVar5;
  allocator *paVar6;
  long *plVar7;
  long local_168 [30];
  undefined8 auStack_78 [15];
  
  *param_1 = &PTR_FUN_00258d60;
  cVar4 = FUN_001edc08(param_1 + 4);
  if (cVar4 == '\0') {
    FUN_001eb0b4((ostream *)local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x70);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_168,"Check failed: thread_checker_.CalledOnValidThread()",0x33);
    plVar7 = *(long **)((long)auStack_78 + *(long *)(local_168[0] + -0x18));
    if (plVar7 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar7[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar7 + 0x30))(plVar7,10);
    }
    std::ostream::put((char)local_168);
    poVar5 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"# ",2);
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    FUN_001eb1e0(local_168);
  }
  FUN_001ede2c(param_1 + 0xd);
  FUN_001edbf4(param_1 + 4);
  paVar6 = (allocator *)(param_1[3] + -0x18);
  if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar1 = (int *)(param_1[3] + -8);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
    }
  }
  return;
}

