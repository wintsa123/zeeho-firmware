// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00073080、static_cast<int>、size、num_rows，使用字符串 "static_cast<int>(geometry.size()) == mat->num…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006026c
// 地址：0x6026c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006047c) */

void FUN_0006026c(float param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  double dVar13;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined1 auStack_e8 [180];
  int local_34;

  iVar1 = *param_2;
  local_f4 = *(int *)(param_3 + 4);
  iVar2 = param_2[1] - iVar1;
  iVar5 = (iVar2 >> 2) * -0x55555555;
  local_34 = __stack_chk_guard;
  local_f8 = iVar5;
  if (local_f4 != iVar5) {
    iVar1 = FUN_00073080(&local_f8,&local_f4,"static_cast<int>(geometry.size()) == mat->num_rows()")
    ;
    if (iVar1 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                   ,0x2e);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    iVar1 = *param_2;
    iVar2 = param_2[1] - iVar1;
    iVar5 = (iVar2 >> 2) * -0x55555555;
  }
  local_ec = *(int *)(param_3 + 8);
  local_f0 = iVar5;
  if (local_ec != iVar5) {
    iVar1 = FUN_00073080(&local_f0,&local_ec,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
    if (iVar1 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                   ,0x2f);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    iVar1 = *param_2;
    iVar2 = param_2[1] - iVar1;
    iVar5 = (iVar2 >> 2) * -0x55555555;
  }
  piVar12 = *(int **)(param_3 + 0x18);
  if (iVar5 != 0) {
    iVar5 = 0;
    uVar10 = 0;
    do {
      if ((iVar2 >> 2) * -0x55555555 == 0) break;
      uVar9 = 0;
      do {
        if (0.0 < param_1) {
          pfVar3 = (float *)(iVar1 + iVar5);
          pfVar6 = (float *)(iVar1 + uVar9 * 0xc);
          pfVar11 = (float *)(*piVar12 + uVar9 * 8);
          dVar13 = j0((double)(param_1 *
                              SQRT((pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
                                   (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
                                   (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]))));
          pfVar11[1] = 0.0;
          *pfVar11 = (float)dVar13;
        }
        else {
          if (uVar10 == uVar9) {
            uVar4 = 0x3f800000;
          }
          else {
            uVar4 = 0;
          }
          puVar8 = (undefined4 *)(*piVar12 + uVar9 * 8);
          *puVar8 = uVar4;
          puVar8[1] = 0;
        }
        iVar1 = *param_2;
        uVar9 = uVar9 + 1;
        iVar2 = param_2[1] - iVar1;
        uVar7 = (iVar2 >> 2) * -0x55555555;
      } while (uVar9 < uVar7);
      uVar10 = uVar10 + 1;
      piVar12 = piVar12 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar10 < uVar7);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
