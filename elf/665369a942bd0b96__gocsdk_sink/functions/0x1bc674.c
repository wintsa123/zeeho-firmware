// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001bc674
// address: 0x1bc674
// body: available
// range: 0x1bc674-0x1bc847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc674(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  long *plVar4;
  long local_2c0 [30];
  undefined8 auStack_1d0 [14];
  long local_160 [30];
  undefined8 auStack_70 [14];
  
  *param_1 = &PTR___cxa_pure_virtual_00259c88;
  FUN_001b9f14(param_1 + 1);
  *param_1 = &PTR_LAB_00259ce8;
  param_1[1] = &PTR_LAB_00259d80;
  param_1[6] = param_2;
  param_1[7] = param_3;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x41) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 9) = 10;
  param_1[10] = 0;
  if (param_2 == 0) {
    FUN_001eb0b4((ostream *)local_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/voice_detection_impl.cc"
                 ,0x33);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2c0,"Check failed: apm",0x11);
    plVar4 = *(long **)((long)auStack_1d0 + *(long *)(local_2c0[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_2c0);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = 0;
  if (bVar1) {
    iVar2 = FUN_001eb1e0(local_2c0);
  }
  if (param_3 == 0) {
    FUN_001eb0b4((ostream *)local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/voice_detection_impl.cc"
                 ,0x34);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_160,"Check failed: crit",0x12);
    plVar4 = *(long **)((long)auStack_70 + *(long *)(local_160[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_160);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    iVar2 = 1;
  }
  if (iVar2 != 0) {
    FUN_001eb1e0(local_160);
  }
  return;
}

