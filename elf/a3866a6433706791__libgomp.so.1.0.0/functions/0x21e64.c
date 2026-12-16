// 功能：实现 GOMP_taskgroup_end：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_000262d0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00021ec0、LAB_00021ed0，根据条件分支处理，包含循环遍历。
// 名称：GOMP_taskgroup_end
// 地址：0x21e64
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskgroup_end(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *__ptr;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int extraout_r12;
  int *extraout_r12_00;
  int iVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_29 [5];

  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar18 = *(int **)(iVar10 + 8);
  if (piVar18 != (int *)0x0) {
    iVar19 = *(int *)(iVar10 + 0x30);
    __ptr = *(undefined4 **)(iVar19 + 0x14);
    if ((__ptr == (undefined4 *)0x0) && (*(int *)(iVar10 + 0x18) == 0)) {
      FUN_000262d0(piVar18 + 0x20);
    }
    else {
      DataMemoryBarrier(0x1b);
      if (__ptr[8] != 0) {
        piVar17 = piVar18 + 0x140;
        do {
          ExclusiveAccess(piVar17);
          bVar23 = *piVar17 == 0;
          if (!bVar23) goto LAB_00021ec0;
          bVar23 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar23);
        *piVar17 = 1;
        DataMemoryBarrier(0x1b);
        bVar23 = true;
LAB_00021ec0:
        if (!bVar23) {
          FUN_000258e4(piVar17);
        }
LAB_00021ed0:
        uVar16 = 0;
        piVar12 = (int *)0x0;
        if (__ptr[1] != 0) goto LAB_00022068;
LAB_00021ed8:
        if (__ptr[3] != 0) {
          piVar15 = (int *)(__ptr[3] + -0x40);
          local_29[0] = 1;
          goto LAB_000220ec;
        }
        if (__ptr[8] != 0) goto code_r0x00021ee8;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar17);
          iVar10 = *piVar17;
          bVar23 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar23);
        *piVar17 = 0;
        if (iVar10 < 0) {
          FUN_00025a80(piVar17);
        }
        if (piVar12 != (int *)0x0) {
          if ((void *)piVar12[7] != (void *)0x0) {
            free((void *)piVar12[7]);
          }
          free(piVar12);
        }
      }
      *(undefined4 *)(iVar19 + 0x14) = *__ptr;
      free(__ptr);
    }
  }
  return;
code_r0x00021ee8:
  if (*(int *)(iVar19 + 4) != 0) {
    piVar15 = (int *)FUN_0002e3c0(1,iVar19 + 4,0,piVar18 + 0x141,local_29);
    if (piVar15 != (int *)0x0) goto LAB_000220ec;
    piVar15 = (int *)(*(int *)(*(int *)(iVar19 + 4) + 4) + -0x38);
    goto LAB_000220ec;
  }
  if (*(int *)(iVar19 + 0xc) != 0) {
    piVar15 = (int *)(*(int *)(iVar19 + 0xc) + -0x38);
    local_29[0] = 1;
    goto LAB_000220ec;
  }
LAB_00021efc:
  piVar15 = (int *)0x0;
  *(undefined1 *)(__ptr + 6) = 1;
  while( true ) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar17);
      iVar14 = *piVar17;
      bVar23 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar23);
    *piVar17 = 0;
    if (iVar14 < 0) {
      FUN_00025a80(piVar17);
    }
    if (uVar16 != 0) {
      FUN_000260ec(piVar18 + 0x20,uVar16);
    }
    if (piVar12 != (int *)0x0) {
      if ((void *)piVar12[7] != (void *)0x0) {
        free((void *)piVar12[7]);
      }
      free(piVar12);
    }
    if (piVar15 == (int *)0x0) break;
    pcVar11 = (code *)piVar15[0x19];
    iVar14 = piVar15[0x1a];
    *(int **)(iVar10 + 0x30) = piVar15;
    if (pcVar11 == (code *)0x0) {
      iVar20 = 0x2222d;
      iVar14 = FUN_0002ad64(iVar14);
      if (iVar14 != 0) {
        *(int *)(iVar10 + 0x30) = iVar19;
        goto LAB_00022242;
      }
    }
    else {
      iVar20 = 0x21f53;
      (*pcVar11)();
    }
    *(int *)(iVar10 + 0x30) = iVar19;
    do {
      ExclusiveAccess(piVar17);
      bVar23 = *piVar17 == 0;
      if (!bVar23) goto LAB_00021f76;
      bVar23 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar23);
    *piVar17 = 1;
    DataMemoryBarrier(0x1b);
    bVar23 = true;
