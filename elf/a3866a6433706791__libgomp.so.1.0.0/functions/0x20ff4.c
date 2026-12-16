// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，使用字符串 "unknown omp_depend_t dependence type %d"，并访问全局量 LAB_0002154a，根据条件分支处理。
// 名称：FUN_00020ff4
// 地址：0x20ff4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00020ff4(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int *extraout_r12;
  int *piVar22;
  int iVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_74;
  uint local_70;
  uint local_6c;
  int *local_60;
  undefined1 local_49;
  undefined4 local_48;
  int local_44;
  uint local_40;
  int *local_3c [4];
  bool local_2c;

  local_70 = *param_1;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar11 = *(int **)(iVar2 + 8);
  local_6c = param_1[1];
  iVar19 = *(int *)(iVar2 + 0x30);
  if (local_70 == 0) {
    piVar16 = piVar11 + 0x140;
    local_74 = param_1[2] + param_1[3];
    local_70 = param_1[4] + local_74;
    do {
      ExclusiveAccess(piVar16);
      bVar24 = *piVar16 == 0;
      if (!bVar24) goto LAB_0002154a;
      bVar24 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar24);
    *piVar16 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_0002154a:
    if (!bVar24) {
      FUN_000258e4(piVar16);
    }
    if (local_6c == 0) goto LAB_00021458;
    iVar12 = 5;
  }
  else {
    piVar16 = piVar11 + 0x140;
    do {
      ExclusiveAccess(piVar16);
      bVar24 = *piVar16 == 0;
      if (!bVar24) goto LAB_00021046;
      bVar24 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar24);
    *piVar16 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_00021046:
    if (!bVar24) {
      FUN_000258e4(piVar16);
    }
    iVar12 = 2;
    local_74 = local_6c;
    local_6c = local_70;
  }
  local_60 = piVar11 + 0x140;
  iVar17 = 0;
  uVar18 = 0;
  puVar5 = param_1 + iVar12;
  do {
    local_3c[0] = (int *)*puVar5;
    local_2c = local_74 <= uVar18;
    if (local_70 <= uVar18) {
      if (local_3c[0][1] != 1) {
        if (2 < local_3c[0][1] - 2U) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("unknown omp_depend_t dependence type %d");
        }
        local_2c = false;
      }
      local_3c[0] = (int *)*local_3c[0];
    }
    iVar12 = FUN_0001ed58(*(undefined4 *)(iVar19 + 0x1c),local_3c);
    bVar24 = local_2c;
    if (iVar12 != 0) {
      do {
        if (((bVar24 == false) || (*(char *)(iVar12 + 0x10) == '\0')) &&
           (iVar15 = *(int *)(iVar12 + 0xc), *(char *)(iVar15 + 0x73) == '\0')) {
          iVar17 = iVar17 + 1;
          *(undefined1 *)(iVar15 + 0x73) = 1;
          if ((*(int *)(iVar15 + 0x28) == 0) && (*(int *)(iVar15 + 0x6c) == 2)) {
            iVar13 = iVar15 + 0x38;
            if (*(int *)(iVar19 + 4) == 0) {
              piVar16 = *(int **)(iVar19 + 0x10);
              if (piVar16 == (int *)0x0) {
                iVar23 = *(int *)(iVar19 + 0xc);
                if (iVar13 != iVar23) {
                  iVar4 = *(int *)(iVar15 + 0x38);
                  piVar16 = *(int **)(iVar15 + 0x3c);
                  *piVar16 = iVar4;
                  *(int **)(iVar4 + 4) = piVar16;
                  piVar16 = *(int **)(iVar23 + 4);
                  *(int *)(iVar15 + 0x38) = iVar23;
                  *(int **)(iVar15 + 0x3c) = piVar16;
                  *(int *)(iVar19 + 0xc) = iVar13;
                  *piVar16 = iVar13;
                  *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
                }
              }
              else {
                puVar10 = *(undefined4 **)(iVar15 + 0x3c);
                *puVar10 = *(undefined4 *)(iVar15 + 0x38);
                iVar23 = *piVar16;
                *(undefined4 **)(*(int *)(iVar15 + 0x38) + 4) = puVar10;
                *(int *)(iVar15 + 0x38) = iVar23;
                *(int **)(iVar15 + 0x3c) = piVar16;
                *piVar16 = iVar13;
                *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
              }
              *(int *)(iVar19 + 0x10) = iVar13;
            }
            else {
              local_48 = *(undefined4 *)(iVar15 + 0x2c);
              iVar23 = FUN_0002e4a4(iVar19 + 4,&local_48);
              piVar16 = *(int **)(iVar23 + 8);
              if (piVar16 == (int *)0x0) {
                iVar4 = *(int *)(iVar23 + 4);
                if (iVar13 != iVar4) {
                  iVar6 = *(int *)(iVar15 + 0x38);
                  piVar16 = *(int **)(iVar15 + 0x3c);
                  *piVar16 = iVar6;
                  *(int **)(iVar6 + 4) = piVar16;
                  piVar16 = *(int **)(iVar4 + 4);
                  *(int *)(iVar15 + 0x38) = iVar4;
                  *(int **)(iVar15 + 0x3c) = piVar16;
                  *(int *)(iVar23 + 4) = iVar13;
                  *piVar16 = iVar13;
                  *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
                }
              }
              else {
                puVar10 = *(undefined4 **)(iVar15 + 0x3c);
                *puVar10 = *(undefined4 *)(iVar15 + 0x38);
                iVar4 = *piVar16;
                *(undefined4 **)(*(int *)(iVar15 + 0x38) + 4) = puVar10;
                *(int **)(iVar15 + 0x3c) = piVar16;
                *(int *)(iVar15 + 0x38) = iVar4;
                *piVar16 = iVar13;
                *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
              }
              *(int *)(iVar23 + 8) = iVar13;
            }
          }
        }
        iVar12 = *(int *)(iVar12 + 4);
      } while (iVar12 != 0);
    }
    uVar18 = uVar18 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar18 < local_6c);
  if (iVar17 != 0) {
    piVar16 = (int *)0x0;
    local_48 = 0;
    local_40 = 0;
    *(undefined4 **)(iVar19 + 0x20) = &local_48;
    piVar20 = (int *)0x0;
    local_44 = iVar17;
    do {
      while( true ) {
        if (*(int *)(iVar19 + 4) == 0) {
          local_49 = 1;
          piVar14 = (int *)(*(int *)(iVar19 + 0xc) + -0x38);
        }
        else {
          piVar14 = (int *)FUN_0002e3c0(1,iVar19 + 4,999,0,&local_49);
          if (piVar14 == (int *)0x0) {
            piVar14 = (int *)(*(int *)(*(int *)(iVar19 + 4) + 4) + -0x38);
          }
        }
        if (piVar14[0x1b] != 2) break;
        iVar12 = FUN_0001f510(piVar14,iVar19,piVar11);
        if (iVar12 == 0) goto LAB_00021112;
        if (piVar20 != (int *)0x0) {
          if ((void *)piVar20[7] != (void *)0x0) {
            free((void *)piVar20[7]);
          }
          free(piVar20);
        }
LAB_0002118e:
        if (piVar14[9] == 0) {
LAB_00021344:
          piVar3 = (int *)0x0;
        }
        else {
          if (*piVar14 != 0) {
            FUN_0001f304(piVar14);
          }
          if (piVar14[6] == 0) goto LAB_00021344;
          piVar3 = (int *)FUN_0001f764(piVar14,piVar11);
        }
        if (*(char *)((int)piVar14 + 0x73) != '\0') {
          local_44 = local_44 + -1;
        }
        if (*(int *)(iVar19 + 4) == 0) {
          piVar21 = *(int **)(iVar19 + 0xc);
          puVar10 = (undefined4 *)piVar14[0xf];
          piVar20 = (int *)piVar14[0xe];
          *puVar10 = piVar20;
          piVar20[1] = (int)puVar10;
          if (piVar14 + 0xe != piVar21) goto LAB_000211dc;
          if (piVar14 + 0xe == piVar20) {
            piVar20 = (int *)0x0;
          }
          iVar12 = piVar14[1];
          *(int **)(iVar19 + 0xc) = piVar20;
          piVar14[0xe] = 0;
          piVar14[0xf] = 0;
          if (iVar12 != 0) goto LAB_00021388;
LAB_000211e8:
          piVar20 = (int *)piVar14[3];
          if (piVar20 != (int *)0x0) {
            piVar21 = piVar20;
            do {
              piVar21[-0xe] = 0;
              piVar21 = (int *)*piVar21;
            } while (piVar20 != piVar21);
          }
        }
        else {
          FUN_0002e4c0(1,iVar19 + 4,piVar14 + 0xe);
LAB_000211dc:
          piVar14[0xe] = 0;
          piVar14[0xf] = 0;
          if (piVar14[1] == 0) goto LAB_000211e8;
LAB_00021388:
          FUN_0001eddc(piVar14 + 1);
          piVar14[1] = 0;
        }
        iVar12 = piVar14[5];
        if (iVar12 != 0) {
          if (*(int *)(iVar12 + 4) == 0) {
            piVar22 = *(int **)(iVar12 + 0xc);
            piVar20 = piVar14 + 0x10;
            piVar21 = (int *)piVar14[0x11];
            piVar7 = (int *)piVar14[0x10];
            *piVar21 = (int)piVar7;
            piVar7[1] = (int)piVar21;
            bVar24 = false;
            if (piVar20 != piVar22) goto LAB_0002121a;
            if (piVar20 != piVar7) {
              *(int **)(iVar12 + 0xc) = piVar7;
            }
            uVar18 = *(uint *)(iVar12 + 0x20);
            bVar24 = piVar20 == piVar7;
            if (bVar24) {
              *(undefined4 *)(iVar12 + 0xc) = 0;
            }
            piVar14[0x10] = 0;
            piVar14[0x11] = 0;
            if (uVar18 < 2) goto LAB_00021442;
LAB_00021226:
            *(uint *)(iVar12 + 0x20) = uVar18 - 1;
          }
          else {
            FUN_0002e4c0(2,iVar12 + 4,piVar14 + 0x10);
            bVar24 = *(int *)(iVar12 + 4) == 0;
            piVar20 = extraout_r12;
LAB_0002121a:
            uVar18 = *(uint *)(iVar12 + 0x20);
            piVar14[0x10] = 0;
            piVar14[0x11] = 0;
            if (1 < uVar18) goto LAB_00021226;
LAB_00021442:
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar12 + 0x20) = 0;
          }
          if ((bVar24) && (*(char *)(iVar12 + 0x18) != '\0')) {
            puVar5 = (uint *)(iVar12 + 0x1c);
            *(undefined1 *)(iVar12 + 0x18) = 0;
            uVar18 = *(uint *)(iVar12 + 0x1c);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar5);
              uVar8 = *puVar5;
              bVar24 = uVar8 != uVar18;
              if (!bVar24) {
                bVar1 = (bool)hasExclusiveAccess(puVar5);
                piVar20 = (int *)0x1;
                if (bVar1) {
                  piVar20 = (int *)0x0;
                  *puVar5 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar8;
            } while (bVar24 || piVar20 != (int *)0x0);
            if ((int)uVar8 < 0) {
              FUN_00025f08();
            }
          }
        }
        piVar11[0x145] = piVar11[0x145] + -1;
        piVar20 = piVar14;
        if (((int *)0x1 < piVar3) &&
           (piVar16 = (int *)((*piVar11 - piVar11[0x147]) - (*(byte *)(iVar19 + 0x70) ^ 1)),
           piVar3 < piVar16)) {
LAB_00021264:
          piVar16 = piVar3;
          piVar20 = piVar14;
        }
        if (local_44 == 0) goto LAB_0002126c;
      }
      local_48._0_2_ = CONCAT11(1,(undefined1)local_48);
      piVar14 = (int *)0x0;
LAB_00021112:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_60);
        iVar12 = *local_60;
        bVar24 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar24);
      *local_60 = 0;
      if (iVar12 < 0) {
        FUN_00025a80(local_60);
      }
      if (piVar16 != (int *)0x0) {
        FUN_000260ec(piVar11 + 0x20,piVar16);
      }
      if (piVar20 != (int *)0x0) {
        if ((void *)piVar20[7] != (void *)0x0) {
          free((void *)piVar20[7]);
        }
        free(piVar20);
      }
      if (piVar14 == (int *)0x0) {
        uVar18 = local_40;
        do {
          uVar8 = local_40;
          if ((uVar18 & 0x7fffffff) == 0) {
            FUN_00025cb4();
            break;
          }
          ExclusiveAccess(&local_40);
          bVar24 = false;
          if (local_40 == uVar18) {
            bVar24 = (bool)hasExclusiveAccess(&local_40);
            if (bVar24) {
              local_40 = uVar18 - 1;
            }
            DataMemoryBarrier(0x1b);
          }
          uVar18 = uVar8;
        } while (!bVar24);
        do {
          ExclusiveAccess(local_60);
          bVar24 = *local_60 == 0;
          if (!bVar24) goto LAB_000213ca;
          bVar24 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar24);
        *local_60 = 1;
        DataMemoryBarrier(0x1b);
        bVar24 = true;
LAB_000213ca:
        if (bVar24) {
          piVar3 = (int *)0x0;
          piVar14 = piVar3;
        }
        else {
          piVar3 = (int *)0x0;
          FUN_000258e4(local_60);
          piVar14 = piVar3;
        }
        goto LAB_00021264;
      }
      pcVar9 = (code *)piVar14[0x19];
      iVar12 = piVar14[0x1a];
      *(int **)(iVar2 + 0x30) = piVar14;
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)();
LAB_00021162:
        *(int *)(iVar2 + 0x30) = iVar19;
        do {
          ExclusiveAccess(local_60);
          bVar24 = *local_60 == 0;
          if (!bVar24) goto LAB_00021182;
          bVar24 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar24);
        *local_60 = 1;
        DataMemoryBarrier(0x1b);
        bVar24 = true;
