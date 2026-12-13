// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001ce504
// address: 0x1ce504
// body: available
// range: 0x1ce504-0x1ce8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce504(float param_1,long *param_2,undefined1 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  local_170 = (int)(param_2[1] - *param_2 >> 2) * -0x55555555;
  local_16c = *(int *)(param_3 + 8);
  if (local_170 == local_16c) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(&local_170,&local_16c,
                         "static_cast<int>(geometry.size()) == mat->num_rows()");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_3 = auStack_160;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x30,lVar1);
    lVar2 = FUN_001e6180(param_3);
  }
  local_168 = (int)(param_2[1] - *param_2 >> 2) * -0x55555555;
  local_164 = *(int *)(param_3 + 0xc);
  if (local_168 != local_164) {
    lVar2 = FUN_001e6bc4(&local_168,&local_164,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
  }
  if (lVar2 != 0) {
    param_3 = auStack_160;
    FUN_001e61f8(param_3,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x31,lVar2);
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
                             param_3 + 0x28), lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x38) = 0;
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  lVar1 = *(long *)(param_3 + 0x28);
  for (uVar5 = 0; uVar5 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555);
      uVar5 = uVar5 + 1) {
    for (uVar4 = 0; uVar4 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555);
        uVar4 = uVar4 + 1) {
      if (param_1 <= 0.0) {
        lVar2 = *(long *)(lVar1 + uVar5 * 8);
        if (uVar5 == uVar4) {
          uVar9 = 0x3f800000;
        }
        else {
          uVar9 = 0;
        }
        *(undefined4 *)(lVar2 + uVar4 * 8) = uVar9;
        *(undefined4 *)(lVar2 + uVar4 * 8 + 4) = 0;
      }
      else {
        lVar6 = *(long *)(lVar1 + uVar5 * 8);
        lVar2 = tpidr_el0;
        if (*(char *)(lVar2 + 0x40) == '\0') {
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   param_2), lVar2 != 0)) {
            *(undefined1 *)(lVar2 + 0x38) = 0;
          }
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 0;
        }
        lVar7 = *param_2;
        lVar2 = lVar7 + uVar5 * 0xc;
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   param_2), lVar3 != 0)) {
            *(undefined1 *)(lVar3 + 0x38) = 0;
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
        lVar3 = *param_2 + uVar4 * 0xc;
        fVar8 = (float)FUN_001ce4a0(*(undefined4 *)(lVar7 + uVar5 * 0xc),*(undefined4 *)(lVar2 + 4),
                                    *(undefined4 *)(lVar2 + 8),
                                    *(undefined4 *)(*param_2 + uVar4 * 0xc),
                                    *(undefined4 *)(lVar3 + 4),*(undefined4 *)(lVar3 + 8));
        uVar9 = FUN_001ce4e8(fVar8 * param_1);
        *(undefined4 *)(lVar6 + uVar4 * 8) = uVar9;
        *(undefined4 *)(lVar6 + uVar4 * 8 + 4) = 0;
      }
    }
  }
  return;
}