LAB_00021f76:
    if (bVar23) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      iVar20 = 0x223a5;
      FUN_000258e4(piVar17);
    }
LAB_00021f82:
    if (piVar15[9] == 0) {
LAB_0002211e:
      uVar2 = 0;
LAB_00021faa:
      iVar14 = *piVar15;
      if (iVar14 != 0) {
        if (*(char *)((int)piVar15 + 0x73) != '\0') {
          iVar9 = *(int *)(iVar14 + 0x20);
          iVar13 = *(int *)(iVar9 + 4) + -1;
          *(int *)(iVar9 + 4) = iVar13;
          if ((iVar13 == 0) && (*(char *)(iVar9 + 1) != '\0')) {
            puVar4 = (uint *)(iVar9 + 8);
            *(undefined1 *)(iVar9 + 1) = 0;
            uVar7 = *(uint *)(iVar9 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar8 = *puVar4;
              bVar23 = uVar8 != uVar7;
              if (!bVar23) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                iVar20 = 1;
                if (bVar1) {
                  iVar20 = 0;
                  *puVar4 = uVar7 + 1 & 0x7fffffff;
                }
              }
              uVar7 = uVar8;
            } while (bVar23 || iVar20 != 0);
            if ((int)uVar8 < 0) {
              FUN_00025f08(puVar4);
            }
          }
        }
        if (*(int *)(iVar14 + 4) == 0) {
          piVar21 = *(int **)(iVar14 + 0xc);
          puVar5 = (undefined4 *)piVar15[0xf];
          piVar12 = (int *)piVar15[0xe];
          *puVar5 = piVar12;
          piVar12[1] = (int)puVar5;
          if (piVar15 + 0xe == piVar21) {
            if (piVar15 + 0xe == piVar12) {
              DataMemoryBarrier(0x1b);
              *(undefined4 *)(iVar14 + 0xc) = 0;
              iVar20 = 0;
              goto LAB_000221c8;
            }
            *(int **)(iVar14 + 0xc) = piVar12;
          }
        }
        else {
          FUN_0002e4c0(1,iVar14 + 4,piVar15 + 0xe);
          if (*(int *)(iVar14 + 4) == 0) {
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar14 + 4) = 0;
            iVar20 = extraout_r12;
LAB_000221c8:
            pcVar3 = *(char **)(iVar14 + 0x20);
            if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
              puVar4 = (uint *)(pcVar3 + 8);
              *pcVar3 = '\0';
              uVar7 = *(uint *)(pcVar3 + 8);
              do {
                DataMemoryBarrier(0x1b);
                ExclusiveAccess(puVar4);
                uVar8 = *puVar4;
                bVar23 = uVar8 != uVar7;
                if (!bVar23) {
                  bVar1 = (bool)hasExclusiveAccess(puVar4);
                  iVar20 = 1;
                  if (bVar1) {
                    iVar20 = 0;
                    *puVar4 = uVar7 + 1 & 0x7fffffff;
                  }
                }
                uVar7 = uVar8;
              } while (bVar23 || iVar20 != 0);
              if ((int)uVar8 < 0) {
                FUN_00025f08();
              }
            }
          }
        }
        piVar15[0xe] = 0;
        piVar15[0xf] = 0;
      }
      uVar7 = uVar2;
      if (piVar15[1] == 0) goto LAB_00021fe6;
