// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00093984、__errno_location、FUN_0009cbc4、FUN_00094850、SBORROW4，操作全局量 LAB_000951aa、LAB_000951c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000950b8
// 地址：0x950b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000950b8(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  code *pcVar8;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  size_t sVar14;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 uVar20;
  int local_2c [2];

  iVar13 = *(int *)(param_1 + 0x9c);
  iVar7 = *(int *)(param_1 + 0xa4);
  *(undefined4 *)(iVar13 + 0x14) = 0;
  if (iVar7 == 0) {
    iVar11 = *(int *)(iVar13 + 0x2c);
    if (iVar11 == 1) {
LAB_000951aa:
      FUN_00093984(param_1,0,*(undefined4 *)(iVar13 + 0xa0),*(undefined4 *)(iVar13 + 0xa4));
      iVar13 = *(int *)(param_1 + 0x9c);
      iVar7 = *(int *)(param_1 + 0xa4);
    }
    else if (iVar11 == 0) {
      if (*(int *)(iVar13 + 0x3c) == 0) {
LAB_000951c8:
        if (*(int *)(param_1 + 0xc0) == 0) {
          bVar1 = *(byte *)(param_1 + 0xc9);
          if ((bVar1 & 0x20) == 0) {
            if (*(int *)(iVar13 + 0x70) != 2) {
              puVar4 = (uint *)__errno_location();
              do {
                *puVar4 = bVar1 & 0x20;
                iVar13 = *(int *)(param_1 + 0x9c);
                piVar12 = *(int **)(iVar13 + 0x1b4);
                uVar9 = piVar12[3];
                if (uVar9 < (uint)piVar12[2]) {
                  piVar12[3] = uVar9 + 1;
                  uVar9 = (uint)*(byte *)(*piVar12 + uVar9);
                }
                else {
                  uVar5 = FUN_0009cbc4(iVar13);
                  uVar9 = uVar5 & 0xff;
                  if (uVar5 == 0xffffffff) {
                    if (*puVar4 != 0) goto LAB_0009530a;
                    iVar13 = *(int *)(param_1 + 0x9c);
                    if (((*(int *)(iVar13 + 0x2c) == 3) || (*(int *)(iVar13 + 0x78) == 1)) ||
                       (*(int *)(iVar13 + 0xa4) == *(int *)(iVar13 + 0x8c) &&
                        *(int *)(iVar13 + 0xa0) == *(int *)(iVar13 + 0x88))) {
                      FUN_00094850(param_1);
                      iVar13 = *(int *)(param_1 + 0x9c);
                      iVar7 = *(int *)(param_1 + 0xa4);
                      goto LAB_00095164;
                    }
                    break;
                  }
                  iVar13 = *(int *)(param_1 + 0x9c);
                }
                if (*(int *)(iVar13 + 0x2c) == 3) {
                  uVar5 = *(uint *)(iVar13 + 0xa8);
                  *(uint *)(iVar13 + 0xa8) = uVar5 + 1;
                  *(uint *)(iVar13 + 0xac) = *(int *)(iVar13 + 0xac) + (uint)(0xfffffffe < uVar5);
                }
              } while (uVar9 != 10);
              goto LAB_0009531a;
            }
          }
          else {
            if (*(int *)(param_1 + 0x30) == 0) {
              uVar9 = *(uint *)(iVar13 + 0xa0);
              iVar11 = *(int *)(iVar13 + 0xa4);
              lVar17 = *(longlong *)(iVar13 + 0xa0);
              lVar16 = (**(code **)(**(int **)(iVar13 + 4) + 0x10))();
              lVar19 = (**(code **)(**(int **)(*(int *)(param_1 + 0x9c) + 4) + 0xc))();
              lVar16 = lVar16 - lVar19;
              iVar13 = (int)((ulonglong)lVar16 >> 0x20);
              piVar12 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
              bVar15 = uVar9 < (uint)lVar16;
              iVar7 = *piVar12;
              if ((int)((iVar11 - iVar13) - (uint)bVar15) < 0 !=
                  (SBORROW4(iVar11,iVar13) != SBORROW4(iVar11 - iVar13,(uint)bVar15))) {
                lVar16 = lVar17;
              }
              uVar20 = 1;
            }
            else {
              lVar16 = FUN_000946f0(param_1,*(undefined4 *)(iVar13 + 0xe8),local_2c);
              if ((param_2 == 0) && (local_2c[0] != 0)) {
                FUN_00094850(param_1);
              }
              piVar12 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
              iVar7 = *piVar12;
              uVar20 = 0;
              lVar16 = lVar16 * *(longlong *)(*(int *)(param_1 + 0x9c) + 0x88);
            }
            (**(code **)(iVar7 + 8))
                      (piVar12,*(code **)(iVar7 + 8),(int)lVar16,(int)((ulonglong)lVar16 >> 0x20),
                       uVar20);
            if (extraout_r1_02 < 0) {
              _gfortran_generate_error(param_1,0x1395,0);
              iVar13 = *(int *)(param_1 + 0x9c);
              iVar7 = *(int *)(param_1 + 0xa4);
            }
            else {
LAB_000952a2:
              iVar13 = *(int *)(param_1 + 0x9c);
              iVar7 = *(int *)(param_1 + 0xa4);
              *(undefined4 *)(iVar13 + 0xa0) = *(undefined4 *)(iVar13 + 0x88);
              *(undefined4 *)(iVar13 + 0xa4) = *(undefined4 *)(iVar13 + 0x8c);
            }
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xc0) = 0;
        }
      }
      else {
        iVar7 = DAT_000c49c4;
        if (DAT_000c49c4 == 0) {
          iVar7 = 4;
        }
        uVar20 = 0;
        while( true ) {
          FUN_00093984(param_1,uVar20,iVar7,0);
          iVar13 = *(int *)(param_1 + 0x9c);
          if (*(int *)(iVar13 + 0xc0) == 0) break;
          FUN_00094f90(param_1,1);
          uVar20 = extraout_r1;
        }
        iVar7 = *(int *)(param_1 + 0xa4);
        *(undefined4 *)(iVar13 + 0xa0) = *(undefined4 *)(iVar13 + 0x88);
        *(undefined4 *)(iVar13 + 0xa4) = *(undefined4 *)(iVar13 + 0x8c);
      }
    }
    else {
      if (iVar11 != 3) goto LAB_000951aa;
      if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_000951c8;
    }
LAB_00095164:
    FUN_0009ca30(iVar13,iVar7);
    iVar7 = *(int *)(param_1 + 0x9c);
    iVar13 = *(int *)(iVar7 + 0x2c);
    if (iVar13 != 3) {
      if (param_2 != 0) goto LAB_00095176;
      goto LAB_0009517a;
    }
  }
  else {
    iVar11 = *(int *)(iVar13 + 0x2c);
    uVar9 = *(uint *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (iVar11 == 1) {
      if (*(int *)(iVar13 + 0x3c) == 0) {
LAB_0009515a:
        if (*(int *)(iVar13 + 0xa4) == 0 && *(int *)(iVar13 + 0xa0) == 0) goto LAB_00095164;
        FUN_0009cb3c(iVar13,0,2);
        FUN_0009ca30(*(undefined4 *)(param_1 + 0x9c),1);
        iVar7 = *(int *)(param_1 + 0x9c);
        lVar16 = FUN_00093a88(*(undefined4 *)(iVar7 + 4),0x20,*(undefined4 *)(iVar7 + 0xa0),
                              *(undefined4 *)(iVar7 + 0xa4));
        iVar13 = *(int *)(param_1 + 0x9c);
        if (lVar16 != *(longlong *)(iVar13 + 0xa0)) goto LAB_0009530a;
        goto LAB_0009531a;
      }
      iVar11 = *(int *)(iVar13 + 0xa0);
      lVar16 = *(longlong *)(iVar13 + 0xa0);
      if (*(int *)(iVar13 + 0xa4) < (int)(uint)(iVar11 == 0)) goto LAB_00095164;
      lVar17 = FUN_00093a88(*(undefined4 *)(iVar13 + 4),0,iVar11,*(int *)(iVar13 + 0xa4));
      if (lVar17 == lVar16) goto LAB_00095316;
LAB_0009530a:
      _gfortran_generate_error(param_1,5000,0);
LAB_00095316:
      iVar13 = *(int *)(param_1 + 0x9c);
LAB_0009531a:
      iVar7 = *(int *)(param_1 + 0xa4);
      goto LAB_00095164;
    }
    if (iVar11 != 0) {
      if (iVar11 != 3) goto LAB_0009515a;
      if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_000951e4;
      goto LAB_00095164;
    }
    if (*(int *)(iVar13 + 0x3c) != 0) {
      FUN_00093d18(param_1,0);
      iVar13 = *(int *)(param_1 + 0x9c);
      iVar7 = *(int *)(param_1 + 0xa4);
      *(undefined4 *)(iVar13 + 0xa0) = *(undefined4 *)(iVar13 + 0x88);
      *(undefined4 *)(iVar13 + 0xa4) = *(undefined4 *)(iVar13 + 0x8c);
      goto LAB_00095164;
    }
LAB_000951e4:
    if ((*(byte *)(param_1 + 0xc9) & 0x20) == 0) {
      if (*(int *)(iVar13 + 0x70) == 1) {
        FUN_0009cb3c(iVar13);
        if ((*(byte *)(param_1 + 0x130) & 0xc0) != 0) {
          puVar6 = (undefined1 *)
                   FUN_0009c9e8(*(undefined4 *)(param_1 + 0x9c),*(byte *)(param_1 + 0x130) >> 6);
          if (puVar6 == (undefined1 *)0x0) {
            _gfortran_generate_error(param_1,5000,0);
          }
          uVar2 = *(undefined1 *)(param_1 + 0x131);
          *puVar6 = uVar2;
          if (0x7f < *(byte *)(param_1 + 0x130)) {
            puVar6[1] = uVar2;
            iVar13 = *(int *)(param_1 + 0x9c);
            iVar7 = *(int *)(param_1 + 0xa4);
            goto LAB_00095164;
          }
        }
      }
      else {
        uVar9 = (uint)(*(int *)(iVar13 + 0x70) != 2);
        FUN_0009cb3c(iVar13);
        iVar13 = *(int *)(param_1 + 0x9c);
        if (*(int *)(iVar13 + 0x70) != 2) {
          puVar6 = (undefined1 *)FUN_0009c9e8(iVar13,uVar9);
          if (puVar6 == (undefined1 *)0x0) goto LAB_0009530a;
          *puVar6 = 10;
          iVar13 = *(int *)(param_1 + 0x9c);
        }
        if (*(int *)(iVar13 + 0x2c) != 3) goto LAB_0009531a;
        iVar7 = **(int **)(iVar13 + 4);
        uVar5 = *(uint *)(iVar13 + 0xa8) + uVar9;
        iVar11 = *(int *)(iVar13 + 0xac) + (uint)CARRY4(*(uint *)(iVar13 + 0xa8),uVar9);
        *(uint *)(iVar13 + 0xa8) = uVar5;
        *(int *)(iVar13 + 0xac) = iVar11;
        uVar18 = (**(code **)(iVar7 + 0x10))();
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        bVar15 = uVar5 < (uint)uVar18;
        if ((int)((iVar11 - iVar7) - (uint)bVar15) < 0 !=
            (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)bVar15))) {
          iVar13 = *(int *)(param_1 + 0x9c);
          FUN_00097cd8(iVar13,iVar7,*(int *)(iVar13 + 0xa8) + -1,
                       *(int *)(iVar13 + 0xac) + -1 + (uint)(*(int *)(iVar13 + 0xa8) != 0),param_1);
          iVar13 = *(int *)(param_1 + 0x9c);
          iVar7 = *(int *)(param_1 + 0xa4);
          goto LAB_00095164;
        }
      }
      goto LAB_00095316;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      sVar14 = *(size_t *)(iVar13 + 0xa0);
      if (*(int *)(iVar13 + 0x88) - sVar14 < uVar9) {
        pcVar8 = *(code **)(**(int **)(iVar13 + 4) + 8);
        (*pcVar8)(*(int **)(iVar13 + 4),pcVar8,(uVar9 + sVar14) - *(int *)(iVar13 + 0x88),0,1);
        if (-1 < extraout_r1_00) {
          sVar14 = *(int *)(*(int *)(param_1 + 0x9c) + 0x88) - uVar9;
          goto LAB_00095230;
        }
      }
      else {
LAB_00095230:
        puVar3 = (undefined4 *)FUN_000941a4(param_1,sVar14);
        if (puVar3 == (undefined4 *)0x0) goto LAB_00095316;
        iVar7 = *(int *)(param_1 + 0x9c);
        if (*(int *)(iVar7 + 0x1cc) == 4) {
          if (0 < (int)sVar14) {
            sVar10 = 0;
            do {
              sVar10 = sVar10 + 1;
              *puVar3 = 0x20;
              puVar3 = puVar3 + 1;
            } while (sVar14 != sVar10);
            goto LAB_00095254;
          }
        }
        else {
          memset(puVar3,0x20,sVar14);
LAB_00095254:
          iVar7 = *(int *)(param_1 + 0x9c);
        }
        lVar16 = FUN_000946f0(param_1,*(undefined4 *)(iVar7 + 0xe8),local_2c);
        if (local_2c[0] == 0) {
          iVar7 = *(int *)(param_1 + 0x9c);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x9c);
          *(undefined4 *)(iVar7 + 0x24) = 1;
        }
        lVar16 = lVar16 * *(longlong *)(iVar7 + 0x88);
        pcVar8 = *(code **)(**(int **)(iVar7 + 4) + 8);
        (*pcVar8)(*(int **)(iVar7 + 4),pcVar8,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20),0);
        if (-1 < extraout_r1_01) goto LAB_000952a2;
      }
      _gfortran_generate_error(param_1,0x1395,0);
      goto LAB_00095316;
    }
    if (param_2 == 0) {
      sVar14 = 1;
LAB_000955ca:
      puVar3 = (undefined4 *)FUN_000941a4(param_1,sVar14);
      iVar13 = *(int *)(param_1 + 0x9c);
      if (puVar3 != (undefined4 *)0x0) {
        if (*(int *)(iVar13 + 0x1cc) != 4) {
          memset(puVar3,0x20,sVar14);
          iVar13 = *(int *)(param_1 + 0x9c);
          iVar7 = *(int *)(param_1 + 0xa4);
          goto LAB_00095164;
        }
        if (0 < (int)sVar14) {
          sVar10 = 0;
          do {
            sVar10 = sVar10 + 1;
            *puVar3 = 0x20;
            puVar3 = puVar3 + 1;
          } while (sVar14 != sVar10);
          goto LAB_00095316;
        }
      }
      goto LAB_0009531a;
    }
    sVar14 = *(size_t *)(iVar13 + 0xa0);
    if (*(int *)(iVar13 + 0x88) - sVar14 < uVar9) {
      pcVar8 = *(code **)(**(int **)(iVar13 + 4) + 8);
      (*pcVar8)(*(int **)(iVar13 + 4),pcVar8,(uVar9 + sVar14) - *(int *)(iVar13 + 0x88),0,1);
      if (-1 < extraout_r1_03) {
        iVar13 = *(int *)(param_1 + 0x9c);
        sVar14 = *(int *)(iVar13 + 0x88) - uVar9;
        goto LAB_000954e6;
      }
      _gfortran_generate_error(param_1,0x1395,0);
      iVar13 = *(int *)(param_1 + 0x9c);
    }
    else {
LAB_000954e6:
      if (sVar14 != 0) goto LAB_000955ca;
    }
    FUN_0009ca30(iVar13,*(undefined4 *)(param_1 + 0xa4));
    iVar7 = *(int *)(param_1 + 0x9c);
    iVar13 = *(int *)(iVar7 + 0x2c);
    if (iVar13 == 3) goto LAB_0009519c;
LAB_00095176:
    *(undefined4 *)(iVar7 + 0x44) = 3;
LAB_0009517a:
    *(undefined4 *)(iVar7 + 0x18) = 0;
    if (iVar13 == 1) {
      lVar16 = (**(code **)(**(int **)(iVar7 + 4) + 0xc))();
      iVar7 = *(int *)(param_1 + 0x9c);
      lVar16 = lVar16 + *(longlong *)(iVar7 + 0x88);
      lVar16 = __aeabi_ldivmod((int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
      *(longlong *)(iVar7 + 0x90) = lVar16 + -1;
    }
    else {
      uVar9 = *(uint *)(iVar7 + 0x90);
      *(uint *)(iVar7 + 0x90) = uVar9 + 1;
      *(uint *)(iVar7 + 0x94) = *(int *)(iVar7 + 0x94) + (uint)(0xfffffffe < uVar9);
    }
  }
  if (param_2 == 0) {
    FUN_00095068(param_1);
    iVar7 = *(int *)(param_1 + 0x9c);
  }
LAB_0009519c:
  (**(code **)(**(int **)(iVar7 + 4) + 0x20))();
  return;
}
