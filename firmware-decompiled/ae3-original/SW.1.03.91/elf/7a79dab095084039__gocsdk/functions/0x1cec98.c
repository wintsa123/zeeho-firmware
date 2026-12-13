// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001cec98
// address: 0x1cec98
// body: available
// range: 0x1cec98-0x1cee03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cec98(undefined1 *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  float __x;
  undefined4 local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  local_164 = *(int *)(param_1 + 8);
  local_168 = 1;
  if (local_164 == 1) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_001e6bc4(&local_168,&local_164,"1 == x.num_rows()");
  }
  if (lVar2 != 0) {
    param_1 = auStack_160;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x20,lVar2);
    FUN_001e6180(param_1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                             param_1 + 0x28), lVar2 != 0)) {
      *(undefined1 *)(lVar2 + 0x38) = 0;
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = **(long **)(param_1 + 0x28);
  __x = 0.0;
  for (uVar3 = 0; uVar3 < (ulong)(long)iVar1; uVar3 = uVar3 + 1) {
    fVar4 = cabsf(*(float *)(lVar2 + uVar3 * 8));
    __x = __x + fVar4 * fVar4;
  }
  if (NAN(SQRT(__x))) {
    sqrtf(__x);
  }
  return;
}

