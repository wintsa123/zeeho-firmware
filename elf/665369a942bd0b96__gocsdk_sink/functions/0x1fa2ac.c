// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001fa2ac
// address: 0x1fa2ac
// body: available
// range: 0x1fa2ac-0x1fa48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fa358 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fa3a8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fa3d4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa2ac(long param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  
  if ((*(char *)(param_1 + 0x18) == '\0') && (param_2 != 0)) {
    (**(code **)(**(long **)(param_1 + 0x20) + 0x10))
              (*(long **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
               *(undefined8 *)(param_1 + 0x60));
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  dVar6 = *(double *)(param_1 + 8);
  uVar3 = *(ulong *)(param_1 + 0x40);
  do {
    if (param_2 == 0) {
      return;
    }
    for (iVar2 = (int)(((double)*(ulong *)(param_1 + 0x30) - *(double *)(param_1 + 0x10)) / dVar6);
        0 < iVar2; iVar2 = iVar2 + -1) {
      dVar5 = *(double *)(param_1 + 0x10);
      if ((double)*(ulong *)(param_1 + 0x30) <= dVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("virtual_source_idx_ < block_size_",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                      ,0x124,"void webrtc::SincResampler::Resample(size_t, float*)");
      }
      uVar1 = (uint)dVar5;
      dVar5 = (dVar5 - (double)(int)uVar1) * 32.0;
      if ((uVar3 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0u == (reinterpret_cast<uintptr_t>(k1) & 0x0F)",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                      ,0x136,"void webrtc::SincResampler::Resample(size_t, float*)");
      }
      if ((uVar3 + 0x80 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0u == (reinterpret_cast<uintptr_t>(k2) & 0x0F)",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/sinc_resampler.cc"
                      ,0x137,"void webrtc::SincResampler::Resample(size_t, float*)");
      }
      uVar4 = FUN_001fa248(dVar5 - (double)(int)dVar5,
                           *(long *)(param_1 + 0x68) +
                           (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2));
      *param_3 = uVar4;
      *(double *)(param_1 + 0x10) = *(double *)(param_1 + 0x10) + dVar6;
      param_2 = param_2 + -1;
      if (param_2 == 0) {
        return;
      }
      param_3 = param_3 + 1;
    }
    *(double *)(param_1 + 0x10) = *(double *)(param_1 + 0x10) - (double)*(ulong *)(param_1 + 0x30);
    memcpy(*(void **)(param_1 + 0x68),*(void **)(param_1 + 0x78),0x80);
    if (*(long *)(param_1 + 0x60) == *(long *)(param_1 + 0x70)) {
      FUN_001f9ca8(param_1,1);
    }
    (**(code **)(**(long **)(param_1 + 0x20) + 0x10))
              (*(long **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
               *(undefined8 *)(param_1 + 0x60));
  } while( true );
}

