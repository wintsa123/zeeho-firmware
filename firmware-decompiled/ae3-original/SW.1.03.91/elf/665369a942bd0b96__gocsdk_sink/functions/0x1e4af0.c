// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001e4af0
// address: 0x1e4af0
// body: available
// range: 0x1e4af0-0x1e4cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e4b38 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e4af0(long param_1,long param_2,ulong param_3)

{
  float fVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float unaff_s8;
  double local_998 [51];
  float local_800 [512];
  
  if (param_3 < 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("length_f_peak >= kNum10msSubframes",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/vad/vad_audio_proc.cc"
                  ,0xbd,"void webrtc::VadAudioProc::FindFirstSpectralPeaks(double*, size_t)");
  }
  FUN_001e4a2c(param_1,local_998,0x33);
  uVar4 = 0;
  do {
    if (2 < uVar4) {
      return;
    }
    memset(local_800,0,0x800);
    for (uVar3 = 0; uVar3 < 0x11; uVar3 = uVar3 + 1) {
      local_800[uVar3] = (float)local_998[uVar4 * 0x11 + uVar3];
    }
    FUN_001f5ab8(0x200,1,local_800,param_1,param_1 + 0x800);
    fVar1 = local_800[2] * local_800[2] + local_800[3] * local_800[3];
    fVar5 = local_800[0] * local_800[0];
    for (uVar3 = 2; fVar6 = fVar1, uVar3 < 0x100; uVar3 = uVar3 + 1) {
      unaff_s8 = local_800[uVar3 * 2] * local_800[uVar3 * 2] +
                 local_800[uVar3 * 2 + 1] * local_800[uVar3 * 2 + 1];
      if ((fVar6 < fVar5) && (fVar6 < unaff_s8)) {
        uVar3 = uVar3 - 1;
        bVar2 = true;
        goto LAB_001e4c3c;
      }
      fVar1 = unaff_s8;
      fVar5 = fVar6;
    }
    bVar2 = false;
    uVar3 = 0;
LAB_001e4c3c:
    if (bVar2) {
      fVar5 = (float)FUN_001e4840(fVar5,fVar6,unaff_s8);
    }
    else {
      unaff_s8 = local_800[1] * local_800[1];
      if (fVar5 <= fVar6) {
        fVar5 = 0.0;
      }
      else if (fVar6 < unaff_s8) {
        fVar5 = 0.0;
        uVar3 = 0x100;
      }
      else {
        fVar5 = 0.0;
      }
    }
    *(double *)(param_2 + uVar4 * 8) = (double)(((float)uVar3 + fVar5) * 31.25);
    uVar4 = uVar4 + 1;
  } while( true );
}

