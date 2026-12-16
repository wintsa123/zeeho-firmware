// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00073080、static_cast<int>、size、num_rows，使用字符串 "static_cast<int>(geometry.size()) == mat->num…"，并访问全局量 DAT_000af2a0，根据条件分支处理。
// 名称：FUN_00060708
// 地址：0x60708
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00061080) */

void FUN_00060708(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7,int param_8)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar18;
  int *piVar17;
  int *piVar19;
  int *extraout_r12;
  int *extraout_r12_00;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190 [3];
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  undefined **local_160;
  uint local_15c;
  uint local_158;
  void *local_154;
  int local_150;
  undefined4 local_14c;
  int *local_148;
  int *local_144;
  int local_140;
  void *local_13c;
  undefined4 *local_138;
  int local_134;
  void *local_130;
  undefined4 *local_12c;
  int local_128;
  undefined **local_124;
  uint local_120;
  uint local_11c;
  void *local_118;
  undefined4 local_114;
  undefined4 local_110;
  void *local_10c;
  undefined4 *local_108;
  int local_104;
  void *local_100;
  undefined4 *local_fc;
  int local_f8;
  void *local_f4;
  undefined4 *local_f0;
  int local_ec;
  undefined1 auStack_e8 [180];
  int local_34;

  piVar19 = (int *)0x7ec;
  local_19c = *(uint *)(param_8 + 4);
  local_158 = (param_7[1] - *param_7 >> 2) * -0x55555555;
  local_34 = __stack_chk_guard;
  local_1a0 = local_158;
  if (local_19c != local_158) {
    iVar2 = FUN_00073080(&local_1a0,&local_19c,
                         "static_cast<int>(geometry.size()) == mat->num_rows()");
    if (iVar2 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                   ,0x47);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    local_158 = (param_7[1] - *param_7 >> 2) * -0x55555555;
    piVar19 = extraout_r12;
  }
  local_194 = *(uint *)(param_8 + 8);
  local_198 = local_158;
  if (local_194 != local_158) {
    iVar2 = FUN_00073080(&local_198,&local_194,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
    if (iVar2 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                   ,0x48);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    local_158 = (param_7[1] - *param_7 >> 2) * -0x55555555;
    piVar19 = extraout_r12_00;
  }
  local_154 = (void *)0x0;
  local_150 = 0;
  local_160 = (undefined **)&DAT_000af2a0;
  local_14c = 0;
  local_148 = (int *)0x0;
  local_144 = (int *)0x0;
  local_140 = 0;
  local_13c = (void *)0x0;
  local_138 = (undefined4 *)0x0;
  local_134 = 0;
  local_130 = (void *)0x0;
  local_12c = (undefined4 *)0x0;
  local_128 = 0;
  ppuVar4 = local_160;
  if (local_158 == 0) {
    ppuVar4 = (undefined **)0x1;
    piVar19 = (int *)0x0;
  }
  local_15c = 1;
  if (local_158 != 0) {
    FUN_00060038(&local_154);
    uVar8 = (int)local_144 - (int)local_148 >> 2;
    if (local_15c <= uVar8) {
      if (local_15c < uVar8) {
        local_144 = local_148 + local_15c;
      }
      goto LAB_00060894;
    }
    ppuVar4 = (undefined **)(local_15c - uVar8);
    if (ppuVar4 == (undefined **)0x0) goto LAB_00060894;
    piVar19 = local_144;
  }
  if ((undefined **)(local_140 - (int)local_144 >> 2) < ppuVar4) {
    FUN_00060164(&local_148,ppuVar4);
  }
  else {
    ppuVar7 = ppuVar4;
    do {
      ppuVar7 = (undefined **)((int)ppuVar7 + -1);
      *piVar19 = 0;
      piVar19 = piVar19 + 1;
    } while (ppuVar7 != (undefined **)0x0);
    local_144 = local_144 + (int)ppuVar4;
  }
LAB_00060894:
  if (0 < (int)local_15c) {
    uVar3 = 0;
    uVar8 = uVar3;
    do {
      iVar2 = (int)local_154 + uVar3;
      uVar3 = uVar3 + local_158 * 8;
      local_148[uVar8] = iVar2;
      uVar8 = uVar8 + 1;
    } while (uVar8 != local_15c);
  }
  uVar3 = local_158 * local_15c;
  uVar8 = (int)local_138 - (int)local_13c >> 3;
  if (uVar8 < uVar3) {
    uVar3 = uVar3 - uVar8;
    if (uVar3 != 0) {
      if ((uint)(local_134 - (int)local_138 >> 3) < uVar3) {
        FUN_00060038(&local_13c);
      }
      else {
        puVar6 = local_138;
        uVar8 = uVar3;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = 0;
          }
          uVar8 = uVar8 - 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 != 0);
        local_138 = local_138 + uVar3 * 2;
      }
    }
  }
  else if (uVar3 < uVar8) {
    local_138 = (undefined4 *)((int)local_13c + uVar3 * 8);
  }
  uVar8 = (int)local_12c - (int)local_130 >> 2;
  if (uVar8 < local_15c) {
    uVar8 = local_15c - uVar8;
    if (uVar8 != 0) {
      if ((uint)(local_128 - (int)local_12c >> 2) < uVar8) {
        FUN_00060164(&local_130);
      }
      else {
        puVar6 = local_12c;
        uVar3 = uVar8;
        do {
          uVar3 = uVar3 - 1;
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        } while (uVar3 != 0);
        local_12c = local_12c + uVar8;
      }
    }
  }
  else if (local_15c < uVar8) {
    local_12c = (undefined4 *)((int)local_130 + local_15c * 4);
  }
  local_124 = (undefined **)&DAT_000af2a0;
  local_11c = 1;
  local_120 = (param_7[1] - *param_7 >> 2) * -0x55555555;
  local_160 = &PTR_LAB_000af2b0;
  local_118 = (void *)0x0;
  local_114 = 0;
  local_110 = 0;
  local_10c = (void *)0x0;
  local_108 = (undefined4 *)0x0;
  local_104 = 0;
  local_100 = (void *)0x0;
  local_fc = (undefined4 *)0x0;
  local_f8 = 0;
  local_f4 = (void *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_ec = 0;
  if (local_120 != 0) {
    FUN_00060038(&local_118,local_120);
    uVar8 = (int)local_108 - (int)local_10c >> 2;
    if (uVar8 < local_120) {
      uVar8 = local_120 - uVar8;
      if (uVar8 != 0) {
        if ((uint)(local_104 - (int)local_108 >> 2) < uVar8) {
          FUN_00060164(&local_10c);
        }
        else {
          puVar6 = local_108;
          uVar3 = uVar8;
          do {
            uVar3 = uVar3 - 1;
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          } while (uVar3 != 0);
          local_108 = local_108 + uVar8;
        }
      }
    }
    else if (local_120 < uVar8) {
      local_108 = (undefined4 *)((int)local_10c + local_120 * 4);
    }
    if (0 < (int)local_120) {
      iVar2 = 0;
      uVar8 = 0;
      do {
        iVar13 = (int)local_118 + iVar2;
        iVar2 = iVar2 + local_11c * 8;
        *(int *)((int)local_10c + uVar8 * 4) = iVar13;
        uVar8 = uVar8 + 1;
      } while (uVar8 != local_120);
    }
  }
  uVar3 = local_11c * local_120;
  uVar8 = (int)local_fc - (int)local_100 >> 3;
  if (uVar8 < uVar3) {
    uVar3 = uVar3 - uVar8;
    if (uVar3 != 0) {
      if ((uint)(local_f8 - (int)local_fc >> 3) < uVar3) {
        FUN_00060038(&local_100);
      }
      else {
        puVar6 = local_fc;
        uVar8 = uVar3;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = 0;
          }
          uVar8 = uVar8 - 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 != 0);
        local_fc = local_fc + uVar3 * 2;
      }
    }
  }
  else if (uVar3 < uVar8) {
    local_fc = (undefined4 *)((int)local_100 + uVar3 * 8);
  }
  uVar8 = (int)local_f0 - (int)local_f4 >> 2;
  if (uVar8 < local_120) {
    uVar8 = local_120 - uVar8;
    if (uVar8 != 0) {
      if ((uint)(local_ec - (int)local_f0 >> 2) < uVar8) {
        FUN_00060164(&local_f4);
      }
      else {
        puVar6 = local_f0;
        uVar3 = uVar8;
        do {
          uVar3 = uVar3 - 1;
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        } while (uVar3 != 0);
        local_f0 = local_f0 + uVar8;
      }
    }
  }
  else if (local_120 < uVar8) {
    local_f0 = (undefined4 *)((int)local_f4 + local_120 * 4);
  }
  local_124 = &PTR_LAB_000af2b0;
  FUN_000604e8(param_1,param_2,param_3,param_4,param_6,param_7,&local_160);
  local_190[1] = 1;
  local_190[0] = local_15c;
  if ((local_15c != 1) &&
     (iVar2 = FUN_00073080(local_190 + 1,local_190,"1 == x.num_rows()"), iVar2 != 0)) {
    FUN_00072600(auStack_e8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x1e);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e8);
  }
  iVar2 = *local_148;
  if (local_158 == 0) {
    fVar22 = 0.0;
  }
  else {
    iVar13 = local_158 * 8;
    fVar22 = 0.0;
    iVar14 = iVar2 + 4;
    do {
      pfVar12 = (float *)(iVar14 + -4);
      iVar14 = iVar14 + 8;
      fVar20 = cabsf(*pfVar12);
      fVar22 = fVar22 + fVar20 * fVar20;
    } while (iVar14 != iVar2 + iVar13 + 4);
  }
  if ((uint)(local_150 - (int)local_154) >> 3 != 0) {
    pfVar12 = (float *)((int)local_154 + 4);
    do {
      pfVar12[-1] = pfVar12[-1] * (1.0 / SQRT(fVar22));
      pfVar9 = pfVar12 + 2;
      *pfVar12 = (1.0 / SQRT(fVar22)) * *pfVar12;
      pfVar12 = pfVar9;
    } while (pfVar9 != (float *)((int)local_154 + (local_150 - (int)local_154) + 4U));
  }
  local_184 = local_15c;
  local_190[2] = local_11c;
  if ((local_15c != local_11c) &&
     (iVar2 = FUN_00073080(&local_184,local_190 + 2,"operand.num_rows_ == num_columns_"), iVar2 != 0
     )) {
    FUN_00072600(auStack_e8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                 ,0x8d);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e8);
  }
  local_17c = local_158;
  local_180 = local_120;
  if (local_158 == local_120) {
    uVar8 = local_120;
  }
  else {
    iVar2 = FUN_00073080(&local_17c,&local_180,"operand.num_columns_ == num_rows_");
    if (iVar2 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                   ,0x8e);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    uVar8 = local_158;
  }
  if (0 < (int)local_120) {
    uVar3 = 0;
    do {
      if (0 < (int)local_11c) {
        piVar19 = local_148 + -1;
        puVar10 = *(undefined4 **)((int)local_10c + uVar3 * 4);
        puVar6 = puVar10;
        do {
          piVar19 = piVar19 + 1;
          puVar11 = puVar6 + 2;
          puVar5 = (undefined4 *)(*piVar19 + uVar3 * 8);
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6 = puVar11;
        } while (puVar11 != puVar10 + local_11c * 2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != local_120);
  }
  if (uVar8 * local_15c != 0) {
    pfVar12 = (float *)((int)local_154 + 4);
    do {
      pfVar9 = pfVar12 + 2;
      *pfVar12 = -*pfVar12;
      pfVar12 = pfVar9;
    } while (pfVar9 != (float *)((int)local_154 + uVar8 * local_15c * 8 + 4));
  }
  local_174 = local_11c;
  local_178 = local_15c;
  if ((local_15c != local_11c) &&
     (iVar2 = FUN_00073080(&local_174,&local_178,"lhs.num_columns_ == rhs.num_rows_"), iVar2 != 0))
  {
    FUN_00072600(auStack_e8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                 ,0x10a);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e8);
  }
  local_16c = *(uint *)(param_8 + 4);
  local_170 = local_120;
  if ((local_16c != local_120) &&
     (iVar2 = FUN_00073080(&local_16c,&local_170,"num_rows_ == lhs.num_rows_"), iVar2 != 0)) {
    FUN_00072600(auStack_e8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                 ,0x10b);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e8);
  }
  local_164 = *(uint *)(param_8 + 8);
  local_168 = local_158;
  if ((local_164 != local_158) &&
     (iVar2 = FUN_00073080(&local_164,&local_168,"num_columns_ == rhs.num_columns_"), iVar2 != 0)) {
    FUN_00072600(auStack_e8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                 ,0x10c);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e8);
  }
  pvVar1 = local_10c;
  piVar19 = local_148;
  uVar8 = local_15c;
  iVar2 = *(int *)(param_8 + 4);
  if (0 < iVar2) {
    iVar13 = *(int *)(param_8 + 8);
    piVar16 = local_148 + local_15c;
    iVar14 = 0;
    do {
      if (0 < iVar13) {
        iVar15 = 0;
        pfVar12 = (float *)(*(int *)(*(int *)(param_8 + 0x18) + iVar14 * 4) + 4);
        do {
          fVar20 = 0.0;
          fVar22 = fVar20;
          if (0 < (int)uVar8) {
            piVar17 = piVar19;
            puVar6 = (undefined4 *)(*(int *)((int)pvVar1 + iVar14 * 4) + 4);
            do {
              piVar18 = piVar17 + 1;
              uVar21 = FUN_00088518(puVar6[-1],*puVar6,*(undefined4 *)(*piVar17 + iVar15),
                                    ((undefined4 *)(*piVar17 + iVar15))[1]);
              fVar20 = fVar20 + (float)uVar21;
              fVar22 = fVar22 + (float)((ulonglong)uVar21 >> 0x20);
              piVar17 = piVar18;
              puVar6 = puVar6 + 2;
            } while (piVar18 != piVar16);
          }
          iVar15 = iVar15 + 8;
          pfVar12[-1] = fVar20;
          *pfVar12 = fVar22;
          pfVar12 = pfVar12 + 2;
        } while (iVar15 != iVar13 << 3);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar2);
  }
  local_124 = (undefined **)&DAT_000af2a0;
  if (local_f4 != (void *)0x0) {
    operator_delete(local_f4);
  }
  if (local_100 != (void *)0x0) {
    operator_delete(local_100);
  }
  if (local_10c != (void *)0x0) {
    operator_delete(local_10c);
  }
  if (local_118 != (void *)0x0) {
    operator_delete(local_118);
  }
  local_160 = (undefined **)&DAT_000af2a0;
  if (local_130 != (void *)0x0) {
    operator_delete(local_130);
  }
  if (local_13c != (void *)0x0) {
    operator_delete(local_13c);
  }
  if (local_148 != (int *)0x0) {
    operator_delete(local_148);
  }
  if (local_154 != (void *)0x0) {
    operator_delete(local_154);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
