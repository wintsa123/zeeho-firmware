// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_cast 的调用。
// rea decompile_all
// name: FUN_001e8994
// address: 0x1e8994
// body: available
// range: 0x1e8994-0x1e8b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e8994(undefined8 *param_1,long param_2,undefined8 param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  long *plVar4;
  long local_2c8 [30];
  undefined8 auStack_1d8 [14];
  long local_168 [30];
  undefined8 auStack_78 [14];
  allocator aaStack_8 [8];
  
  *param_1 = &PTR_FUN_00253358;
  param_1[1] = param_2;
  param_1[2] = param_3;
  if (param_4 == (char *)0x0) {
    param_4 = "webrtc";
  }
  std::string::string((string *)(param_1 + 3),param_4,aaStack_8);
  FUN_001e8b6c(param_1 + 4);
  FUN_001e8c3c(param_1 + 0xd,0,0);
  param_1[0x1a] = 0;
  if (param_2 == 0) {
    FUN_001e6054((ostream *)local_2c8,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x6b);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2c8,"Check failed: func",0x12);
    plVar4 = *(long **)((long)auStack_1d8 + *(long *)(local_2c8[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_2c8);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = 0;
  if (bVar1) {
    iVar2 = FUN_001e6180(local_2c8);
  }
  if (0x3f < *(ulong *)(param_1[3] + -0x18)) {
    FUN_001e6054((ostream *)local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/platform_thread.cc"
                 ,0x6c);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_168,"Check failed: name_.length() < 64",0x21);
    plVar4 = *(long **)((long)auStack_78 + *(long *)(local_168[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_168);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    iVar2 = 1;
  }
  if (iVar2 != 0) {
    FUN_001e6180(local_168);
  }
  return;
}