LAB_00021182:
        if (bVar24) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = (int *)0x0;
          FUN_000258e4(local_60);
        }
        goto LAB_0002118e;
      }
      iVar12 = FUN_0002ad64(iVar12);
      if (iVar12 == 0) goto LAB_00021162;
      *(int *)(iVar2 + 0x30) = iVar19;
      do {
        ExclusiveAccess(local_60);
        bVar24 = *local_60 == 0;
        if (!bVar24) goto LAB_000214ca;
        bVar24 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar24);
      *local_60 = 1;
      DataMemoryBarrier(0x1b);
      bVar24 = true;
LAB_000214ca:
      if (!bVar24) {
        FUN_000258e4(local_60);
      }
      piVar14[0x1b] = 4;
      if (*(int *)(piVar14[0x1a] + 0x18) == 5) {
        FUN_0001fb8c(piVar11,piVar14);
      }
      else {
        *(undefined4 *)(piVar14[0x1a] + 0x18) = 4;
      }
      piVar16 = (int *)0x0;
      piVar20 = (int *)0x0;
    } while (local_44 != 0);
LAB_0002126c:
    *(int *)(iVar19 + 0x20) = local_44;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_60);
      iVar2 = *local_60;
      bVar24 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar24);
    *local_60 = local_44;
    if (iVar2 < 0) {
      FUN_00025a80(local_60);
    }
    if (piVar20 == (int *)0x0) {
      return;
    }
    if ((void *)piVar20[7] != (void *)0x0) {
      free((void *)piVar20[7]);
    }
    free(piVar20);
    return;
  }
LAB_00021458:
  local_60 = piVar11 + 0x140;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_60);
    iVar2 = *local_60;
    bVar24 = (bool)hasExclusiveAccess(local_60);
  } while (!bVar24);
  *local_60 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(local_60);
  }
  return;
}
