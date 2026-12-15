// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001462c、FUN_00014bb8、FUN_00010bd4、ehci_handle_start_intr_unlinks、FUN_00015030，操作全局量 LAB_00015300、LAB_0001565e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015270
// 地址：0x15270
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00015270(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *local_40;
  uint local_3c;
  int local_30;

  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 1;
  do {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfd;
    if (*(int *)(param_1 + 0xdc) != 0) {
      bVar2 = false;
      iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
      *(int *)(param_1 + 0xbc) = iVar3;
      while (iVar14 = iVar3, iVar14 != 0) {
        iVar3 = *(int *)(iVar14 + 8);
        *(int *)(param_1 + 0xbc) = iVar3;
        if (iVar14 + 0xc != *(int *)(iVar14 + 0xc)) {
          iVar3 = FUN_0001462c(param_1,iVar14);
          if (iVar3 == 0) {
            if ((iVar14 + 0xc == *(int *)(iVar14 + 0xc)) && (*(char *)(iVar14 + 0x4c) == '\x01')) {
              *(undefined4 *)(iVar14 + 0x48) = *(undefined4 *)(param_1 + 0xd8);
              bVar2 = true;
            }
          }
          else if (*(char *)(iVar14 + 0x4c) == '\x01') {
            FUN_00014bb8(param_1,iVar14);
          }
          iVar3 = *(int *)(param_1 + 0xbc);
        }
      }
      if (((bVar2) && (*(int *)(param_1 + 0xb4) == 2)) && (-1 < *(int *)(param_1 + 4) << 0x18)) {
        FUN_00010bd4(param_1,7,1);
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      }
    }
    if (*(int *)(param_1 + 0x124) != 0) {
      piVar4 = *(int **)(param_1 + 0xf4);
      piVar8 = piVar4 + -5;
      *(int *)(param_1 + 0xbc) = *piVar4 + -0x14;
      if ((int *)(param_1 + 0xf4) != piVar4) {
        do {
          if (piVar8 + 3 != (int *)piVar8[3]) {
            iVar3 = FUN_0001462c(param_1,piVar8);
            if (iVar3 == 0) {
              if ((piVar8 + 3 == (int *)piVar8[3]) && ((char)piVar8[0x13] == '\x01')) {
                piVar4 = piVar8 + 8;
                piVar8[0x12] = *(int *)(param_1 + 0x114);
                puVar7 = *(undefined4 **)(param_1 + 0x108);
                *(int **)(param_1 + 0x108) = piVar4;
                piVar8[8] = param_1 + 0x104;
                piVar8[9] = (int)puVar7;
                *puVar7 = piVar4;
                if (*(uint *)(param_1 + 0xb4) < 2) {
                  ehci_handle_start_intr_unlinks(param_1);
                }
                else if (piVar4 == *(int **)(param_1 + 0x104)) {
                  FUN_00010bd4(param_1,6);
                  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
                }
              }
            }
            else {
              FUN_00015030(param_1,piVar8);
            }
          }
          piVar8 = *(int **)(param_1 + 0xbc);
          *(int *)(param_1 + 0xbc) = piVar8[5] + -0x14;
        } while ((int *)(param_1 + 0xf4) != piVar8 + 5);
      }
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      uVar9 = *(int *)(param_1 + 0xe8) - 1;
      if (*(uint *)(param_1 + 0xb4) < 2) {
        uVar20 = *(uint *)(param_1 + 0x120);
        bVar2 = false;
        local_3c = uVar20 - 1;
      }
      else {
        if ((*(byte *)(param_1 + 0x1c5) & 8) == 0) {
          local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
          DataSynchronizationBarrier(0xf);
        }
        else {
          local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
          DataSynchronizationBarrier(0xf);
          if ((local_3c & 7) == 0) {
            local_3c = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
            DataSynchronizationBarrier(0xf);
          }
        }
        uVar20 = *(uint *)(param_1 + 0x120);
        local_3c = local_3c >> 3;
        bVar2 = true;
      }
      local_3c = uVar9 & local_3c;
      local_30 = uVar20 << 2;
      *(uint *)(param_1 + 0x11c) = local_3c;
LAB_00015300:
      bVar1 = false;
      puVar21 = (uint *)(*(int *)(param_1 + 0x100) + local_30);
      puVar16 = *(uint **)(*(int *)(param_1 + 0x100) + local_30);
      local_40 = (uint *)(*(int *)(param_1 + 0xec) + local_30);
      uVar13 = *(uint *)(*(int *)(param_1 + 0xec) + local_30) & 6;
joined_r0x00015322:
      if (puVar16 != (uint *)0x0) {
        do {
          if (uVar13 == 0) {
            bVar12 = bVar2;
            if (local_3c != uVar20) {
              bVar12 = false;
            }
            if (bVar12) {
              DataSynchronizationBarrier(0xf);
              puVar6 = puVar16 + 1;
              do {
                puVar19 = puVar6 + 1;
                if ((int)*puVar6 < 0) {
                  puVar21 = puVar16 + 0x18;
                  uVar13 = *puVar16 & 6;
                  puVar6 = (uint *)puVar16[0x18];
                  local_40 = puVar16;
                  goto joined_r0x0001562a;
                }
                puVar6 = puVar19;
              } while (puVar16 + 9 != puVar19);
            }
            *puVar21 = puVar16[0x18];
            if ((int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1e) < 0) {
              uVar13 = *puVar16;
              if (uVar13 == 1) {
                uVar13 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
              }
            }
            else {
              uVar13 = *puVar16;
            }
            *local_40 = uVar13;
            uVar13 = *puVar16 & 6;
            DataSynchronizationBarrier(0xe);
            uVar10 = puVar16[0x19];
            uVar17 = puVar16[0x1a];
            uVar5 = 0xffffffff;
            puVar6 = puVar16 + 0x1f;
            do {
              puVar19 = puVar6 + 1;
              uVar18 = *puVar6;
              if (uVar18 != 0xffffffff) {
                uVar11 = puVar6[-0x1e];
                puVar6[-0x1e] = 0;
                uVar5 = uVar18;
                if ((uVar11 & 0x70000000) == 0) {
                  if ((int)uVar11 < 0) {
                    *(int *)(uVar10 + 0x70) = *(int *)(uVar10 + 0x70) + 1;
                  }
                  else {
                    iVar3 = uVar10 + uVar18 * 0x10;
                    uVar18 = (uVar11 & 0xfffffff) >> 0x10;
                    *(uint *)(iVar3 + 0x84) = uVar18;
                    *(undefined4 *)(iVar3 + 0x88) = 0;
                    *(uint *)(uVar10 + 0x58) = *(int *)(uVar10 + 0x58) + uVar18;
                  }
                }
                else {
                  *(int *)(uVar10 + 0x70) = *(int *)(uVar10 + 0x70) + 1;
                  if ((int)(uVar11 << 1) < 0) {
                    if ((*(uint *)(uVar10 + 0x30) & 0x80) == 0) {
                      uVar15 = 0xffffffba;
                    }
                    else {
                      uVar15 = 0xffffffc1;
                    }
                    *(undefined4 *)(uVar10 + (uVar18 + 8) * 0x10 + 8) = uVar15;
                    if (-1 < (int)(uVar11 << 2)) {
LAB_0001565e:
                      uVar11 = (uVar11 & 0xfffffff) >> 0x10;
                      *(uint *)(uVar10 + (uVar18 + 8) * 0x10 + 4) = uVar11;
                      *(uint *)(uVar10 + 0x58) = *(int *)(uVar10 + 0x58) + uVar11;
                    }
                  }
                  else {
                    if (-1 < (int)(uVar11 << 2)) {
                      *(undefined4 *)(uVar10 + (uVar18 + 8) * 0x10 + 8) = 0xffffffb9;
                      goto LAB_0001565e;
                    }
                    *(undefined4 *)(uVar10 + uVar18 * 0x10 + 0x88) = 0xffffffb5;
                  }
                }
              }
              puVar6 = puVar19;
            } while (puVar16 + 0x27 != puVar19);
            if (uVar5 + 1 == *(int *)(uVar10 + 0x68)) {
              FUN_00010710(param_1,uVar10,0);
              iVar3 = *(int *)(param_1 + 300) + -1;
              *(int *)(param_1 + 300) = iVar3;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
              if (iVar3 == 0) {
                ehci_poll_PSS(param_1);
              }
              *(int *)(param_1 + -0x144) = *(int *)(param_1 + -0x144) + -1;
              if ((uVar17 + 8 == *(int *)(uVar17 + 8)) ||
                 (*(int *)(uVar17 + 8) != *(int *)(uVar17 + 0xc))) {
                bVar1 = true;
              }
              else {
                bVar1 = true;
                *(int *)(param_1 + -0x14c) = *(int *)(param_1 + -0x14c) - *(int *)(uVar17 + 0x44);
              }
            }
            else {
              bVar1 = false;
            }
            puVar6 = (uint *)puVar16[0x1c];
            uVar10 = puVar16[0x1b];
            puVar16[0x19] = 0;
            uVar5 = uVar17 + 0x10;
            *(uint **)(uVar10 + 4) = puVar6;
            *puVar6 = uVar10;
            puVar7 = *(undefined4 **)(uVar17 + 0x14);
            *(uint **)(uVar17 + 0x14) = puVar16 + 0x1b;
            puVar16[0x1b] = uVar5;
            puVar16[0x1c] = (uint)puVar7;
            *puVar7 = puVar16 + 0x1b;
            if ((int *)(uVar17 + 8) == *(int **)(uVar17 + 8)) {
              if (uVar5 != *(uint *)(uVar17 + 0x10)) {
                piVar4 = *(int **)(param_1 + 0x138);
                iVar3 = *(int *)(uVar17 + 0x10);
                piVar8 = *(int **)(uVar17 + 0x14);
                *(int **)(iVar3 + 4) = piVar4;
                *piVar4 = iVar3;
                *piVar8 = param_1 + 0x134;
                *(int **)(param_1 + 0x138) = piVar8;
                *(uint *)(uVar17 + 0x10) = uVar5;
                *(uint *)(uVar17 + 0x14) = uVar5;
              }
LAB_00015496:
              if (-1 < *(int *)(param_1 + 4) << 0x1b) {
                FUN_0001330c(param_1);
              }
            }
LAB_000153e2:
            puVar6 = (uint *)*puVar21;
          }
          else {
            if (uVar13 != 4) {
              if ((!bVar1) || (*(int *)(param_1 + 0x128) == 0)) break;
              goto LAB_00015300;
            }
            if (((local_3c != uVar20) && (local_3c != (uVar20 + 1 & uVar9))) ||
               ((!bVar2 || (-1 < (int)(puVar16[3] << 0x18))))) {
              *puVar21 = puVar16[10];
              uVar13 = *puVar16;
              if (((*(byte *)(param_1 + 0x1c5) & 2) != 0) && (uVar13 == 1)) {
                uVar13 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
              }
              *local_40 = uVar13;
              uVar13 = *puVar16 & 6;
              DataSynchronizationBarrier(0xe);
              uVar10 = puVar16[3];
              uVar5 = puVar16[0xb];
              uVar17 = puVar16[0xc];
              uVar18 = puVar16[0x10];
              if ((uVar10 & 0x7c) == 0) {
                if ((uVar10 & 0x80) == 0) {
                  iVar3 = uVar5 + uVar18 * 0x10;
                  *(undefined4 *)(iVar3 + 0x88) = 0;
                  iVar14 = *(int *)(iVar3 + 0x80) - ((uVar10 & 0x3ffffff) >> 0x10);
                  *(int *)(iVar3 + 0x84) = iVar14;
                  *(int *)(uVar5 + 0x58) = iVar14 + *(int *)(uVar5 + 0x58);
                }
                else {
                  *(int *)(uVar5 + 0x70) = *(int *)(uVar5 + 0x70) + 1;
                }
              }
              else {
                *(int *)(uVar5 + 0x70) = *(int *)(uVar5 + 0x70) + 1;
                if ((int)(uVar10 << 0x1a) < 0) {
                  if ((*(uint *)(uVar5 + 0x30) & 0x80) == 0) {
                    uVar15 = 0xffffffba;
                  }
                  else {
                    uVar15 = 0xffffffc1;
                  }
                  *(undefined4 *)(uVar5 + uVar18 * 0x10 + 0x88) = uVar15;
                }
                else {
                  if ((int)(uVar10 << 0x1b) < 0) {
                    uVar15 = 0xffffffb5;
                  }
                  else {
                    uVar15 = 0xffffffb9;
                  }
                  *(undefined4 *)(uVar5 + uVar18 * 0x10 + 0x88) = uVar15;
                }
              }
              if (uVar18 + 1 == *(int *)(uVar5 + 0x68)) {
                FUN_00010710(param_1,uVar5,0);
                iVar3 = *(int *)(param_1 + 300) + -1;
                *(int *)(param_1 + 300) = iVar3;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                if (iVar3 == 0) {
                  ehci_poll_PSS(param_1);
                }
                *(int *)(param_1 + -0x144) = *(int *)(param_1 + -0x144) + -1;
                if ((uVar17 + 8 == *(int *)(uVar17 + 8)) ||
                   (*(int *)(uVar17 + 8) != *(int *)(uVar17 + 0xc))) {
                  bVar1 = true;
                }
                else {
                  bVar1 = true;
                  *(int *)(param_1 + -0x14c) = *(int *)(param_1 + -0x14c) - *(int *)(uVar17 + 0x44);
                }
              }
              else {
                bVar1 = false;
              }
              puVar6 = (uint *)puVar16[0xe];
              uVar10 = puVar16[0xd];
              puVar16[0xb] = 0;
              uVar5 = uVar17 + 0x10;
              *(uint **)(uVar10 + 4) = puVar6;
              *puVar6 = uVar10;
              puVar7 = *(undefined4 **)(uVar17 + 0x14);
              *(uint **)(uVar17 + 0x14) = puVar16 + 0xd;
              puVar16[0xd] = uVar5;
              puVar16[0xe] = (uint)puVar7;
              *puVar7 = puVar16 + 0xd;
              if ((int *)(uVar17 + 8) == *(int **)(uVar17 + 8)) {
                if (uVar5 != *(uint *)(uVar17 + 0x10)) {
                  piVar4 = *(int **)(param_1 + 0x144);
                  iVar3 = *(int *)(uVar17 + 0x10);
                  piVar8 = *(int **)(uVar17 + 0x14);
                  *(int **)(iVar3 + 4) = piVar4;
                  *piVar4 = iVar3;
                  *piVar8 = param_1 + 0x140;
                  *(int **)(param_1 + 0x144) = piVar8;
                  *(uint *)(uVar17 + 0x10) = uVar5;
                  *(uint *)(uVar17 + 0x14) = uVar5;
                }
                goto LAB_00015496;
              }
              goto LAB_000153e2;
            }
            puVar21 = puVar16 + 10;
            uVar13 = *puVar16 & 6;
            puVar6 = (uint *)puVar16[10];
            local_40 = puVar16;
          }
joined_r0x0001562a:
          puVar16 = puVar6;
          if (!bVar1) goto joined_r0x00015322;
          if (*(int *)(param_1 + 0x128) != 0) goto LAB_00015300;
          if (puVar16 == (uint *)0x0) break;
        } while( true );
      }
      if (local_3c != uVar20) {
        *(uint *)(param_1 + 0x120) = uVar20;
        uVar20 = uVar9 & uVar20 + 1;
        local_30 = uVar20 << 2;
        goto LAB_00015300;
      }
    }
    if ((*(byte *)(param_1 + 0xb8) & 2) == 0) {
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfe;
      FUN_00013478(param_1);
      return;
    }
  } while( true );
}
