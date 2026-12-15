// 功能：功能未能确认；函数体调用了 FUN_001e6f98、FUN_001e61f8。
// rea decompile_all
// name: FUN_001d37cc
// address: 0x1d37cc
// body: available
// range: 0x1d37cc-0x1d3937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d37cc(long *param_1,long param_2,undefined1 *param_3)

{
  long lVar1;
  long lVar2;
  int local_180;
  int local_17c;
  undefined1 auStack_178 [352];
  long local_18;
  long local_10;
  long local_8;
  
  local_18 = *(long *)(param_3 + 0x38);
  if (*(long *)(param_3 + 0x38) == *param_1) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6f98(param_1,&local_18,"num_bands_ == bands->num_bands()");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_3 = auStack_178;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
                 ,0x23,lVar1);
    lVar2 = FUN_001e6180(param_3);
  }
  local_180 = *(int *)(param_2 + 0x30);
  local_17c = *(int *)(param_3 + 0x30);
  if (local_180 != local_17c) {
    lVar2 = FUN_001e6bc4(&local_180,&local_17c,"data->num_channels() == bands->num_channels()");
  }
  lVar1 = 0;
  if (lVar2 != 0) {
    param_3 = auStack_178;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
                 ,0x24,lVar2);
    lVar1 = FUN_001e6180(param_3);
  }
  local_10 = *(long *)(param_2 + 0x20);
  local_8 = *(long *)(param_3 + 0x28) * *(long *)(param_3 + 0x38);
  if (*(long *)(param_3 + 0x28) * *(long *)(param_3 + 0x38) != *(long *)(param_2 + 0x20)) {
    lVar1 = FUN_001e6f98(&local_10,&local_8,
                         "data->num_frames() == bands->num_frames_per_band() * bands->num_bands()");
  }
  if (lVar1 != 0) {
    param_3 = auStack_178;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
                 ,0x26,lVar1);
    FUN_001e6180(param_3);
  }
  if (*(long *)(param_3 + 0x38) == 2) {
    FUN_001d3094(param_1,param_2,param_3);
  }
  else if (*(long *)(param_3 + 0x38) == 3) {
    FUN_001d34c4(param_1,param_2,param_3);
  }
  return;
}

