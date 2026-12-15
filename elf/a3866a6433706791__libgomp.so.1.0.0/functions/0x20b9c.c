// 功能：实现 GOMP_taskwait：处理相关业务逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000258e4，操作全局量 LAB_00020c0c、LAB_00020c1c，根据条件分支处理，包含循环遍历。
// 名称：GOMP_taskwait
// 地址：0x20b9c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskwait(void)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *extraout_r12;
  int *piVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_35;
  undefined1 local_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  uint local_2c [2];

  iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar13 = *(int *)(iVar17 + 0x30);
  if (iVar13 != 0) {
    piVar16 = *(int **)(iVar17 + 8);
    if (*(int *)(iVar13 + 4) == 0) {
      iVar10 = *(int *)(iVar13 + 0xc);
      DataMemoryBarrier(0x1b);
    }
    else {
      iVar10 = *(int *)(iVar13 + 4);
      DataMemoryBarrier(0x1b);
    }
    local_35 = iVar10 == 0;
    if (!(bool)local_35) {
      piVar15 = piVar16 + 0x140;
      local_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      uStack_30 = 0;
      local_2c[0] = 0;
      do {
        ExclusiveAccess(piVar15);
        bVar19 = *piVar15 == 0;
        if (!bVar19) goto LAB_00020c0c;
        bVar19 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar19);
      *piVar15 = 1;
      DataMemoryBarrier(0x1b);
      bVar19 = true;
LAB_00020c0c:
      if (!bVar19) {
        FUN_000258e4(piVar15);
      }
LAB_00020c1c:
      uVar14 = 0;
      iVar10 = *(int *)(iVar13 + 4);
      piVar8 = (int *)0x0;
      do {
        if (iVar10 == 0) {
          if (*(int *)(iVar13 + 0xc) == 0) {
            *(undefined4 *)(iVar13 + 0x20) = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar15);
              iVar13 = *piVar15;
              bVar19 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar19);
            *piVar15 = 0;
            if (iVar13 < 0) {
              FUN_00025a80(piVar15);
            }
            if (piVar8 == (int *)0x0) {
              return;
            }
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
            return;
          }
          piVar12 = (int *)(*(int *)(iVar13 + 0xc) + -0x38);
          local_35 = '\x01';
        }
        else {
          piVar12 = (int *)FUN_0002e3c0(1,iVar13 + 4,0,piVar16 + 0x141,&local_35);
          if (piVar12 == (int *)0x0) {
            piVar12 = (int *)(*(int *)(*(int *)(iVar13 + 4) + 4) + -0x38);
          }
        }
        if (piVar12[0x1b] == 2) {
          iVar10 = FUN_0001f510(piVar12,iVar13,piVar16);
          if (iVar10 == 0) goto LAB_00020c4c;
          if (piVar8 != (int *)0x0) {
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
          }
        }
        else {
          if (*(int *)(iVar13 + 0x20) == 0) {
            uStack_33 = 0;
            *(undefined1 **)(iVar13 + 0x20) = &local_34;
            local_2c[0] = 0;
          }
          piVar12 = (int *)0x0;
          local_34 = 1;
LAB_00020c4c:
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar10 = *piVar15;
            bVar19 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar19);
          *piVar15 = 0;
          if (iVar10 < 0) {
            FUN_00025a80(piVar15);
          }
          if (uVar14 != 0) {
            FUN_000260ec(piVar16 + 0x20,uVar14);
          }
          if (piVar8 != (int *)0x0) {
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
          }
          if (piVar12 == (int *)0x0) {
            uVar14 = local_2c[0];
            goto LAB_00020e1e;
          }
          pcVar7 = (code *)piVar12[0x19];
          iVar10 = piVar12[0x1a];
          *(int **)(iVar17 + 0x30) = piVar12;
          if (pcVar7 == (code *)0x0) {
            iVar10 = FUN_0002ad64(iVar10);
            if (iVar10 != 0) goto code_r0x00020ef0;
          }
          else {
            (*pcVar7)();
          }
          *(int *)(iVar17 + 0x30) = iVar13;
          do {
            ExclusiveAccess(piVar15);
            bVar19 = *piVar15 == 0;
            if (!bVar19) goto LAB_00020cba;
            bVar19 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar19);
          *piVar15 = 1;
          DataMemoryBarrier(0x1b);
          bVar19 = true;
LAB_00020cba:
          if (bVar19) {
            uVar14 = 0;
          }
          else {
            uVar14 = 0;
            FUN_000258e4(piVar15);
          }
        }
        if (piVar12[9] == 0) {
LAB_00020da4:
          uVar2 = 0;
          if (local_35 == '\0') goto LAB_00020cee;
LAB_00020db0:
          if (*(int *)(iVar13 + 4) == 0) {
            piVar11 = *(int **)(iVar13 + 0xc);
            puVar9 = (undefined4 *)piVar12[0xf];
            piVar8 = (int *)piVar12[0xe];
            *puVar9 = piVar8;
            piVar8[1] = (int)puVar9;
            if (piVar12 + 0xe == piVar11) {
              if (piVar12 + 0xe == piVar8) {
                piVar8 = (int *)0x0;
              }
              *(int **)(iVar13 + 0xc) = piVar8;
            }
          }
          else {
            FUN_0002e4c0(1,iVar13 + 4,piVar12 + 0xe);
          }
          piVar12[0xe] = 0;
          piVar12[0xf] = 0;
          if (piVar12[1] != 0) goto LAB_00020dd8;
LAB_00020cf4:
          piVar8 = (int *)piVar12[3];
          if (piVar8 != (int *)0x0) {
            piVar11 = piVar8;
            do {
              piVar11[-0xe] = 0;
              piVar11 = (int *)*piVar11;
            } while (piVar8 != piVar11);
          }
        }
        else {
          if (*piVar12 != 0) {
            FUN_0001f304(piVar12);
          }
          if (piVar12[6] == 0) goto LAB_00020da4;
          uVar2 = FUN_0001f764(piVar12,piVar16);
          if (local_35 != '\0') goto LAB_00020db0;
LAB_00020cee:
          if (piVar12[1] == 0) goto LAB_00020cf4;
LAB_00020dd8:
          FUN_0001eddc(piVar12 + 1);
          piVar12[1] = 0;
        }
        iVar10 = piVar12[5];
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 4) == 0) {
            piVar18 = *(int **)(iVar10 + 0xc);
            piVar8 = piVar12 + 0x10;
            piVar11 = (int *)piVar12[0x11];
            piVar4 = (int *)piVar12[0x10];
            *piVar11 = (int)piVar4;
            piVar4[1] = (int)piVar11;
            bVar19 = false;
            if (piVar8 != piVar18) goto LAB_00020d26;
            if (piVar8 != piVar4) {
              *(int **)(iVar10 + 0xc) = piVar4;
            }
            uVar5 = *(uint *)(iVar10 + 0x20);
            bVar19 = piVar8 == piVar4;
            if (bVar19) {
              *(undefined4 *)(iVar10 + 0xc) = 0;
            }
            piVar12[0x10] = 0;
            piVar12[0x11] = 0;
            if (uVar5 < 2) goto LAB_00020e9c;
LAB_00020d32:
            *(uint *)(iVar10 + 0x20) = uVar5 - 1;
          }
          else {
            FUN_0002e4c0(2,iVar10 + 4,piVar12 + 0x10);
            bVar19 = *(int *)(iVar10 + 4) == 0;
            piVar8 = extraout_r12;
LAB_00020d26:
            uVar5 = *(uint *)(iVar10 + 0x20);
            piVar12[0x10] = 0;
            piVar12[0x11] = 0;
            if (1 < uVar5) goto LAB_00020d32;
LAB_00020e9c:
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar10 + 0x20) = 0;
          }
          if ((bVar19) && (*(char *)(iVar10 + 0x18) != '\0')) {
            puVar3 = (uint *)(iVar10 + 0x1c);
            *(undefined1 *)(iVar10 + 0x18) = 0;
            uVar5 = *(uint *)(iVar10 + 0x1c);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar3);
              uVar6 = *puVar3;
              bVar19 = uVar6 != uVar5;
              if (!bVar19) {
                bVar1 = (bool)hasExclusiveAccess(puVar3);
                piVar8 = (int *)0x1;
                if (bVar1) {
                  piVar8 = (int *)0x0;
                  *puVar3 = uVar5 + 1 & 0x7fffffff;
                }
              }
              uVar5 = uVar6;
            } while (bVar19 || piVar8 != (int *)0x0);
            if ((int)uVar6 < 0) {
              FUN_00025f08();
            }
          }
        }
        piVar16[0x145] = piVar16[0x145] + -1;
        if ((1 < uVar2) &&
           (uVar14 = (*piVar16 - piVar16[0x147]) - (*(byte *)(iVar13 + 0x70) ^ 1), uVar2 < uVar14))
        {
          uVar14 = uVar2;
        }
        iVar10 = *(int *)(iVar13 + 4);
        piVar8 = piVar12;
      } while( true );
    }
  }
  return;
  while( true ) {
    ExclusiveAccess(local_2c);
    bVar19 = false;
    if (local_2c[0] == uVar14) {
      bVar19 = (bool)hasExclusiveAccess(local_2c);
      if (bVar19) {
        local_2c[0] = uVar14 - 1;
      }
      DataMemoryBarrier(0x1b);
    }
    uVar14 = uVar2;
    if (bVar19) break;
LAB_00020e1e:
    uVar2 = local_2c[0];
    if ((uVar14 & 0x7fffffff) == 0) {
      FUN_00025cb4();
      break;
    }
  }
  do {
    ExclusiveAccess(piVar15);
    bVar19 = *piVar15 == 0;
    if (!bVar19) goto LAB_00020e56;
    bVar19 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar19);
  *piVar15 = 1;
  DataMemoryBarrier(0x1b);
  bVar19 = true;
LAB_00020e56:
  if (!bVar19) {
    FUN_000258e4(piVar15);
  }
  goto LAB_00020c1c;
code_r0x00020ef0:
  *(int *)(iVar17 + 0x30) = iVar13;
  do {
    ExclusiveAccess(piVar15);
    bVar19 = *piVar15 == 0;
    if (!bVar19) goto LAB_00020f10;
    bVar19 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar19);
  *piVar15 = 1;
  DataMemoryBarrier(0x1b);
  bVar19 = true;
LAB_00020f10:
  if (!bVar19) {
    FUN_000258e4(piVar15);
  }
  piVar12[0x1b] = 4;
  if (*(int *)(piVar12[0x1a] + 0x18) == 5) {
    FUN_0001fb8c(piVar16,piVar12);
  }
  else {
    *(undefined4 *)(piVar12[0x1a] + 0x18) = 4;
  }
  goto LAB_00020c1c;
}
