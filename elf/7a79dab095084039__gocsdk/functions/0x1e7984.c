// 功能：功能未能确认；可见对 pthread_mutex_trylock、std::__throw_bad_cast 的调用。
// rea decompile_all
// name: FUN_001e7984
// address: 0x1e7984
// body: available
// range: 0x1e7984-0x1e7b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e7984(pthread_mutex_t *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  pthread_t pVar5;
  undefined8 uVar6;
  long *plVar7;
  long local_2c0 [30];
  undefined8 auStack_1d0 [14];
  long local_160 [30];
  undefined8 auStack_70 [14];
  
  iVar3 = pthread_mutex_trylock(param_1);
  if (iVar3 == 0) {
    if (*(int *)((long)param_1 + 0x38) == 0) {
      if (*(long *)((long)param_1 + 0x30) == 0) {
        bVar1 = false;
      }
      else {
        FUN_001e6054((ostream *)local_2c0,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/criticalsection.cc"
                     ,0x40);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)local_2c0,"Check failed: !thread_",0x16);
        plVar7 = *(long **)((long)auStack_1d0 + *(long *)(local_2c0[0] + -0x18));
        if (plVar7 == (long *)0x0) {
          std::__throw_bad_cast();
        }
        if ((char)plVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          (**(code **)(*plVar7 + 0x30))(plVar7,10);
        }
        std::ostream::put((char)local_2c0);
        poVar4 = (ostream *)std::ostream::flush();
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
        bVar1 = true;
      }
      if (bVar1) {
        FUN_001e6180(local_2c0);
      }
      pVar5 = pthread_self();
      *(pthread_t *)((long)param_1 + 0x30) = pVar5;
    }
    else {
      cVar2 = FUN_001e77ac(param_1);
      if (cVar2 == '\0') {
        FUN_001e6054((ostream *)local_160,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/criticalsection.cc"
                     ,0x43);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)local_160,"Check failed: CurrentThreadIsOwner()",0x24);
        plVar7 = *(long **)((long)auStack_70 + *(long *)(local_160[0] + -0x18));
        if (plVar7 == (long *)0x0) {
          std::__throw_bad_cast();
        }
        if ((char)plVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          (**(code **)(*plVar7 + 0x30))(plVar7,10);
        }
        std::ostream::put((char)local_160);
        poVar4 = (ostream *)std::ostream::flush();
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_001e6180(local_160);
      }
    }
    *(int *)((long)param_1 + 0x38) = *(int *)((long)param_1 + 0x38) + 1;
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

