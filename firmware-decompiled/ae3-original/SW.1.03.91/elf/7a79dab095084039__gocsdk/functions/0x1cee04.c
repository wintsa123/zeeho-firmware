// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001cee04
// address: 0x1cee04
// body: available
// range: 0x1cee04-0x1cfcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cee04(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,ulong *param_7,long param_8)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  int local_280;
  int local_27c;
  int local_278;
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  ulong local_258;
  ulong local_250;
  ulong local_248;
  undefined **local_240;
  int local_238;
  int local_234;
  long local_230;
  long local_228;
  long local_218 [3];
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  undefined **local_1d0;
  int local_1c8;
  int local_1c4;
  void *local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8 [3];
  void *local_190;
  long local_188;
  long local_180;
  undefined1 auStack_178 [24];
  ulong local_160 [44];
  
  local_290 = (int)((long)(param_7[1] - *param_7) >> 2) * -0x55555555;
  local_28c = *(int *)(param_8 + 8);
  if (local_290 == local_28c) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_001e6bc4(&local_290,&local_28c,
                         "static_cast<int>(geometry.size()) == mat->num_rows()");
  }
  if (lVar2 != 0) {
    param_7 = local_160;
    FUN_001e61f8(param_7,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x49,lVar2);
    FUN_001e6180(param_7);
  }
  local_288 = (int)((long)(param_7[1] - *param_7) >> 2) * -0x55555555;
  local_284 = *(int *)(param_8 + 0xc);
  if (local_288 != local_284) {
    lVar2 = FUN_001e6bc4(&local_288,&local_284,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
  }
  if (lVar2 != 0) {
    param_7 = local_160;
    FUN_001e61f8(param_7,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x4a,lVar2);
    FUN_001e6180(param_7);
  }
  FUN_001d0cd8(&local_240,1,(int)((long)(param_7[1] - *param_7) >> 2) * -0x55555555);
  local_240 = &PTR_FUN_00253b48;
  FUN_001d0cd8(&local_1d0,(int)((long)(param_7[1] - *param_7) >> 2) * -0x55555555,1);
  local_1d0 = &PTR_FUN_00253b48;
  FUN_001ce8d8(param_1,param_2,param_3,param_4,param_6,param_7,&local_240);
  fVar13 = (float)FUN_001cec98(&local_240);
  for (uVar10 = 0; uVar10 < (ulong)(local_228 - local_230 >> 3); uVar10 = uVar10 + 1) {
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               &local_230), lVar3 != 0)) {
        *(undefined1 *)(lVar3 + 0x38) = 0;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = uVar10 * 8;
    fVar15 = *(float *)(local_230 + lVar3 + 4);
    *(float *)(local_230 + lVar3) = (1.0 / fVar13) * *(float *)(local_230 + lVar3);
    *(float *)(local_230 + lVar3 + 4) = (1.0 / fVar13) * fVar15;
  }
  local_27c = local_238;
  local_280 = local_1c4;
  if (local_238 != local_1c4) {
    lVar2 = FUN_001e6bc4(&local_27c,&local_280,"operand.num_rows_ == num_columns_");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                 ,0x8d,lVar2);
    FUN_001e6180(local_160);
  }
  local_274 = local_234;
  local_278 = local_1c8;
  if (local_234 != local_1c8) {
    lVar2 = FUN_001e6bc4(&local_274,&local_278,"operand.num_columns_ == num_rows_");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                 ,0x8e,lVar2);
    FUN_001e6180(local_160);
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,local_218),
       lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x38) = 0;
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  lVar3 = local_218[0];
  for (iVar11 = 0; iVar11 < local_1c8; iVar11 = iVar11 + 1) {
    uVar10 = 0;
    while (iVar9 = (int)uVar10, iVar9 < local_1c4) {
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 local_1a8), lVar4 != 0)) {
          *(undefined1 *)(lVar4 + 0x38) = 0;
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      uVar10 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
      lVar8 = *(long *)(lVar3 + (long)iVar9 * 8);
      lVar6 = (long)iVar11 * 8;
      lVar4 = *(long *)(local_1a8[0] + (long)iVar11 * 8);
      *(undefined4 *)(lVar4 + uVar10) = *(undefined4 *)(lVar8 + lVar6);
      *(undefined4 *)(lVar4 + uVar10 + 4) = *(undefined4 *)(lVar8 + lVar6 + 4);
      uVar10 = (ulong)(iVar9 + 1);
    }
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,&local_230)
       , lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x38) = 0;
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  for (uVar10 = 0; uVar10 < (ulong)(long)(local_238 * local_234); uVar10 = uVar10 + 1) {
    lVar3 = local_230 + uVar10 * 8;
    *(float *)(lVar3 + 4) = -*(float *)(lVar3 + 4);
  }
  local_26c = local_1c4;
  local_270 = local_238;
  if (local_1c4 != local_238) {
    lVar2 = FUN_001e6bc4(&local_26c,&local_270,"lhs.num_columns_ == rhs.num_rows_");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                 ,0x10a,lVar2);
    FUN_001e6180(local_160);
  }
  local_264 = *(int *)(param_8 + 8);
  local_268 = local_1c8;
  if (local_264 != local_1c8) {
    lVar2 = FUN_001e6bc4(&local_264,&local_268,"num_rows_ == lhs.num_rows_");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                 ,0x10b,lVar2);
    FUN_001e6180(local_160);
  }
  local_25c = *(int *)(param_8 + 0xc);
  local_260 = local_234;
  if (local_25c != local_234) {
    lVar2 = FUN_001e6bc4(&local_25c,&local_260,"num_columns_ == rhs.num_columns_");
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../modules/audio_processing/beamformer/matrix.h"
                 ,0x10c,lVar2);
    FUN_001e6180(local_160);
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,local_1a8),
       lVar2 != 0)) {
      *(undefined1 *)(lVar2 + 0x38) = 0;
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,local_218),
       lVar2 != 0)) {
      *(undefined1 *)(lVar2 + 0x38) = 0;
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  for (iVar11 = 0; iVar11 < *(int *)(param_8 + 8); iVar11 = iVar11 + 1) {
    for (uVar10 = 0; (int)uVar10 < *(int *)(param_8 + 0xc); uVar10 = (ulong)((int)uVar10 + 1)) {
      fVar13 = 0.0;
      fVar15 = 0.0;
      uVar12 = 0;
      while (iVar9 = (int)uVar12, iVar9 < local_238) {
        lVar3 = *(long *)(local_1a8[0] + (long)iVar11 * 8);
        uVar7 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
        lVar2 = *(long *)(local_218[0] + (long)iVar9 * 8);
        uVar12 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
        fVar14 = *(float *)(lVar2 + uVar12 + 4);
        fVar16 = (float)FUN_001fd2c0(*(undefined4 *)(lVar2 + uVar12),fVar14,
                                     *(undefined4 *)(lVar3 + uVar7),
                                     *(undefined4 *)(lVar3 + uVar7 + 4));
        fVar13 = fVar16 + fVar13;
        fVar15 = fVar14 + fVar15;
        uVar12 = (ulong)(iVar9 + 1);
      }
      lVar2 = tpidr_el0;
      if (*(char *)(lVar2 + 0x40) == '\0') {
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_8 + 0x28), lVar2 != 0)) {
          *(undefined1 *)(lVar2 + 0x38) = 0;
        }
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 0;
      }
      lVar2 = *(long *)(*(long *)(param_8 + 0x28) + (long)iVar11 * 8);
      uVar12 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
      *(float *)(lVar2 + uVar12) = fVar13;
      *(float *)(lVar2 + uVar12 + 4) = fVar15;
    }
  }
  local_1d0 = &PTR_FUN_00253b28;
  FUN_001d2688(auStack_178);
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    uVar10 = local_180 - (long)local_190 >> 3;
    uVar12 = local_188 - (long)local_190 >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_190),
       lVar2 != 0)) {
      local_258 = uVar10;
      local_250 = uVar12;
      puVar5 = (ulong *)(lVar2 + 0x20);
      if (*(ulong *)(lVar2 + 0x20) < uVar10) {
        puVar5 = &local_258;
      }
      *(ulong *)(lVar2 + 0x20) = *puVar5;
      puVar5 = (ulong *)(lVar2 + 0x40);
      if (*(ulong *)(lVar2 + 0x40) < uVar12) {
        puVar5 = &local_250;
      }
      *(ulong *)(lVar2 + 0x40) = *puVar5;
      if (*(ulong *)(lVar2 + 0x28) == 0) {
        *(ulong *)(lVar2 + 0x28) = uVar10;
        *(ulong *)(lVar2 + 0x38) = uVar12;
      }
      else {
        puVar5 = (ulong *)(lVar2 + 0x28);
        if (uVar10 < *(ulong *)(lVar2 + 0x28)) {
          puVar5 = &local_258;
        }
        *(ulong *)(lVar2 + 0x28) = *puVar5;
        puVar5 = (ulong *)(lVar2 + 0x38);
        if (uVar12 < *(ulong *)(lVar2 + 0x38)) {
          puVar5 = &local_250;
        }
        *(ulong *)(lVar2 + 0x38) = *puVar5;
      }
      *(ulong *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + uVar10;
      *(ulong *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + uVar12;
      *(long *)(lVar2 + 0x50) = *(long *)(lVar2 + 0x50) + 1;
      FUN_001969f4(uVar1,&local_190);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,&local_190)
       , lVar2 != 0)) {
      fVar13 = (float)*(ulong *)(lVar2 + 0x18) * _DAT_002631e8;
      fVar16 = (float)*(ulong *)(lVar2 + 0x20) * _DAT_002631d8;
      fVar15 = (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631c8;
      *(float *)(lVar2 + 0x34) =
           (float)*(ulong *)(lVar2 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar2 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631f8;
      *(float *)(lVar2 + 0x30) = fVar13 + fVar16 + fVar15;
      FUN_00197f4c(uVar1,&local_190);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  if (local_190 != (void *)0x0) {
    operator_delete(local_190);
  }
  FUN_001d2688(local_1a8);
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    uVar10 = local_1b0 - (long)local_1c0 >> 3;
    uVar12 = local_1b8 - (long)local_1c0 >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_1c0),
       lVar2 != 0)) {
      local_248 = uVar10;
      local_160[0] = uVar12;
      puVar5 = (ulong *)(lVar2 + 0x20);
      if (*(ulong *)(lVar2 + 0x20) < uVar10) {
        puVar5 = &local_248;
      }
      *(ulong *)(lVar2 + 0x20) = *puVar5;
      puVar5 = (ulong *)(lVar2 + 0x40);
      if (*(ulong *)(lVar2 + 0x40) < uVar12) {
        puVar5 = local_160;
      }
      *(ulong *)(lVar2 + 0x40) = *puVar5;
      if (*(ulong *)(lVar2 + 0x28) == 0) {
        *(ulong *)(lVar2 + 0x28) = uVar10;
        *(ulong *)(lVar2 + 0x38) = uVar12;
      }
      else {
        puVar5 = (ulong *)(lVar2 + 0x28);
        if (uVar10 < *(ulong *)(lVar2 + 0x28)) {
          puVar5 = &local_248;
        }
        *(ulong *)(lVar2 + 0x28) = *puVar5;
        puVar5 = (ulong *)(lVar2 + 0x38);
        if (uVar12 < *(ulong *)(lVar2 + 0x38)) {
          puVar5 = local_160;
        }
        *(ulong *)(lVar2 + 0x38) = *puVar5;
      }
      *(ulong *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + uVar10;
      *(ulong *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + uVar12;
      *(long *)(lVar2 + 0x50) = *(long *)(lVar2 + 0x50) + 1;
      FUN_001969f4(uVar1,&local_1c0);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,&local_1c0)
       , lVar2 != 0)) {
      fVar13 = (float)*(ulong *)(lVar2 + 0x18) * _DAT_002631e8;
      fVar16 = (float)*(ulong *)(lVar2 + 0x20) * _DAT_002631d8;
      fVar15 = (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631c8;
      *(float *)(lVar2 + 0x34) =
           (float)*(ulong *)(lVar2 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar2 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631f8;
      *(float *)(lVar2 + 0x30) = fVar13 + fVar16 + fVar15;
      FUN_00197f4c(uVar1,&local_1c0);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  if (local_1c0 != (void *)0x0) {
    operator_delete(local_1c0);
  }
  local_240 = &PTR_FUN_00253b28;
  FUN_001d2688(auStack_1e8);
  FUN_001d2974(auStack_200);
  FUN_001d2688(local_218);
  FUN_001d2974(&local_230);
  return;
}

