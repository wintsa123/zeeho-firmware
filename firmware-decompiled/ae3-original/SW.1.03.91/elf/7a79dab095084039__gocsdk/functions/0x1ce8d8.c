// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001ce8d8
// address: 0x1ce8d8
// body: available
// range: 0x1ce8d8-0x1cec8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce8d8(float param_1,float param_2,undefined1 *param_3,ulong param_4,int param_5,
                 long *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  undefined4 local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  local_16c = *(int *)(param_7 + 8);
  local_170 = 1;
  if (local_16c == 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(&local_170,&local_16c,"1 == mat->num_rows()");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_3 = auStack_160;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,99,lVar1);
    lVar2 = FUN_001e6180(param_3);
  }
  local_168 = (int)(param_6[1] - *param_6 >> 2) * -0x55555555;
  local_164 = *(int *)(param_7 + 0xc);
  if (local_168 != local_164) {
    lVar2 = FUN_001e6bc4(&local_168,&local_164,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
  }
  if (lVar2 != 0) {
    param_3 = auStack_160;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,100,lVar2);
    FUN_001e6180(param_3);
  }
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                             param_7 + 0x28), lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x38) = 0;
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  plVar4 = *(long **)(param_7 + 0x28);
  for (uVar3 = 0; uVar3 < (ulong)((param_6[1] - *param_6 >> 2) * -0x5555555555555555);
      uVar3 = uVar3 + 1) {
    fVar5 = cosf(param_2);
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_6),
         lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    fVar8 = *(float *)(*param_6 + uVar3 * 0xc);
    fVar6 = sinf(param_2);
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_6),
         lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar1 = *plVar4;
    dVar9 = (double)(((fVar5 * fVar8 + fVar6 * *(float *)(*param_6 + uVar3 * 0xc + 4)) * -6.2831855
                     * ((float)param_3 / (float)param_4) * (float)param_5) / param_1);
    dVar7 = cos(dVar9);
    dVar9 = sin(dVar9);
    *(float *)(lVar1 + uVar3 * 8) = (float)dVar7;
    *(float *)(lVar1 + uVar3 * 8 + 4) = (float)dVar9;
  }
  return;
}

