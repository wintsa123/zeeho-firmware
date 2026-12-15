// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_0019af94
// address: 0x19af94
// body: available
// range: 0x19af94-0x19b24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0019af94(long param_1,undefined1 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  int local_178 [3];
  undefined4 local_16c;
  int local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  local_178[0] = *(int *)(param_1 + 8);
  local_178[1] = 1;
  if (local_178[0] == 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(local_178,local_178 + 1,"lhs.num_rows() == 1");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_2 = auStack_160;
    FUN_001e61f8(param_2,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x69,lVar1);
    lVar2 = FUN_001e6180(param_2);
  }
  local_178[2] = *(int *)(param_2 + 8);
  local_16c = 1;
  if (local_178[2] != 1) {
    lVar2 = FUN_001e6bc4(local_178 + 2,&local_16c,"rhs.num_rows() == 1");
  }
  lVar1 = 0;
  if (lVar2 != 0) {
    param_2 = auStack_160;
    FUN_001e61f8(param_2,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x6a,lVar2);
    lVar1 = FUN_001e6180(param_2);
  }
  local_168 = *(int *)(param_1 + 0xc);
  local_164 = *(int *)(param_2 + 0xc);
  if (local_168 != local_164) {
    lVar1 = FUN_001e6bc4(&local_168,&local_164,"lhs.num_columns() == rhs.num_columns()");
  }
  if (lVar1 != 0) {
    param_2 = auStack_160;
    FUN_001e61f8(param_2,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x6b,lVar1);
    FUN_001e6180(param_2);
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
                             param_1 + 0x28), lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x38) = 0;
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  plVar6 = *(long **)(param_1 + 0x28);
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                             param_2 + 0x28), lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x38) = 0;
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  plVar5 = *(long **)(param_2 + 0x28);
  fVar8 = 0.0;
  for (uVar4 = 0; (int)uVar4 < *(int *)(param_1 + 0xc); uVar4 = (ulong)((int)uVar4 + 1)) {
    uVar3 = -(uVar4 >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
    fVar7 = (float)FUN_001fd2c0(*(undefined4 *)(*plVar6 + uVar3),-*(float *)(*plVar6 + uVar3 + 4),
                                *(undefined4 *)(*plVar5 + uVar3),
                                *(undefined4 *)(*plVar5 + uVar3 + 4));
    fVar8 = fVar7 + fVar8;
  }
  return fVar8;
}

