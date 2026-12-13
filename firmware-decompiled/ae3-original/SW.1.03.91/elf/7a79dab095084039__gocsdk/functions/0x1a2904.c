// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001a2904
// address: 0x1a2904
// body: available
// range: 0x1a2904-0x1a2e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a2904(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ostream *poVar6;
  ostream aoStack_420 [352];
  ostream aoStack_2c0 [352];
  undefined **local_160;
  undefined8 local_158;
  undefined1 local_150;
  long local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  
  *param_1 = &PTR___cxa_pure_virtual_00253be0;
  FUN_001b3eb4(param_1 + 1);
  *param_1 = &PTR_LAB_00253c88;
  param_1[1] = &PTR_LAB_00253d70;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  *(undefined1 *)((long)param_1 + 0x55) = 0;
  *(undefined1 *)((long)param_1 + 0x56) = 0;
  *(undefined1 *)((long)param_1 + 0x57) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    lVar5 = param_1[0xd];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = FUN_0018d0a4();
      local_150 = 1;
      local_160 = &PTR_LAB_00253498;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      local_148 = -lVar5 >> 2;
      local_140 = -lVar5 >> 2;
      FUN_001964a0(uVar2,param_1 + 0xd,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = FUN_0018d0a4();
      local_150 = 1;
      local_160 = &PTR_LAB_002535f8;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = CONCAT71(local_128._1_7_,1);
      FUN_001977c4(uVar2,param_1 + 0xd,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    lVar5 = param_1[0x10];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = FUN_0018d0a4();
      local_150 = 1;
      local_160 = &PTR_LAB_00253498;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      local_148 = -lVar5 >> 2;
      local_140 = -lVar5 >> 2;
      FUN_001964a0(uVar2,param_1 + 0x10,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  lVar5 = tpidr_el0;
  if (*(char *)(lVar5 + 0x40) == '\0') {
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_158 = FUN_0018d0a4();
      local_150 = 1;
      local_160 = &PTR_LAB_002535f8;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = CONCAT71(local_128._1_7_,1);
      FUN_001977c4(uVar2,param_1 + 0x10,&local_160);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  param_1[0x13] = 0;
  bVar1 = param_2 == 0;
  if (bVar1) {
    FUN_001e6054(aoStack_420,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_cancellation_impl.cc"
                 ,0x51);
    std::__ostream_insert<char,std::char_traits<char>>(aoStack_420,"Check failed: apm",0x11);
    poVar6 = std::endl<char,std::char_traits<char>>(aoStack_420);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"# ",2);
  }
  uVar3 = (uint)bVar1;
  if (bVar1) {
    uVar3 = FUN_001e6180(aoStack_420);
  }
  if (param_3 == 0) {
    FUN_001e6054(aoStack_2c0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_cancellation_impl.cc"
                 ,0x52);
    std::__ostream_insert<char,std::char_traits<char>>(aoStack_2c0,"Check failed: crit_render",0x19)
    ;
    poVar6 = std::endl<char,std::char_traits<char>>(aoStack_2c0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"# ",2);
    uVar3 = 1;
  }
  iVar4 = 0;
  if (uVar3 != 0) {
    iVar4 = FUN_001e6180(aoStack_2c0);
  }
  if (param_4 == 0) {
    FUN_001e6054((ostream *)&local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/echo_cancellation_impl.cc"
                 ,0x53);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&local_160,"Check failed: crit_capture",0x1a);
    poVar6 = std::endl<char,std::char_traits<char>>((ostream *)&local_160);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"# ",2);
    iVar4 = 1;
  }
  if (iVar4 != 0) {
    FUN_001e6180(&local_160);
  }
  return;
}