LAB_00022140:
      FUN_0001eddc(piVar15 + 1);
      piVar15[1] = 0;
    }
    else {
      if (*piVar15 != 0) {
        iVar20 = 0x21f99;
        FUN_0001f304(piVar15);
        if (piVar15[6] == 0) goto LAB_0002211e;
LAB_00021fa0:
        iVar20 = 0x21fa9;
        uVar2 = FUN_0001f764(piVar15,piVar18);
        goto LAB_00021faa;
      }
      if (piVar15[6] != 0) goto LAB_00021fa0;
      uVar2 = 0;
      uVar7 = 0;
      if (piVar15[1] != 0) goto LAB_00022140;
LAB_00021fe6:
      piVar12 = (int *)piVar15[3];
      uVar2 = uVar7;
      if (piVar12 != (int *)0x0) {
        piVar21 = piVar12;
        do {
          piVar21[-0xe] = 0;
          piVar21 = (int *)*piVar21;
        } while (piVar12 != piVar21);
      }
    }
    iVar14 = piVar15[5];
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 4) == 0) {
        piVar22 = *(int **)(iVar14 + 0xc);
        piVar12 = piVar15 + 0x10;
        piVar21 = (int *)piVar15[0x11];
        piVar6 = (int *)piVar15[0x10];
        *piVar21 = (int)piVar6;
        piVar6[1] = (int)piVar21;
        bVar23 = false;
        if (piVar12 != piVar22) goto LAB_00022018;
        if (piVar12 != piVar6) {
          *(int **)(iVar14 + 0xc) = piVar6;
        }
        uVar7 = *(uint *)(iVar14 + 0x20);
        bVar23 = piVar12 == piVar6;
        if (bVar23) {
          *(undefined4 *)(iVar14 + 0xc) = 0;
        }
        piVar15[0x10] = 0;
        piVar15[0x11] = 0;
        if (uVar7 < 2) goto LAB_00022220;
LAB_00022024:
        *(uint *)(iVar14 + 0x20) = uVar7 - 1;
      }
      else {
        FUN_0002e4c0(2,iVar14 + 4,piVar15 + 0x10);
        bVar23 = *(int *)(iVar14 + 4) == 0;
        piVar12 = extraout_r12_00;
LAB_00022018:
        uVar7 = *(uint *)(iVar14 + 0x20);
        piVar15[0x10] = 0;
        piVar15[0x11] = 0;
        if (1 < uVar7) goto LAB_00022024;
LAB_00022220:
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(iVar14 + 0x20) = 0;
      }
      if ((bVar23) && (*(char *)(iVar14 + 0x18) != '\0')) {
        puVar4 = (uint *)(iVar14 + 0x1c);
        *(undefined1 *)(iVar14 + 0x18) = 0;
        uVar7 = *(uint *)(iVar14 + 0x1c);
        do {
          DataMemoryBarrier(0x1b);
          ExclusiveAccess(puVar4);
          uVar8 = *puVar4;
          bVar23 = uVar8 != uVar7;
          if (!bVar23) {
            bVar1 = (bool)hasExclusiveAccess(puVar4);
            piVar12 = (int *)0x1;
            if (bVar1) {
              piVar12 = (int *)0x0;
              *puVar4 = uVar7 + 1 & 0x7fffffff;
            }
          }
          uVar7 = uVar8;
        } while (bVar23 || piVar12 != (int *)0x0);
        if ((int)uVar8 < 0) {
          FUN_00025f08();
        }
      }
    }
    piVar18[0x145] = piVar18[0x145] + -1;
    if ((1 < uVar2) &&
       (uVar16 = (*piVar18 - piVar18[0x147]) - (*(byte *)(iVar19 + 0x70) ^ 1), uVar2 < uVar16)) {
      uVar16 = uVar2;
    }
    piVar12 = piVar15;
    if (__ptr[1] == 0) goto LAB_00021ed8;
LAB_00022068:
    piVar15 = (int *)FUN_0002e3c0(2,__ptr + 1,0,piVar18 + 0x141,local_29);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)(*(int *)(__ptr[1] + 4) + -0x40);
    }
LAB_000220ec:
    if (piVar15[0x1b] != 2) goto LAB_00021efc;
    iVar20 = 0x220ff;
    iVar14 = FUN_0001f510(piVar15,*piVar15,piVar18);
    if (iVar14 != 0) {
      if (piVar12 != (int *)0x0) {
        if ((void *)piVar12[7] != (void *)0x0) {
          free((void *)piVar12[7]);
        }
        iVar20 = 0x2211d;
        free(piVar12);
      }
      goto LAB_00021f82;
    }
  }
  puVar4 = __ptr + 7;
  uVar16 = __ptr[7];
  goto LAB_00022162;
  while( true ) {
    ExclusiveAccess(puVar4);
    uVar2 = *puVar4;
    bVar23 = false;
    if (uVar2 == uVar16) {
      bVar23 = (bool)hasExclusiveAccess(puVar4);
      if (bVar23) {
        *puVar4 = uVar16 - 1;
      }
      DataMemoryBarrier(0x1b);
    }
    uVar16 = uVar2;
    if (bVar23) break;
LAB_00022162:
    if ((uVar16 & 0x7fffffff) == 0) {
      FUN_00025cb4();
      break;
    }
  }
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_0002219a;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_0002219a:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  goto LAB_00021ed0;
  while (bVar23 = (bool)hasExclusiveAccess(piVar17), !bVar23) {
LAB_00022242:
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_00022256;
  }
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_00022256:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  piVar15[0x1b] = 4;
  if (*(int *)(piVar15[0x1a] + 0x18) == 5) {
    FUN_0001fb8c(piVar18,piVar15);
  }
  else {
    *(undefined4 *)(piVar15[0x1a] + 0x18) = 4;
  }
  goto LAB_00021ed0;
}
