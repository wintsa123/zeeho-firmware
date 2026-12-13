// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001a8744
// address: 0x1a8744
// body: available
// range: 0x1a8744-0x1a8af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a8744(undefined1 *param_1,long *param_2)

{
  ostream *poVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined1 auStack_438 [8];
  long local_430 [30];
  undefined8 auStack_340 [14];
  long local_2d0 [30];
  undefined8 auStack_1e0 [14];
  undefined1 auStack_170 [352];
  ulong local_10;
  ulong local_8;
  
  if (param_2 == (long *)0x0) {
    FUN_001e6054((ostream *)local_430,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                 ,0x79);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_430,"Check failed: input",0x13);
    plVar6 = *(long **)((long)auStack_340 + *(long *)(local_430[0] + -0x18));
    if (plVar6 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar6 + 0x30))(plVar6,10);
    }
    std::ostream::put((char)local_430);
    poVar1 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# ",2);
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  if (iVar5 != 0) {
    FUN_001e6180(local_430);
  }
  FUN_001e7cf0(auStack_438,param_1);
  if ((ulong)(param_2[2] - *param_2 >> 1) < *(ulong *)(param_1 + 0x40)) {
    FUN_001e6054((ostream *)local_2d0,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                 ,0x7d);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_2d0,"Check failed: queue_item_verifier_(*input)",0x2a);
    plVar6 = *(long **)((long)auStack_1e0 + *(long *)(local_2d0[0] + -0x18));
    if (plVar6 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar6[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar6 + 0x30))(plVar6,10);
    }
    std::ostream::put((char)local_2d0);
    poVar1 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# ",2);
    iVar5 = 1;
  }
  if (iVar5 != 0) {
    FUN_001e6180(local_2d0);
  }
  if (*(long *)(param_1 + 0x58) !=
      (*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 3) * -0x5555555555555555) {
    lVar7 = *(long *)(param_1 + 0x48);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      iVar5 = 1;
    }
    if (iVar5 != 0) {
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x60), lVar2 != 0)) {
        *(undefined1 *)(lVar2 + 0x38) = 0;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    lVar3 = *(long *)(param_1 + 0x60);
    lVar7 = lVar7 * 0x18;
    lVar2 = lVar3 + lVar7;
    lVar4 = *param_2;
    *param_2 = *(long *)(lVar3 + lVar7);
    *(long *)(lVar3 + lVar7) = lVar4;
    lVar7 = param_2[1];
    param_2[1] = *(long *)(lVar2 + 8);
    *(long *)(lVar2 + 8) = lVar7;
    lVar7 = param_2[2];
    param_2[2] = *(long *)(lVar2 + 0x10);
    *(long *)(lVar2 + 0x10) = lVar7;
    lVar2 = *(long *)(param_1 + 0x48);
    *(ulong *)(param_1 + 0x48) = lVar2 + 1U;
    local_10 = (*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 3) * -0x5555555555555555;
    if (lVar2 + 1U == local_10) {
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
    if (*(ulong *)(param_1 + 0x48) < local_10) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_001e6f98(param_1 + 0x48,&local_10,"next_write_index_ < queue_.size()");
    }
    lVar7 = 0;
    if (lVar2 != 0) {
      param_1 = auStack_170;
      FUN_001e61f8(param_1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                   ,0x8d,lVar2);
      lVar7 = FUN_001e6180(param_1);
    }
    local_8 = (*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 3) * -0x5555555555555555;
    if (local_8 < *(ulong *)(param_1 + 0x58)) {
      lVar7 = FUN_001e6f98(param_1 + 0x58,&local_8,"num_elements_ <= queue_.size()");
    }
    if (lVar7 != 0) {
      FUN_001e61f8(auStack_170,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                   ,0x8e,lVar7);
      FUN_001e6180(auStack_170);
    }
    iVar5 = 1;
  }
  FUN_001e7d0c(auStack_438);
  return iVar5;
}

