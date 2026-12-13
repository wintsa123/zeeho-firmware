// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001ed5d8
// address: 0x1ed5d8
// body: available
// range: 0x1ed5d8-0x1ed86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ed5d8(long param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  long *plVar7;
  sched_param local_2d0;
  int local_2cc;
  long local_2c8 [30];
  undefined8 auStack_1d8 [14];
  long local_168 [30];
  undefined8 auStack_78 [14];
  int local_8;
  int local_4;
  
  cVar2 = FUN_001edc08(param_1 + 0x20);
  if (cVar2 == '\0') {
    FUN_001eb0b4((ostream *)local_2c8,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0xc5);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2c8,"Check failed: thread_checker_.CalledOnValidThread()",0x33);
    plVar7 = *(long **)((long)auStack_1d8 + *(long *)(local_2c8[0] + -0x18));
    if (plVar7 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar7[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar7 + 0x30))(plVar7,10);
    }
    std::ostream::put((char)local_2c8);
    poVar5 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"# ",2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1 != false) {
    FUN_001eb1e0(local_2c8);
  }
  cVar2 = FUN_001ed338(param_1);
  if (cVar2 == '\0') {
    FUN_001eb0b4((ostream *)local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0xc6);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_168,"Check failed: IsRunning()",0x19);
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
    bVar1 = true;
  }
  if (bVar1 != false) {
    FUN_001eb1e0(local_168);
  }
  iVar3 = sched_get_priority_min(2);
  iVar4 = sched_get_priority_max(2);
  if (iVar3 != -1 && iVar4 != -1) {
    if (iVar4 - iVar3 < 3) {
      bVar1 = false;
    }
    else {
      local_2cc = iVar3 + 1;
      switch(param_2) {
      case 1:
        local_2d0.__sched_priority = local_2cc;
        break;
      case 2:
        local_2d0.__sched_priority = (iVar4 + -1 + local_2cc + -1) / 2;
        break;
      case 3:
        local_8 = iVar4 + -3;
        if (iVar4 + -3 < local_2cc) {
          piVar6 = &local_2cc;
        }
        else {
          piVar6 = &local_8;
        }
        local_2d0.__sched_priority = *piVar6;
        break;
      case 4:
        local_4 = iVar4 + -2;
        if (iVar4 + -2 < local_2cc) {
          piVar6 = &local_2cc;
        }
        else {
          piVar6 = &local_4;
        }
        local_2d0.__sched_priority = *piVar6;
        break;
      case 5:
        local_2d0.__sched_priority = iVar4 + -1;
      }
      iVar3 = pthread_setschedparam(*(pthread_t *)(param_1 + 0xd0),2,&local_2d0);
      bVar1 = iVar3 == 0;
    }
  }
  return bVar1;
}

