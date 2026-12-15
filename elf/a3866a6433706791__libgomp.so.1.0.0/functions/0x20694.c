// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_000206d0、LAB_000208ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020694
// 地址：0x20694
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00020694(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int extraout_r12;
  int *extraout_r12_00;
  int iVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_29 [5];

  iVar18 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar14 = *(int **)(iVar18 + 8);
  uVar19 = *(undefined4 *)(iVar18 + 0x30);
  piVar17 = piVar14 + 0x140;
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_000206d0;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_000206d0:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  if ((int)(param_1 << 0x1f) < 0) {
    if (piVar14[0x145] == 0) {
      piVar14[0x21] = (param_1 & 0xfffffff8) + 8;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar18 = *piVar17;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 0;
      if (iVar18 < 0) {
        FUN_00025a80(piVar17);
      }
      FUN_000260ec(piVar14 + 0x20,0);
      return;
    }
    piVar14[0x21] = piVar14[0x21] | 2;
  }
  piVar16 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (piVar14[0x141] != 0) goto LAB_000208ac;
LAB_0002070e:
  piVar13 = (int *)piVar14[0x143];
  if (piVar13 == (int *)0x0) goto LAB_0002073e;
  piVar13 = piVar13 + -0xc;
  local_29[0] = 1;
LAB_0002071c:
  iVar20 = 0x20727;
  piVar2 = (int *)FUN_0001f510(piVar13,*piVar13,piVar14);
  if (piVar2 != (int *)0x0) goto LAB_000208e2;
LAB_0002072e:
  piVar14[0x147] = piVar14[0x147] + 1;
  *(undefined1 *)(piVar13 + 0x1c) = 1;
LAB_0002073e:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar17);
    iVar20 = *piVar17;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 0;
  if (iVar20 < 0) {
    FUN_00025a80(piVar17);
  }
  if (piVar16 != (int *)0x0) {
    FUN_000260ec(piVar14 + 0x20,piVar16);
  }
  if (piVar4 != (int *)0x0) {
    if ((void *)piVar4[7] != (void *)0x0) {
      free((void *)piVar4[7]);
    }
    free(piVar4);
  }
  if (piVar13 == (int *)0x0) {
    return;
  }
  pcVar10 = (code *)piVar13[0x19];
  iVar3 = piVar13[0x1a];
  *(int **)(iVar18 + 0x30) = piVar13;
  if (pcVar10 == (code *)0x0) {
    iVar20 = 0x20a81;
    iVar3 = FUN_0002ad64(iVar3);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar18 + 0x30) = uVar19;
      goto LAB_00020a94;
    }
  }
  else {
    iVar20 = 0x2078b;
    (*pcVar10)();
  }
  *(undefined4 *)(iVar18 + 0x30) = uVar19;
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_000207ac;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_000207ac:
  if (bVar23) {
    piVar2 = (int *)0x0;
    piVar16 = piVar2;
  }
  else {
    piVar2 = (int *)0x0;
    iVar20 = 0x20b87;
    FUN_000258e4(piVar17);
    piVar16 = piVar2;
  }
LAB_000207ba:
  if (piVar13[9] == 0) goto LAB_000208fe;
