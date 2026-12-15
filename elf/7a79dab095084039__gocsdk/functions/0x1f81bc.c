// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001f81bc
// address: 0x1f81bc
// body: available
// range: 0x1f81bc-0x1f8393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f8208 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f8230 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f81bc(long param_1,ulong param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  ulong uVar4;
  ulong uVar5;
  int local_1400 [320];
  int local_f00 [320];
  int local_a00 [320];
  int local_500 [320];
  
  uVar5 = param_2 >> 1;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("in_data_length % 2 == 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/signal_processing/splitting_filter.c"
                  ,0x8b,"WebRtcSpl_AnalysisQMF");
  }
  if (0x140 < uVar5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("band_length <= kMaxBandFrameLength",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/signal_processing/splitting_filter.c"
                  ,0x8c,"WebRtcSpl_AnalysisQMF");
  }
  sVar2 = 0;
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    local_a00[uVar4] = (int)*(short *)(param_1 + (long)sVar2 * 2) << 10;
    local_500[uVar4] = (int)*(short *)(param_1 + ((long)sVar2 + 1) * 2) << 10;
    sVar2 = sVar2 + 2;
  }
  FUN_001f7ed4(local_500,uVar5,local_f00,&LAB_00220790);
  FUN_001f7ed4(local_a00,uVar5,local_1400,&DAT_00220798,param_6);
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    iVar1 = local_f00[uVar4] + local_1400[uVar4] + 0x400 >> 0xb;
    uVar3 = (undefined2)iVar1;
    if (iVar1 < 0x8000) {
      if (iVar1 < -0x8000) {
        uVar3 = 0x8000;
      }
    }
    else {
      uVar3 = 0x7fff;
    }
    *(undefined2 *)(param_3 + uVar4 * 2) = uVar3;
    iVar1 = (local_f00[uVar4] - local_1400[uVar4]) + 0x400 >> 0xb;
    uVar3 = (undefined2)iVar1;
    if (iVar1 < 0x8000) {
      if (iVar1 < -0x8000) {
        uVar3 = 0x8000;
      }
    }
    else {
      uVar3 = 0x7fff;
    }
    *(undefined2 *)(param_4 + uVar4 * 2) = uVar3;
  }
  return;
}

