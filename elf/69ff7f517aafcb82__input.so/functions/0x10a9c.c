// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、malloc、calloc、FUN_000107fc、read，使用字符串 "tslib: dropped y = 0 "，并访问全局量 LAB_00010ad0，按多分支选择处理路径。
// 名称：FUN_00010a9c
// 地址：0x10a9c
// 组件：input.so
// 反编译器：Ghidra 12.2

int FUN_00010a9c(undefined4 *param_1,int *param_2,size_t param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  void *__ptr;
  int iVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint param2;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int iVar17;
  size_t sVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int local_68;
  int local_48;
  int iStack_44;
  ushort local_40;
  short local_3e;
  int local_3c;

  piVar9 = (int *)*param_1;
  pvVar15 = (void *)param_1[0xd];
  if (pvVar15 != (void *)0x0) {
    iVar10 = param_1[0x10];
    if ((int)param_1[0xf] < (int)param_3) {
      if (0 < iVar10) {
        iVar14 = 0;
LAB_00010ad0:
        do {
          __ptr = *(void **)((int)pvVar15 + iVar14 * 4);
          iVar14 = iVar14 + 1;
          if (__ptr != (void *)0x0) {
            free(__ptr);
            pvVar15 = (void *)param_1[0xd];
            iVar10 = param_1[0x10];
          }
        } while (iVar14 < iVar10);
      }
    }
    else {
      if (param_4 <= iVar10) goto LAB_00010b22;
      if (0 < iVar10) {
        iVar14 = 0;
        goto LAB_00010ad0;
      }
    }
    free(pvVar15);
  }
  pvVar15 = malloc(param_4 << 2);
  param_1[0xd] = pvVar15;
  if (pvVar15 == (void *)0x0) {
    return -0xc;
  }
  if (0 < param_4) {
    puVar16 = (undefined4 *)((int)pvVar15 + -4);
    iVar10 = 0;
    do {
      pvVar15 = calloc(param_3,0x48);
      iVar10 = iVar10 + 1;
      puVar16 = puVar16 + 1;
      *puVar16 = pvVar15;
      if (pvVar15 == (void *)0x0) {
        return -0xc;
      }
    } while (param_4 != iVar10);
  }
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
LAB_00010b22:
  iVar10 = param_1[0x12];
  if (*piVar9 != iVar10) {
    iVar10 = FUN_000107fc(param_1);
    param_1[0x12] = iVar10;
  }
  if (iVar10 == -1) {
    local_68 = -0x13;
  }
  else {
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      iVar10 = param_1[0xd];
      param_1[6] = 0xff;
      if ((iVar10 != 0) && (iVar14 = param_1[0x10], 0 < iVar14)) {
        iVar17 = param_1[0xf];
        iVar3 = 0;
        do {
          if (0 < iVar17) {
            iVar11 = *(int *)(iVar10 + iVar3 * 4);
            iVar8 = iVar17 * 0x48 + iVar11;
            do {
              *(undefined4 *)(iVar11 + 8) = 0xff;
              iVar11 = iVar11 + 0x48;
            } while (iVar8 != iVar11);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar14);
      }
    }
    if (param_4 < 1) {
      if (param_1[7] == 0) {
        return 0;
      }
    }
    else {
      iVar10 = 0;
      do {
        if (0 < (int)param_3) {
          iVar3 = *(int *)(param_1[0xd] + iVar10 * 4);
          iVar14 = iVar3;
          do {
            *(undefined2 *)(iVar14 + 0x46) = 0;
            iVar17 = iVar14 + 0x48;
            *(undefined2 *)(iVar14 + 0x44) = 0xffff;
            iVar14 = iVar17;
          } while (iVar17 != iVar3 + param_3 * 0x48);
        }
        iVar10 = iVar10 + 1;
      } while (param_4 != iVar10);
      if (param_1[7] == 0) {
        sVar18 = 0x10;
        iVar14 = 0;
        piVar13 = &local_48;
        do {
          sVar4 = read(*piVar9,piVar13,sVar18);
          if (sVar4 == -1) {
            piVar6 = __errno_location();
            if (*piVar6 != 4) {
              return iVar14;
            }
          }
          else if (sVar4 < 0x10) {
            sVar18 = sVar18 - sVar4;
            piVar13 = (int *)((int)piVar13 + sVar4);
          }
          else {
            param2 = (uint)local_40;
            if (param2 == 3) {
              if (local_3e == 1) {
                if (local_3c == 0) {
                  fwrite("tslib: dropped y = 0\n",1,0x15,stderr);
                  goto LAB_00010c28;
                }
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[6];
                *piVar13 = param_1[4];
                param_1[5] = local_3c;
                piVar13[1] = local_3c;
                piVar13[2] = iVar3;
              }
              else if (local_3e == 0x18) {
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[5];
                *piVar13 = param_1[4];
                piVar13[1] = iVar3;
                param_1[6] = local_3c;
                piVar13[2] = local_3c;
              }
              else if (local_3e == 0) {
                if (local_3c == 0) {
                  fwrite("tslib: dropped x = 0\n",1,0x15,stderr);
                  goto LAB_00010c28;
                }
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[5];
                iVar17 = param_1[6];
                param_1[4] = local_3c;
                *piVar13 = local_3c;
                piVar13[1] = iVar3;
                piVar13[2] = iVar17;
              }
              else {
                piVar13 = (int *)param_2[iVar14];
              }
              param_2 = param_2 + 1;
              iVar14 = iVar14 + 1;
              piVar13[0xf] = local_48;
              piVar13[0x10] = iStack_44;
              piVar13 = &local_48;
            }
            else if (param2 == 1) {
              if (((local_3e == 0x110) || (local_3e == 0x14a)) && (local_3c == 0)) {
                puVar16 = (undefined4 *)param_2[iVar14];
                iVar14 = iVar14 + 1;
                *puVar16 = 0;
                puVar16[1] = 0;
                puVar16[2] = 0;
                puVar16[0xf] = local_48;
                puVar16[0x10] = iStack_44;
                piVar13 = &local_48;
              }
              else {
                piVar13 = &local_48;
              }
            }
            else {
              fprintf(stderr,"tslib: Unknown event type %d\n",param2);
              piVar13 = &local_48;
            }
          }
LAB_00010c28:
          if (iVar10 <= iVar14) {
            return iVar14;
          }
        } while( true );
      }
    }
    puVar16 = param_1 + 9;
    bVar2 = false;
    local_68 = 0;
LAB_00010c60:
    if (local_68 < param_4) {
      uVar19 = 0;
      uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      do {
        *puVar16 = uVar19;
        param_1[10] = uVar20;
        param_1[0xb] = uVar21;
        param_1[0xc] = uVar22;
        sVar4 = read(*piVar9,puVar16,0x10);
        if (sVar4 == -1) {
          if (local_68 != 0) {
            return local_68;
          }
          piVar9 = __errno_location();
          iVar10 = *piVar9;
          if (0 < iVar10) {
            iVar10 = -iVar10;
          }
          return iVar10;
        }
        if (sVar4 < 0x10) {
          if (local_68 == 0) {
            local_68 = -1;
          }
          return local_68;
        }
        sVar1 = *(short *)(param_1 + 0xb);
        if (sVar1 == 1) {
          if ((*(short *)((int)param_1 + 0x2e) != 0x110) &&
             (*(short *)((int)param_1 + 0x2e) == 0x14a)) {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            uVar5 = *puVar16;
            uVar7 = param_1[10];
            if (param_1[0xc] == 0) {
              bVar2 = true;
            }
            *(short *)(iVar10 + 0x44) = (short)param_1[0xc];
            *(undefined4 *)(iVar10 + 0x3c) = uVar5;
            *(undefined4 *)(iVar10 + 0x40) = uVar7;
          }
          goto switchD_00010cb0_caseD_4;
        }
        if (sVar1 != 3) {
          if (sVar1 == 0) {
            if (*(short *)((int)param_1 + 0x2e) == 0) {
              if (bVar2) {
                if (*(char *)((int)param_1 + 0x4d) != '\0') {
                  if (0 < (int)param_3) {
                    piVar6 = *(int **)(param_1[0xd] + local_68 * 4);
                    piVar13 = piVar6;
                    do {
                      if (((*piVar13 != 0) || (piVar13[1] != 0)) || (piVar13[2] != 0)) {
                        *(undefined2 *)((int)piVar6 + param_1[0xe] * 0x48 + 0x46) = 1;
                      }
                      piVar13[2] = 0;
                      *piVar13 = 0;
                      piVar13[1] = 0;
                      piVar13 = piVar13 + 0x12;
                    } while (piVar6 + param_3 * 0x12 != piVar13);
                  }
                  goto LAB_000111c4;
                }
              }
              else {
LAB_000111c4:
                bVar2 = false;
              }
              if (0 < param_4) {
                iVar10 = 0;
                piVar13 = param_2;
                do {
                  if (0 < (int)param_3) {
                    sVar18 = 0;
                    do {
                      iVar14 = sVar18 * 0x48;
                      sVar18 = sVar18 + 1;
                      memcpy((void *)(iVar14 + *piVar13),
                             (void *)(*(int *)(param_1[0xd] + iVar10 * 4) + iVar14),0x48);
                    } while (param_3 != sVar18);
                  }
                  iVar10 = iVar10 + 1;
                  piVar13 = piVar13 + 1;
                } while (param_4 != iVar10);
              }
              if (*(char *)((int)param_1 + 0x4e) != '\0') {
                param_1[0xe] = 0;
              }
              local_68 = local_68 + 1;
            }
            else if ((*(short *)((int)param_1 + 0x2e) == 2) &&
                    (*(char *)((int)param_1 + 0x4e) != '\0')) {
              iVar10 = param_1[0xe];
              iVar14 = iVar10 * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
              if (*(short *)(iVar14 + 0x46) == 1) {
                if (iVar10 < (int)(param_3 - 1)) {
                  param_1[0xe] = iVar10 + 1;
                  *(int *)(iVar14 + 0x54) = iVar10 + 1;
                }
              }
              else {
                *(undefined4 *)(iVar14 + 8) = 0;
                if (iVar10 == 0) {
                  bVar2 = true;
                }
              }
            }
          }
          goto switchD_00010cb0_caseD_4;
        }
        switch(*(undefined2 *)((int)param_1 + 0x2e)) {
        case 0:
switchD_00010cb0_caseD_0:
          if (*(char *)(param_1 + 0x13) == '\0') {
            puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
          }
          else {
            puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
            if (*(short *)((int)puVar12 + 0x46) == 1) break;
          }
          goto LAB_00010e1e;
        case 1:
switchD_00010cb0_caseD_1:
          if (*(char *)(param_1 + 0x13) == '\0') {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          }
          else {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            if (*(short *)(iVar10 + 0x46) == 1) break;
          }
          goto LAB_00010de2;
        case 2:
          if (*(short *)(param_1 + 0x14) == 1) goto switchD_00010cb0_caseD_0;
          break;
        case 3:
          if (*(short *)(param_1 + 0x14) == 1) goto switchD_00010cb0_caseD_1;
          break;
        case 0x18:
          if (*(char *)(param_1 + 0x13) == '\0') {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          }
          else {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            if (*(short *)(iVar10 + 0x46) == 1) break;
          }
          goto LAB_00010eb4;
        case 0x2f:
          iVar10 = param_1[0xc];
          if (iVar10 < (int)param_3 && -1 < iVar10) {
            param_1[0xe] = iVar10;
            iVar14 = iVar10 * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            *(int *)(iVar14 + 0xc) = iVar10;
            *(undefined2 *)(iVar14 + 0x46) = 1;
          }
          else {
            fwrite("tslib: warning: slot out of range. data corrupted!\n",1,0x33,stderr);
            param_1[0xe] = param_3 - 1;
          }
          break;
        case 0x30:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x20) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x31:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x28) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x32:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x24) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x33:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x2c) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x34:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x30) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x35:
          puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