LAB_000207c2:
  if (*piVar13 == 0) {
    if (piVar13[6] == 0) {
      piVar4 = (int *)0x0;
      piVar11 = (int *)0x0;
      if (piVar13[1] == 0) goto LAB_00020820;
      goto LAB_000209c0;
    }
  }
  else {
    iVar20 = 0x207d1;
    FUN_0001f304(piVar13);
    if (piVar13[6] == 0) goto LAB_000208fe;
  }
  iVar20 = 0x207e1;
  piVar4 = (int *)FUN_0001f764(piVar13,piVar14);
  do {
    iVar3 = *piVar13;
    if (iVar3 != 0) {
      if (*(char *)((int)piVar13 + 0x73) != '\0') {
        iVar9 = *(int *)(iVar3 + 0x20);
        iVar12 = *(int *)(iVar9 + 4) + -1;
        *(int *)(iVar9 + 4) = iVar12;
        if ((iVar12 == 0) && (*(char *)(iVar9 + 1) != '\0')) {
          puVar5 = (uint *)(iVar9 + 8);
          *(undefined1 *)(iVar9 + 1) = 0;
          uVar8 = *(uint *)(iVar9 + 8);
          do {
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(puVar5);
            uVar15 = *puVar5;
            bVar23 = uVar15 != uVar8;
            if (!bVar23) {
              bVar1 = (bool)hasExclusiveAccess(puVar5);
              iVar20 = 1;
              if (bVar1) {
                iVar20 = 0;
                *puVar5 = uVar8 + 1 & 0x7fffffff;
              }
            }
            uVar8 = uVar15;
          } while (bVar23 || iVar20 != 0);
          if ((int)uVar15 < 0) {
            FUN_00025f08(puVar5);
          }
        }
      }
      if (*(int *)(iVar3 + 4) == 0) {
        piVar21 = *(int **)(iVar3 + 0xc);
        puVar7 = (undefined4 *)piVar13[0xf];
        piVar11 = (int *)piVar13[0xe];
        *puVar7 = piVar11;
        piVar11[1] = (int)puVar7;
        if (piVar13 + 0xe == piVar21) {
          if (piVar13 + 0xe == piVar11) {
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar3 + 0xc) = 0;
            iVar20 = 0;
            goto LAB_000209e2;
          }
          *(int **)(iVar3 + 0xc) = piVar11;
        }
      }
      else {
        FUN_0002e4c0(1,iVar3 + 4,piVar13 + 0xe);
        if (*(int *)(iVar3 + 4) == 0) {
          DataMemoryBarrier(0x1b);
          *(undefined4 *)(iVar3 + 4) = 0;
          iVar20 = extraout_r12;
LAB_000209e2:
          pcVar6 = *(char **)(iVar3 + 0x20);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            puVar5 = (uint *)(pcVar6 + 8);
            *pcVar6 = '\0';
            uVar8 = *(uint *)(pcVar6 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar5);
              uVar15 = *puVar5;
              bVar23 = uVar15 != uVar8;
              if (!bVar23) {
                bVar1 = (bool)hasExclusiveAccess(puVar5);
                iVar20 = 1;
                if (bVar1) {
                  iVar20 = 0;
                  *puVar5 = uVar8 + 1 & 0x7fffffff;
                }
              }
              uVar8 = uVar15;
            } while (bVar23 || iVar20 != 0);
            if ((int)uVar15 < 0) {
              FUN_00025f08();
            }
          }
        }
      }
      piVar13[0xe] = 0;
      piVar13[0xf] = 0;
    }
    piVar11 = piVar4;
    if (piVar13[1] == 0) {
LAB_00020820:
      piVar21 = (int *)piVar13[3];
      piVar4 = piVar11;
      if (piVar21 != (int *)0x0) {
        piVar11 = piVar21;
        do {
          piVar11[-0xe] = 0;
          piVar11 = (int *)*piVar11;
        } while (piVar21 != piVar11);
      }
    }
    else {
LAB_000209c0:
      FUN_0001eddc(piVar13 + 1);
      piVar13[1] = 0;
    }
    iVar20 = piVar13[5];
    if (iVar20 != 0) {
      if (*(int *)(iVar20 + 4) == 0) {
        piVar22 = *(int **)(iVar20 + 0xc);
        piVar11 = piVar13 + 0x10;
        puVar7 = (undefined4 *)piVar13[0x11];
        piVar21 = (int *)piVar13[0x10];
        *puVar7 = piVar21;
        piVar21[1] = (int)puVar7;
        bVar23 = false;
        if (piVar11 != piVar22) goto LAB_00020852;
        if (piVar11 != piVar21) {
          *(int **)(iVar20 + 0xc) = piVar21;
        }
        uVar8 = *(uint *)(iVar20 + 0x20);
        bVar23 = piVar11 == piVar21;
        if (bVar23) {
          *(undefined4 *)(iVar20 + 0xc) = 0;
        }
        piVar13[0x10] = 0;
        piVar13[0x11] = 0;
        if (1 < uVar8) goto LAB_00020860;
LAB_00020a44:
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(iVar20 + 0x20) = 0;
      }
      else {
        FUN_0002e4c0(2,iVar20 + 4,piVar13 + 0x10);
        bVar23 = *(int *)(iVar20 + 4) == 0;
        piVar11 = extraout_r12_00;
LAB_00020852:
        uVar8 = *(uint *)(iVar20 + 0x20);
        piVar13[0x10] = 0;
        piVar13[0x11] = 0;
        if (uVar8 < 2) goto LAB_00020a44;
LAB_00020860:
        *(uint *)(iVar20 + 0x20) = uVar8 - 1;
      }
      if ((bVar23) && (*(char *)(iVar20 + 0x18) != '\0')) {
        puVar5 = (uint *)(iVar20 + 0x1c);
        *(undefined1 *)(iVar20 + 0x18) = 0;
        uVar8 = *(uint *)(iVar20 + 0x1c);
        do {
          DataMemoryBarrier(0x1b);
          ExclusiveAccess(puVar5);
          uVar15 = *puVar5;
          bVar23 = uVar15 != uVar8;
          if (!bVar23) {
            bVar1 = (bool)hasExclusiveAccess(puVar5);
            piVar11 = (int *)0x1;
            if (bVar1) {
              piVar11 = (int *)0x0;
              *puVar5 = uVar8 + 1 & 0x7fffffff;
            }
          }
          uVar8 = uVar15;
        } while (bVar23 || piVar11 != (int *)0x0);
        if ((int)uVar15 < 0) {
          FUN_00025f08();
        }
      }
    }
    if (piVar2 == (int *)0x0) {
      piVar14[0x147] = piVar14[0x147] + -1;
    }
    if (((int *)0x1 < piVar4) &&
       (piVar16 = (int *)(*piVar14 - piVar14[0x147]), piVar4 <= (int *)(*piVar14 - piVar14[0x147])))
    {
      piVar16 = piVar4;
    }
    iVar20 = piVar14[0x145];
    piVar14[0x145] = iVar20 + -1;
    if ((iVar20 + -1 == 0) && (piVar14[0x21] << 0x1e < 0)) {
      piVar14[0x21] = (param_1 & 0xfffffff8) + 8;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar20 = *piVar17;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 0;
      if (iVar20 < 0) {
        FUN_00025a80(piVar17);
      }
      FUN_000260ec(piVar14 + 0x20,0);
      do {
        ExclusiveAccess(piVar17);
        bVar23 = *piVar17 == 0;
        if (!bVar23) goto LAB_0002095a;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 1;
      DataMemoryBarrier(0x1b);
      bVar23 = true;
LAB_0002095a:
      if (!bVar23) {
        FUN_000258e4(piVar17);
      }
    }
LAB_000208a2:
    piVar4 = piVar13;
    if (piVar14[0x141] == 0) goto LAB_0002070e;
LAB_000208ac:
    piVar13 = (int *)FUN_0002e3c0(0,piVar14 + 0x141,999,0,local_29);
    if (piVar13 != (int *)0x0) goto LAB_0002071c;
    piVar13 = (int *)(*(int *)(piVar14[0x141] + 4) + -0x30);
    iVar20 = 0x208db;
    piVar2 = (int *)FUN_0001f510(piVar13,*piVar13,piVar14);
    if (piVar2 == (int *)0x0) goto LAB_0002072e;
LAB_000208e2:
    if (piVar4 == (int *)0x0) goto LAB_000207ba;
    if ((void *)piVar4[7] != (void *)0x0) {
      free((void *)piVar4[7]);
    }
    iVar20 = 0x208f7;
    free(piVar4);
    if (piVar13[9] != 0) goto LAB_000207c2;
LAB_000208fe:
    piVar4 = (int *)0x0;
  } while( true );
  while (bVar23 = (bool)hasExclusiveAccess(piVar17), !bVar23) {
LAB_00020a94:
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_00020aa8;
  }
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_00020aa8:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  iVar3 = piVar13[0x1a];
  iVar9 = piVar14[0x147];
  piVar13[0x1b] = 4;
  iVar20 = *(int *)(iVar3 + 0x18);
  piVar14[0x147] = iVar9 + -1;
  if (iVar20 == 5) {
    FUN_0001fb8c(piVar14,piVar13);
    piVar16 = (int *)0x0;
    piVar13 = (int *)0x0;
    goto LAB_000208a2;
  }
  *(undefined4 *)(iVar3 + 0x18) = 4;
  piVar13 = (int *)0x0;
  piVar16 = piVar13;
  goto LAB_000208a2;
}
