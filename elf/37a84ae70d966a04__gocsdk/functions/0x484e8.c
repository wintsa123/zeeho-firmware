// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004797c、operator_new、FUN_00046214、FUN_000460e8、FUN_00048400，使用字符串 "num_rows_ == operand.num_rows_"，并访问全局量 DAT_000af2a0，根据条件分支处理。
// 名称：FUN_000484e8
// 地址：0x484e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000484e8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  void *__src;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int local_158;
  undefined4 *local_154;
  undefined4 *local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  undefined **local_124;
  uint local_120;
  uint local_11c;
  void *local_118;
  int local_114;
  undefined4 local_110;
  int *local_10c;
  int *local_108;
  int local_104;
  void *local_100;
  undefined4 *local_fc;
  int local_f8;
  void *local_f4;
  undefined4 *local_f0;
  int local_ec;
  undefined1 auStack_e8 [180];
  int local_34;

  local_154 = (undefined4 *)(param_1 + 0x6528);
  piVar11 = (int *)(param_1 + 0x8358);
  local_34 = __stack_chk_guard;
  local_158 = 0;
  do {
    FUN_0004797c(piVar11);
    if ((uint)(*(int *)(param_1 + 0xa5c) - *(int *)(param_1 + 0xa58)) >> 2 != 0) {
      uVar9 = 0;
      do {
        puVar1 = operator_new(0x3c);
        uVar14 = *(uint *)(param_1 + 0x410);
        puVar1[1] = uVar14;
        *puVar1 = &DAT_000af2a0;
        puVar1[3] = 0;
        puVar1[2] = uVar14;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        if (uVar14 * uVar14 == 0) {
          if (uVar14 != 0) {
            uVar4 = 0;
            puVar2 = (undefined4 *)0x0;
LAB_00048ccc:
            uVar4 = uVar14 - uVar4;
            if (uVar4 != 0) {
              if ((uint)(puVar1[8] - (int)puVar2 >> 2) < uVar4) {
                FUN_00046214(puVar1 + 6,uVar4);
                uVar14 = puVar1[1];
              }
              else {
                uVar15 = uVar4;
                do {
                  uVar15 = uVar15 - 1;
                  *puVar2 = 0;
                  puVar2 = puVar2 + 1;
                } while (uVar15 != 0);
                puVar1[7] = puVar1[7] + uVar4 * 4;
              }
            }
            goto LAB_00048c8c;
          }
LAB_00048620:
          iVar3 = puVar1[2];
        }
        else {
          FUN_000460e8(puVar1 + 3);
          puVar2 = (undefined4 *)puVar1[7];
          uVar14 = puVar1[1];
          uVar4 = (int)puVar2 - puVar1[6] >> 2;
          if (uVar4 < uVar14) goto LAB_00048ccc;
          if (uVar14 < uVar4) {
            puVar1[7] = puVar1[6] + uVar14 * 4;
          }
LAB_00048c8c:
          if ((int)uVar14 < 1) goto LAB_00048620;
          iVar3 = puVar1[2];
          iVar8 = 0;
          uVar4 = 0;
          do {
            iVar16 = puVar1[3] + iVar8;
            iVar8 = iVar8 + iVar3 * 8;
            *(int *)(puVar1[6] + uVar4 * 4) = iVar16;
            uVar4 = uVar4 + 1;
          } while (uVar4 != uVar14);
        }
        uVar15 = iVar3 * uVar14;
        puVar2 = (undefined4 *)puVar1[10];
        uVar4 = (int)puVar2 - puVar1[9] >> 3;
        if (uVar4 < uVar15) {
          uVar15 = uVar15 - uVar4;
          if (uVar15 != 0) {
            if ((uint)(puVar1[0xb] - (int)puVar2 >> 3) < uVar15) {
              FUN_000460e8(puVar1 + 9);
              uVar14 = puVar1[1];
            }
            else {
              uVar4 = uVar15;
              puVar7 = puVar2;
              do {
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = 0;
                  puVar7[1] = 0;
                }
                uVar4 = uVar4 - 1;
                puVar7 = puVar7 + 2;
              } while (uVar4 != 0);
              puVar1[10] = puVar2 + uVar15 * 2;
            }
          }
        }
        else if (uVar15 < uVar4) {
          puVar1[10] = puVar1[9] + uVar15 * 8;
        }
        puVar2 = (undefined4 *)puVar1[0xd];
        uVar4 = (int)puVar2 - puVar1[0xc] >> 2;
        if (uVar4 < uVar14) {
          uVar14 = uVar14 - uVar4;
          if (uVar14 != 0) {
            if ((uint)(puVar1[0xe] - (int)puVar2 >> 2) < uVar14) {
              FUN_00046214(puVar1 + 0xc);
            }
            else {
              uVar4 = uVar14;
              do {
                uVar4 = uVar4 - 1;
                *puVar2 = 0;
                puVar2 = puVar2 + 1;
              } while (uVar4 != 0);
              puVar1[0xd] = puVar1[0xd] + uVar14 * 4;
            }
          }
        }
        else if (uVar14 < uVar4) {
          puVar1[0xd] = puVar1[0xc] + uVar14 * 4;
        }
        puVar7 = (undefined4 *)piVar11[1];
        puVar2 = (undefined4 *)piVar11[2];
        *puVar1 = &PTR_LAB_000af2b0;
        local_138 = puVar1;
        if (puVar7 == puVar2) {
          FUN_00048400(piVar11,&local_138);
        }
        else {
          iVar8 = 0;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = puVar1;
            iVar8 = piVar11[1];
          }
          piVar11[1] = iVar8 + 4;
        }
        local_120 = *(uint *)(param_1 + 0x410);
        local_124 = (undefined **)&DAT_000af2a0;
        local_118 = (void *)0x0;
        local_114 = 0;
        local_110 = 0;
        local_10c = (int *)0x0;
        local_108 = (int *)0x0;
        local_104 = 0;
        local_100 = (void *)0x0;
        local_fc = (undefined4 *)0x0;
        local_f8 = 0;
        local_f4 = (void *)0x0;
        local_f0 = (undefined4 *)0x0;
        local_ec = 0;
        local_11c = local_120;
        if (local_120 * local_120 == 0) {
          if (local_120 != 0) {
            uVar14 = 0;
LAB_00048b98:
            uVar14 = local_120 - uVar14;
            if (uVar14 != 0) {
              if ((uint)(local_104 - (int)local_108 >> 2) < uVar14) {
                FUN_00046214(&local_10c,uVar14);
              }
              else {
                piVar6 = local_108;
                uVar4 = uVar14;
                do {
                  uVar4 = uVar4 - 1;
                  *piVar6 = 0;
                  piVar6 = piVar6 + 1;
                } while (uVar4 != 0);
                local_108 = local_108 + uVar14;
              }
            }
            goto LAB_00048b20;
          }
        }
        else {
          FUN_000460e8(&local_118);
          uVar14 = (int)local_108 - (int)local_10c >> 2;
          if (uVar14 < local_120) goto LAB_00048b98;
          if (local_120 < uVar14) {
            local_108 = local_10c + local_120;
          }
LAB_00048b20:
          if (0 < (int)local_120) {
            iVar8 = 0;
            uVar14 = 0;
            do {
              iVar3 = (int)local_118 + iVar8;
              iVar8 = iVar8 + local_11c * 8;
              local_10c[uVar14] = iVar3;
              uVar14 = uVar14 + 1;
            } while (uVar14 != local_120);
          }
        }
        uVar4 = local_11c * local_120;
        uVar14 = (int)local_fc - (int)local_100 >> 3;
        if (uVar14 < uVar4) {
          uVar4 = uVar4 - uVar14;
          if (uVar4 != 0) {
            if ((uint)(local_f8 - (int)local_fc >> 3) < uVar4) {
              FUN_000460e8(&local_100);
            }
            else {
              uVar14 = uVar4;
              puVar1 = local_fc;
              do {
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = 0;
                  puVar1[1] = 0;
                }
                uVar14 = uVar14 - 1;
                puVar1 = puVar1 + 2;
              } while (uVar14 != 0);
              local_fc = local_fc + uVar4 * 2;
            }
          }
        }
        else if (uVar4 < uVar14) {
          local_fc = (undefined4 *)((int)local_100 + uVar4 * 8);
        }
        uVar14 = (int)local_f0 - (int)local_f4 >> 2;
        if (uVar14 < local_120) {
          uVar14 = local_120 - uVar14;
          if (uVar14 != 0) {
            if ((uint)(local_ec - (int)local_f0 >> 2) < uVar14) {
              FUN_00046214(&local_f4);
            }
            else {
              uVar4 = uVar14;
              puVar1 = local_f0;
              do {
                uVar4 = uVar4 - 1;
                *puVar1 = 0;
                puVar1 = puVar1 + 1;
              } while (uVar4 != 0);
              local_f0 = local_f0 + uVar14;
            }
          }
        }
        else if (local_120 < uVar14) {
          local_f0 = (undefined4 *)((int)local_f4 + local_120 * 4);
        }
        local_124 = &PTR_LAB_000af2b0;
        FUN_00060708(0x43ab8000,*(undefined4 *)(*(int *)(param_1 + 0xa58) + uVar9 * 4),local_158,
                     0x100,0x81,*(undefined4 *)(param_1 + 0x414),param_1 + 0x418,&local_124);
        uVar17 = FUN_00088898(0x3f800000,0,*(undefined4 *)*local_10c,((undefined4 *)*local_10c)[1]);
        iVar8 = local_114 - (int)local_118 >> 3;
        if (iVar8 != 0) {
          pfVar12 = (float *)((int)local_118 + 4);
          pfVar13 = (float *)((int)local_118 + (local_114 - (int)local_118) + 4);
          pfVar5 = pfVar12;
          do {
            uVar18 = FUN_00088518((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),pfVar5[-1],*pfVar5);
            pfVar5[-1] = (float)uVar18;
            pfVar10 = pfVar5 + 2;
            *pfVar5 = (float)((ulonglong)uVar18 >> 0x20);
            pfVar5 = pfVar10;
          } while (pfVar10 != pfVar13);
          if (iVar8 != 0) {
            do {
              pfVar12[-1] = pfVar12[-1] * 0.95;
              pfVar5 = pfVar12 + 2;
              *pfVar12 = *pfVar12 * 0.95;
              pfVar12 = pfVar5;
            } while (pfVar13 != pfVar5);
          }
        }
        iVar3 = *(int *)(*piVar11 + uVar9 * 4);
        uVar14 = local_154[-2];
        __src = (void *)*local_154;
        iVar8 = local_154[-1];
        if ((*(uint *)(iVar3 + 4) != uVar14) || (iVar16 = *(int *)(iVar3 + 8), iVar8 != iVar16)) {
          uVar15 = iVar8 * uVar14;
          puVar1 = *(undefined4 **)(iVar3 + 0x10);
          *(uint *)(iVar3 + 4) = uVar14;
          *(int *)(iVar3 + 8) = iVar8;
          uVar4 = (int)puVar1 - *(int *)(iVar3 + 0xc) >> 3;
          if (uVar4 < uVar15) {
            uVar15 = uVar15 - uVar4;
            if (uVar15 != 0) {
              if ((uint)(*(int *)(iVar3 + 0x14) - (int)puVar1 >> 3) < uVar15) {
                FUN_000460e8(iVar3 + 0xc);
                uVar14 = *(uint *)(iVar3 + 4);
              }
              else {
                uVar4 = uVar15;
                puVar2 = puVar1;
                do {
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = 0;
                    puVar2[1] = 0;
                  }
                  uVar4 = uVar4 - 1;
                  puVar2 = puVar2 + 2;
                } while (uVar4 != 0);
                *(undefined4 **)(iVar3 + 0x10) = puVar1 + uVar15 * 2;
              }
            }
          }
          else if (uVar15 < uVar4) {
            *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0xc) + uVar15 * 8;
          }
          puVar1 = *(undefined4 **)(iVar3 + 0x1c);
          uVar4 = (int)puVar1 - *(int *)(iVar3 + 0x18) >> 2;
          if (uVar4 < uVar14) {
            uVar4 = uVar14 - uVar4;
            if (uVar4 != 0) {
              if ((uint)(*(int *)(iVar3 + 0x20) - (int)puVar1 >> 2) < uVar4) {
                FUN_00046214(iVar3 + 0x18);
                uVar14 = *(uint *)(iVar3 + 4);
              }
              else {
                uVar15 = uVar4;
                do {
                  uVar15 = uVar15 - 1;
                  *puVar1 = 0;
                  puVar1 = puVar1 + 1;
                } while (uVar15 != 0);
                *(uint *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + uVar4 * 4;
              }
            }
          }
          else if (uVar14 < uVar4) {
            *(uint *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x18) + uVar14 * 4;
          }
          iVar16 = *(int *)(iVar3 + 8);
          if (0 < (int)uVar14) {
            uVar15 = 0;
            uVar4 = uVar15;
            do {
              iVar8 = *(int *)(iVar3 + 0xc) + uVar15;
              uVar15 = uVar15 + iVar16 * 8;
              *(int *)(*(int *)(iVar3 + 0x18) + uVar4 * 4) = iVar8;
              uVar4 = uVar4 + 1;
            } while (uVar4 != uVar14);
          }
        }
        memcpy(*(void **)(iVar3 + 0xc),__src,iVar16 * uVar14 * 8);
        local_130 = *(uint *)(iVar3 + 4);
        local_134 = local_120;
        if ((local_130 != local_120) &&
           (iVar8 = FUN_00073080(&local_130,&local_134,"num_rows_ == operand.num_rows_"), iVar8 != 0
           )) {
          FUN_00072600(auStack_e8,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                       ,0xa3,iVar8);
                    /* WARNING: Subroutine does not return */
          FUN_00072144(auStack_e8);
        }
        local_128 = *(uint *)(iVar3 + 8);
        local_12c = local_11c;
        if ((local_128 != local_11c) &&
           (iVar8 = FUN_00073080(&local_128,&local_12c,"num_columns_ == operand.num_columns_"),
           iVar8 != 0)) {
          FUN_00072600(auStack_e8,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/matrix.h"
                       ,0xa4,iVar8);
                    /* WARNING: Subroutine does not return */
          FUN_00072144(auStack_e8);
        }
        iVar8 = *(int *)(iVar3 + 0xc);
        uVar14 = *(int *)(iVar3 + 0x10) - iVar8;
        if (uVar14 >> 3 != 0) {
          pfVar5 = (float *)((int)local_118 + 4);
          pfVar12 = (float *)(iVar8 + 4);
          do {
            pfVar12[-1] = pfVar12[-1] + pfVar5[-1];
            pfVar13 = pfVar12 + 2;
            *pfVar12 = *pfVar12 + *pfVar5;
            pfVar5 = pfVar5 + 2;
            pfVar12 = pfVar13;
          } while (pfVar13 != (float *)(iVar8 + uVar14 + 4));
        }
        local_124 = (undefined **)&DAT_000af2a0;
        if (local_f4 != (void *)0x0) {
          operator_delete(local_f4);
        }
        if (local_100 != (void *)0x0) {
          operator_delete(local_100);
        }
        if (local_10c != (int *)0x0) {
          operator_delete(local_10c);
        }
        if (local_118 != (void *)0x0) {
          operator_delete(local_118);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(param_1 + 0xa5c) - *(int *)(param_1 + 0xa58) >> 2));
    }
    piVar11 = piVar11 + 3;
    local_158 = local_158 + 1;
    local_154 = local_154 + 0xf;
    if (local_158 == 0x81) {
      if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}