LAB_00010e1e:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *puVar12 = param_1[0xc];
          puVar12[0xf] = uVar5;
          puVar12[0x10] = uVar7;
          *(undefined2 *)((int)puVar12 + 0x46) = 1;
          break;
        case 0x36:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
LAB_00010de2:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 4) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x37:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x14) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x38:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x38) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x39:
          iVar10 = param_1[0xc];
          iVar14 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(int *)(iVar14 + 0x10) = iVar10;
          *(undefined4 *)(iVar14 + 0x3c) = uVar5;
          *(undefined4 *)(iVar14 + 0x40) = uVar7;
          *(undefined2 *)(iVar14 + 0x46) = 1;
          if (iVar10 == -1) {
            *(undefined4 *)(iVar14 + 8) = 0;
          }
          break;
        case 0x3a:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
LAB_00010eb4:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 8) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x3b:
          iVar10 = param_1[0xc];
          iVar14 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          sVar1 = *(short *)(param_1 + 0x14);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(int *)(iVar14 + 0x34) = iVar10;
          *(undefined4 *)(iVar14 + 0x3c) = uVar5;
          *(undefined4 *)(iVar14 + 0x40) = uVar7;
          *(undefined2 *)(iVar14 + 0x46) = 1;
          if (sVar1 == 2) {
            if (iVar10 < 1) {
              *(undefined4 *)(iVar14 + 8) = 0xff;
            }
            else {
              *(undefined4 *)(iVar14 + 8) = 0;
            }
          }
          break;
        case 0x3c:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x18) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x3d:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x1c) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
        }
switchD_00010cb0_caseD_4:
        if (local_68 == param_4) goto LAB_00010c60;
        if (param_4 <= local_68) {
          return local_68;
        }
      } while( true );
    }
  }
  return local_68;
}
