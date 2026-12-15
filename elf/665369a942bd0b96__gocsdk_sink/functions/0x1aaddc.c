// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001aaddc
// address: 0x1aaddc
// body: available
// range: 0x1aaddc-0x1aaf93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001aaddc(long param_1)

{
  bool bVar1;
  long *plVar2;
  ostream *poVar3;
  long lVar4;
  int extraout_w1;
  int iVar5;
  long *plVar6;
  undefined1 auStack_188 [8];
  long *local_180;
  long *local_170;
  long local_160 [30];
  undefined8 auStack_70 [14];
  
  FUN_001ecd50(auStack_188,param_1);
  local_170 = *(long **)(param_1 + 0x68);
  local_180 = *(long **)(param_1 + 0x60);
  while (plVar2 = local_180, local_180 != local_170) {
    if ((ulong)(local_180[2] - *local_180 >> 2) < *(ulong *)(param_1 + 0x40)) {
      FUN_001eb0b4((ostream *)local_160,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                   ,0xb9);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)local_160,"Check failed: queue_item_verifier_(v)",0x25);
      plVar6 = *(long **)((long)auStack_70 + *(long *)(local_160[0] + -0x18));
      if (plVar6 == (long *)0x0) {
        std::__throw_bad_cast();
      }
      if ((char)plVar6[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        (**(code **)(*plVar6 + 0x30))(plVar6,10);
      }
      std::ostream::put((char)local_160);
      poVar3 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar5 = 0;
    if (bVar1) {
      FUN_001eb1e0(local_160);
      iVar5 = extraout_w1;
    }
    lVar4 = tpidr_el0;
    if (*(char *)(lVar4 + 0x40) == '\0') {
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 1;
      iVar5 = 1;
    }
    if (iVar5 != 0) {
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x60), lVar4 != 0)) {
        *(long *)(lVar4 + 0x20) = *(long *)(lVar4 + 0x20) + 1;
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    local_180 = plVar2 + 3;
  }
  FUN_001ecd6c(auStack_188);
  return 1;
}

