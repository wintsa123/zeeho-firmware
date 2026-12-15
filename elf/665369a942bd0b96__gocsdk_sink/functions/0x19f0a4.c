// 功能：功能未能确认；可见对 cosf、ABS 的调用。
// rea decompile_all
// name: FUN_0019f0a4
// address: 0x19f0a4
// body: available
// range: 0x19f0a4-0x19f26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019f0a4(undefined1 *param_1)

{
  undefined1 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_178 [352];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined8 local_8;
  
  fVar8 = cosf(*(float *)(param_1 + 0xa84));
  local_10 = 343.0 / ((ABS(fVar8) + 1.0) * *(float *)(param_1 + 0x450));
  local_18 = local_10 * 0.5;
  fVar8 = (float)*(int *)(param_1 + 0x424);
  local_14 = fVar8 * 0.5;
  if (local_18 <= local_14) {
    pfVar2 = &local_18;
  }
  else {
    pfVar2 = &local_14;
  }
  local_10 = local_10 * 0.75;
  local_c = local_14;
  if (local_10 <= local_14) {
    pfVar3 = &local_10;
  }
  else {
    pfVar3 = &local_c;
  }
  fVar9 = *pfVar3;
  uVar4 = FUN_0019efa0((*pfVar2 * 256.0) / fVar8);
  *(undefined8 *)(param_1 + 0x468) = uVar4;
  uVar5 = FUN_0019efa0((fVar9 * 256.0) / fVar8);
  *(ulong *)(param_1 + 0x470) = uVar5;
  puVar1 = param_1 + 0x470;
  if (*(ulong *)(param_1 + 0x460) < uVar5) {
    lVar6 = 0;
  }
  else {
    lVar6 = FUN_001ebff8(param_1 + 0x460,puVar1,"low_mean_end_bin_ < high_mean_end_bin_");
  }
  lVar7 = 0;
  if (lVar6 != 0) {
    param_1 = auStack_178;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x103,lVar6);
    lVar7 = FUN_001eb1e0(param_1);
  }
  if (*(ulong *)(param_1 + 0x470) <= *(ulong *)(param_1 + 0x468)) {
    lVar7 = FUN_001ebff8(param_1 + 0x468,puVar1,"high_mean_start_bin_ < high_mean_end_bin_");
  }
  lVar6 = 0;
  if (lVar7 != 0) {
    param_1 = auStack_178;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x104,lVar7);
    lVar6 = FUN_001eb1e0(param_1);
  }
  local_8 = 0x80;
  if (0x7f < *(ulong *)(param_1 + 0x470)) {
    lVar6 = FUN_001ebff8(puVar1,&local_8,"high_mean_end_bin_ < kNumFreqBins - 1");
  }
  if (lVar6 != 0) {
    FUN_001eb258(auStack_178,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x105,lVar6);
    FUN_001eb1e0(auStack_178);
  }
  return;
}

