// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001ed114
// address: 0x1ed114
// body: available
// range: 0x1ed114-0x1ed337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ed114(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  long lVar5;
  long *plVar6;
  undefined4 local_468;
  int local_464;
  pthread_attr_t pStack_460;
  long local_420 [30];
  undefined8 auStack_330 [14];
  long local_2c0 [30];
  undefined8 auStack_1d0 [14];
  undefined1 auStack_160 [352];
  
  cVar1 = FUN_001edc08((long)param_1 + 0x20);
  if (cVar1 == '\0') {
    FUN_001eb0b4((ostream *)local_420,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x83);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_420,"Check failed: thread_checker_.CalledOnValidThread()",0x33);
    plVar6 = *(long **)((long)auStack_330 + *(long *)(local_420[0] + -0x18));
    if (plVar6 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar6 + 0x30))(plVar6,10);
    }
    std::ostream::put((char)local_420);
    poVar4 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar3 = 0;
  if (bVar2) {
    iVar3 = FUN_001eb1e0(local_420);
  }
  if (*(long *)((long)param_1 + 0xd0) != 0) {
    FUN_001eb0b4((ostream *)local_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x84);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2c0,"Check failed: !thread_",0x16);
    plVar6 = *(long **)((long)auStack_1d0 + *(long *)(local_2c0[0] + -0x18));
    if (plVar6 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar6 + 0x30))(plVar6,10);
    }
    std::ostream::put((char)local_2c0);
    poVar4 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"# ",2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Thread already started?",0x17);
    iVar3 = 1;
  }
  if (iVar3 != 0) {
    FUN_001eb1e0(local_2c0);
  }
  pthread_attr_init(&pStack_460);
  pthread_attr_setstacksize(&pStack_460,0x100000);
  local_464 = pthread_create((pthread_t *)((long)param_1 + 0xd0),&pStack_460,FUN_001ed5c0,param_1);
  local_468 = 0;
  if (local_464 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_001ebc24(&local_468,&local_464,
                         "0 == pthread_create(&thread_, &attr, &StartThread, this)");
  }
  if (lVar5 != 0) {
    FUN_001eb258(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x93,lVar5);
    FUN_001eb1e0(auStack_160);
  }
  iVar3 = pthread_attr_destroy(&pStack_460);
  return iVar3;
}

