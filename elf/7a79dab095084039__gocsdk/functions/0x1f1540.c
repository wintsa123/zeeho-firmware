// 功能：功能未能确认；可见对 __assert_fail、std::__throw_bad_cast 的调用。
// rea decompile_all
// name: FUN_001f1540
// address: 0x1f1540
// body: available
// range: 0x1f1540-0x1f1a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f15fc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f16f4) */
/* WARNING: Removing unreachable block (ram,0x001f1644) */
/* WARNING: Removing unreachable block (ram,0x001f179c) */
/* WARNING: Removing unreachable block (ram,0x001f1710) */
/* WARNING: Removing unreachable block (ram,0x001f1668) */
/* WARNING: Removing unreachable block (ram,0x001f17b8) */

void FUN_001f1540(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  ostream *poVar2;
  long lVar3;
  long *plVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  long local_440 [30];
  undefined8 auStack_350 [14];
  long local_2e0 [30];
  undefined8 auStack_1f0 [14];
  undefined1 auStack_180 [352];
  long *local_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  *param_1 = &DAT_002539b0;
  *param_1 = &PTR_LAB_00254750;
  param_1[1] = param_1;
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = param_3;
  param_1[3] = param_6;
  param_1[4] = param_4;
  param_1[5] = param_8;
  FUN_001fa59c(param_1 + 6,param_4,param_6,param_2,param_3,param_5,param_7,param_1);
  FUN_001f1b58(param_1[3]);
  FUN_001f1b14(&local_20);
  plVar4 = local_20;
  local_20 = (long *)0x0;
  param_1[0x26] = plVar4;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::RealFourier; D = rtc::DefaultDeleter<webrtc::RealFourier>; rtc::scoped_ptr<T, D>::element_type = webrtc::RealFourier]"
                 );
  }
  (**(code **)(*plVar4 + 0x20))();
  uVar1 = FUN_001f1cb4();
  param_1[0x27] = uVar1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  param_1[0x29] = param_1[3];
  *(undefined4 *)(param_1 + 0x2a) = 0x20;
  uVar1 = FUN_001e3360((long)*(int *)(param_1 + 0x28) << 3,(long)*(int *)(param_1 + 0x2a));
  param_1[0x2b] = uVar1;
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x28); iVar6 = iVar6 + 1) {
    lVar3 = param_1[0x2b];
    uVar1 = FUN_001e3360(param_1[0x29] << 2,(long)*(int *)(param_1 + 0x2a));
    *(undefined8 *)(lVar3 + (long)iVar6 * 8) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  param_1[0x2d] = param_1[0x27];
  *(undefined4 *)(param_1 + 0x2e) = 0x20;
  uVar1 = FUN_001e3360((long)*(int *)(param_1 + 0x2c) << 3,(long)*(int *)(param_1 + 0x2e));
  param_1[0x2f] = uVar1;
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x2c); iVar6 = iVar6 + 1) {
    lVar3 = param_1[0x2f];
    uVar1 = FUN_001e3360(param_1[0x2d] << 3,(long)*(int *)(param_1 + 0x2e));
    *(undefined8 *)(lVar3 + (long)iVar6 * 8) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = param_3;
  param_1[0x31] = param_1[0x27];
  *(undefined4 *)(param_1 + 0x32) = 0x20;
  lVar3 = 0;
  uVar1 = FUN_001e3360((long)*(int *)(param_1 + 0x30) << 3,(long)*(int *)(param_1 + 0x32));
  param_1[0x33] = uVar1;
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x30); iVar6 = iVar6 + 1) {
    lVar7 = param_1[0x33];
    uVar1 = FUN_001e3360(param_1[0x31] << 3,(long)*(int *)(param_1 + 0x32));
    *(undefined8 *)(lVar7 + (long)iVar6 * 8) = uVar1;
  }
  if ((*(int *)(param_1 + 2) < 1) || (*(int *)((long)param_1 + 0x14) < 1)) {
    FUN_001e6054((ostream *)local_440,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x56);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_440,"Check failed: num_in_channels_ > 0 && num_out_channels_ > 0",
               0x3b);
    plVar4 = *(long **)((long)auStack_350 + *(long *)(local_440[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_440);
    poVar2 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
    puVar5 = (undefined1 *)0x1;
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
  if ((int)puVar5 != 0) {
    FUN_001e6180(local_440);
  }
  local_14 = 0;
  if (param_1[3] == 0) {
    lVar3 = FUN_001e641c(param_1 + 3,&local_14,"block_length_ > 0u");
  }
  if (lVar3 != 0) {
    puVar5 = auStack_180;
    FUN_001e61f8(puVar5,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x57,lVar3);
    FUN_001e6180(puVar5);
  }
  local_10 = 0;
  if (param_1[4] == 0) {
    lVar3 = FUN_001e641c(param_1 + 4,&local_10,"chunk_length_ > 0u");
  }
  if (lVar3 != 0) {
    puVar5 = auStack_180;
    FUN_001e61f8(puVar5,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x58,lVar3);
    FUN_001e6180(puVar5);
  }
  iVar6 = (int)puVar5;
  if (param_1[5] == 0) {
    FUN_001e6054((ostream *)local_2e0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x59);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2e0,"Check failed: block_processor_",0x1e);
    plVar4 = *(long **)((long)auStack_1f0 + *(long *)(local_2e0[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_2e0);
    poVar2 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
    iVar6 = 1;
  }
  if (iVar6 != 0) {
    FUN_001e6180(local_2e0);
  }
  local_c = 0;
  local_8 = param_1[3] & param_1[3] - 1;
  if (local_8 != 0) {
    lVar3 = FUN_001e67f0(&local_c,&local_8,"0u == block_length_ & (block_length_ - 1)");
  }
  if (lVar3 != 0) {
    FUN_001e61f8(auStack_180,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/lapped_transform.cc"
                 ,0x5c,lVar3);
    FUN_001e6180(auStack_180);
  }
  return;
}

