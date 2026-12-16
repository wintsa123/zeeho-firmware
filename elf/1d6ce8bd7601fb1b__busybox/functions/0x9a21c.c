// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、thunk_FUN_00099dca、FUN_0009a1f0、FUN_0008603c、FUN_00099d8e，操作全局量 LAB_0009a5d8、LAB_0009a894，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009a21c
// 地址：0x9a21c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009a21c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  char cVar22;
  undefined8 uVar23;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  int local_50;
  int local_48;
  uint local_44;

  iVar17 = *(int *)(param_2 + 0xc);
  if ((param_1 == 0) || (param_4 == 0)) {
    uVar18 = 1;
  }
  else {
    uVar18 = 0;
    *(undefined4 *)(param_4 + 0x30) = 0;
    **(undefined4 **)(param_4 + 0x24) = 0xffffffff;
  }
  puVar2 = (uint *)FUN_000859b8((*(int *)(param_4 + 0x1c) + 1) * 8);
  if (puVar2 != (uint *)0x0) {
    *puVar2 = 0xffffffff;
    puVar3 = (uint *)FUN_000859b8((*(int *)(param_4 + 0x1c) + 1) * 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = puVar2;
    }
    else {
      *puVar3 = 0xffffffff;
      iVar4 = FUN_000859b8((*(int *)(param_4 + 0x1c) + 1) * 8);
      if (iVar4 != 0) {
        uVar15 = *(uint *)(param_4 + 0x1c);
        uVar19 = 0;
        do {
          *(undefined4 *)(iVar4 + uVar19 * 8) = 0xffffffff;
          uVar19 = uVar19 + 1;
        } while (uVar19 <= uVar15);
        thunk_FUN_00099dca(param_2,param_3);
        uVar20 = 0;
        uVar15 = thunk_FUN_00099dca(param_2,0);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0xffffffff;
        local_54 = 0;
        puVar12 = puVar2;
        uVar19 = 1;
switchD_0009a348_default:
        if ((*(int *)(param_2 + 0xc) <= iVar17) || (uVar15 != 0)) {
          if ((uVar18 == 0) && (FUN_0009a1f0(puVar12,param_4 + 0x10,uVar20), -1 < (int)local_58)) {
            puVar13 = *(uint **)(param_4 + 0x24);
            puVar12 = puVar13;
            local_5c = 0;
            while( true ) {
              if ((int)*puVar12 < 0) break;
              puVar12 = puVar12 + 1;
              local_5c = local_5c + 1;
            }
            *puVar12 = uVar20;
            puVar13[local_5c + 1] = local_58;
            local_48 = local_48 + 1;
            puVar13[local_5c + 2] = 0xffffffff;
          }
          *(int *)(param_4 + 0x30) = local_50;
          *(int *)(param_4 + 0x28) = local_50;
          *(int *)(param_4 + 0x2c) = local_48;
          FUN_0008603c(puVar2);
          FUN_0008603c(puVar3);
          FUN_0008603c(iVar4);
          return uVar15;
        }
        local_44 = FUN_00099d8e(param_2);
        cVar22 = 5 < local_44;
        switch(local_44) {
        case 0:
          puVar6 = (undefined4 *)FUN_00099d9c(param_2);
          iVar5 = puVar6[3];
          if (-1 < iVar5) {
            puVar13 = puVar12;
            uVar15 = local_44;
            do {
              puVar14 = puVar13;
              uVar15 = uVar15 + 1;
              puVar13 = puVar14 + 1;
            } while (-1 < (int)*puVar14);
            *puVar14 = iVar5 << 1;
            puVar12[uVar15] = 0xffffffff;
            if (uVar18 == 0) {
              for (iVar16 = 0; -1 < (int)puVar3[iVar16]; iVar16 = iVar16 + 1) {
              }
              uVar15 = 0xc;
              *(undefined4 *)(*(int *)(param_4 + 0x10) + iVar5 * 0xc + 8) = 0;
              if (iVar16 != 0) {
                puVar13 = (uint *)FUN_000859b8((iVar16 + 1) * 4);
                if (puVar13 == (uint *)0x0) goto switchD_0009a348_default;
                *(uint **)(*(int *)(param_4 + 0x10) + iVar5 * 0xc + 8) = puVar13;
                puVar14 = puVar3 + -1;
                while( true ) {
                  puVar14 = puVar14 + 1;
                  if ((int)*puVar14 < 0) break;
                  *puVar13 = *puVar14;
                  puVar13 = puVar13 + 1;
                }
                *puVar13 = 0xffffffff;
              }
            }
            uVar15 = thunk_FUN_00099dca(param_2,puVar6[3]);
            if (uVar15 != 0) goto switchD_0009a348_default;
            uVar15 = thunk_FUN_00099dca(param_2,6);
            if (uVar15 != 0) goto switchD_0009a348_default;
          }
          uVar8 = uVar19;
          uVar15 = local_44;
          switch(*puVar6) {
          case 0:
            if (((*(int *)puVar6[1] < 0) && (*(int *)puVar6[1] != -4)) || ((int)*puVar12 < 0))
            goto switchD_0009a454_default;
            if (uVar18 == 0) {
              uVar15 = FUN_00099f06(param_1,puVar6,uVar20);
              *(undefined4 *)(*(int *)(param_4 + 0x20) + uVar20 * 4) = local_54;
              if (-1 < (int)local_58) {
                puVar14 = *(uint **)(param_4 + 0x24);
                puVar13 = puVar14;
                iVar5 = 0;
                do {
                  iVar16 = iVar5;
                  puVar7 = puVar13;
                  iVar5 = iVar16 + 1;
                  puVar13 = puVar7 + 1;
                } while (-1 < (int)*puVar7);
                *puVar7 = uVar20;
                puVar14[iVar5] = local_58;
                local_58 = 0xffffffff;
                local_48 = local_48 + 1;
                puVar14[iVar16 + 2] = 0xffffffff;
              }
              FUN_0009a1f0(puVar12,param_4 + 0x10,uVar20);
            }
            else {
              puVar6[5] = 1;
            }
            uVar8 = uVar19 + 1;
            *puVar12 = 0xffffffff;
            local_50 = local_50 + 1;
            uVar20 = uVar19;
            break;
          case 1:
            iVar16 = *(int *)puVar6[1];
            iVar5 = ((int *)puVar6[1])[1];
            uVar15 = thunk_FUN_00099dca(param_2,puVar6);
            if (uVar15 == 0) {
              uVar15 = thunk_FUN_00099dca(param_2,5);
              if (uVar15 == 0) {
                uVar15 = thunk_FUN_00099dca(param_2,iVar5);
                if (uVar15 == 0) {
                  uVar15 = thunk_FUN_00099dca(param_2,0);
                  if (uVar15 == 0) {
                    uVar15 = thunk_FUN_00099dca(param_2,*(int *)(iVar16 + 0x14) + uVar19);
                    if (uVar15 == 0) {
                      if ((*(int *)(iVar16 + 0x14) < 1) || (*(int *)(iVar5 + 0x14) < 1)) {
                        uVar19 = 0xffffffff;
                      }
                      else {
                        uVar8 = uVar19 + 1;
                      }
                      uVar15 = thunk_FUN_00099dca(param_2,uVar19);
                      if (uVar15 == 0) {
                        uVar15 = thunk_FUN_00099dca(param_2,4);
                        if (uVar15 == 0) {
                          uVar15 = thunk_FUN_00099dca(param_2,iVar16);
                          if (uVar15 == 0) {
                            uVar15 = thunk_FUN_00099dca(param_2,0);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          case 2:
            puVar21 = (undefined4 *)puVar6[1];
            if (uVar18 == 0) {
              uVar15 = thunk_FUN_00099dca(param_2,uVar20);
              if (uVar15 == 0) goto LAB_0009a5d8;
            }
            else {
              if ((int)*puVar12 < 0) {
LAB_0009a5d8:
                uVar15 = *(byte *)(puVar21 + 3) & 1;
              }
              else {
                uVar15 = uVar18;
              }
              uVar15 = thunk_FUN_00099dca(param_2,uVar15);
              if (uVar15 == 0) {
                uVar15 = thunk_FUN_00099dca(param_2,puVar6);
                if (uVar15 == 0) {
                  uVar15 = thunk_FUN_00099dca(param_2,1);
                  if (uVar15 == 0) {
                    uVar15 = thunk_FUN_00099dca(param_2,*puVar21);
                    if (uVar15 == 0) {
                      uVar15 = thunk_FUN_00099dca(param_2,0);
                      if (uVar15 == 0) {
                        if (((int)*puVar12 < 0) &&
                           (-1 < (int)((uint)*(byte *)(puVar21 + 3) << 0x1f))) {
                          local_54 = 0;
                        }
                        else {
                          if (uVar18 == 0) {
                            uVar15 = FUN_00099f06(param_1,puVar6,uVar20);
                            if ((*(byte *)(puVar21 + 3) & 1) != 0) {
                              local_54 = 1;
                            }
                            *(undefined4 *)(*(int *)(param_4 + 0x20) + uVar20 * 4) = local_54;
                            if (-1 < (int)local_58) {
                              puVar14 = *(uint **)(param_4 + 0x24);
                              puVar13 = puVar14;
                              iVar5 = 0;
                              do {
                                iVar16 = iVar5;
                                puVar7 = puVar13;
                                iVar5 = iVar16 + 1;
                                puVar13 = puVar7 + 1;
                              } while (-1 < (int)*puVar7);
                              *puVar7 = uVar20;
                              puVar14[iVar5] = local_58;
                              local_58 = 0xffffffff;
                              local_48 = local_48 + 1;
                              puVar14[iVar16 + 2] = 0xffffffff;
                            }
                            FUN_0009a1f0(puVar12,param_4 + 0x10,uVar20);
                          }
                          *puVar12 = 0xffffffff;
                          local_50 = local_50 + 1;
                          local_54 = 0;
                          uVar20 = uVar19;
                          uVar8 = uVar19 + 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          case 3:
            uVar10 = *(undefined4 *)puVar6[1];
            uVar9 = ((undefined4 *)puVar6[1])[1];
            if ((int)*puVar12 < 0) {
              uVar15 = uVar19;
              uVar1 = uVar20;
            }
            else {
              uVar15 = uVar19 + 1;
              uVar1 = uVar19;
            }
            uVar15 = thunk_FUN_00099dca(param_2,uVar15);
            if (uVar15 == 0) {
              uVar15 = thunk_FUN_00099dca(param_2,uVar1);
              if (uVar15 == 0) {
                uVar15 = thunk_FUN_00099dca(param_2,puVar12);
                if (uVar15 == 0) {
                  uVar15 = thunk_FUN_00099dca(param_2,~*puVar12 >> 0x1f);
                  if (uVar15 == 0) {
                    uVar15 = thunk_FUN_00099dca(param_2,puVar6);
                    if (uVar15 == 0) {
                      uVar15 = thunk_FUN_00099dca(param_2,uVar9);
                      if (uVar15 == 0) {
                        uVar15 = thunk_FUN_00099dca(param_2,uVar10);
                        if (uVar15 == 0) {
                          uVar15 = thunk_FUN_00099dca(param_2,3);
                          if (uVar15 == 0) {
                            uVar15 = thunk_FUN_00099dca(param_2,uVar9);
                            if (uVar15 == 0) {
                              uVar15 = thunk_FUN_00099dca(param_2,0);
                              if (uVar15 == 0) {
                                uVar15 = thunk_FUN_00099dca(param_2,2);
                                if (uVar15 == 0) {
                                  uVar15 = thunk_FUN_00099dca(param_2,uVar10);
                                  if (uVar15 == 0) {
                                    uVar15 = thunk_FUN_00099dca(param_2,0);
                                    if (uVar15 == 0) {
                                      if (-1 < (int)*puVar12) {
                                        if (uVar18 == 0) {
                                          uVar15 = FUN_00099f06(param_1,puVar6,uVar20);
                                          *(undefined4 *)(*(int *)(param_4 + 0x20) + uVar20 * 4) =
                                               local_54;
                                          if (-1 < (int)local_58) {
                                            puVar14 = *(uint **)(param_4 + 0x24);
                                            puVar13 = puVar14;
                                            iVar5 = 0;
                                            do {
                                              iVar16 = iVar5;
                                              puVar7 = puVar13;
                                              iVar5 = iVar16 + 1;
                                              puVar13 = puVar7 + 1;
                                            } while (-1 < (int)*puVar7);
                                            *puVar7 = uVar20;
                                            puVar14[iVar5] = local_58;
                                            local_58 = 0xffffffff;
                                            local_48 = local_48 + 1;
                                            puVar14[iVar16 + 2] = 0xffffffff;
                                          }
                                          FUN_0009a1f0(puVar12,param_4 + 0x10,uVar20);
                                        }
                                        uVar8 = uVar19 + 1;
                                        *puVar12 = 0xffffffff;
                                        local_50 = local_50 + 1;
                                        uVar20 = uVar19;
                                      }
                                      if (0 < (int)puVar6[4]) {
                                        uVar20 = uVar8 + 1;
                                        uVar8 = uVar8 + 2;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          default:
switchD_0009a454_default:
          }
          uVar19 = uVar8;
          if (-1 < (int)puVar6[3]) {
            puVar13 = puVar3;
            while( true ) {
              local_44 = local_44 + 1;
              if ((int)*puVar13 < 0) break;
              puVar13 = puVar13 + 1;
            }
            *puVar13 = puVar6[3];
            puVar3[local_44] = 0xffffffff;
          }
          goto switchD_0009a348_default;
        case 1:
          iVar5 = FUN_00099d9c(param_2);
          if (uVar18 != 0) {
            iVar16 = *(int *)(**(int **)(iVar5 + 4) + 0x14);
            uVar23 = FUN_00099d8e(param_2,iVar5);
            *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x14) = (int)uVar23 + iVar16;
            local_58 = 0xffffffff;
            goto switchD_0009a348_default;
          }
          iVar5 = FUN_00099d8e(param_2,iVar5);
          uVar8 = FUN_00099d8e(param_2);
          uVar15 = 0;
          if (iVar5 == 0) goto LAB_0009a894;
          local_54 = 0;
          uVar15 = uVar18;
          local_58 = uVar8;
          break;
        case 2:
          puVar13 = puVar12;
          do {
            puVar12 = puVar13;
            puVar13 = puVar12 + 1;
          } while (-1 < (int)*puVar12);
          goto switchD_0009a348_default;
        case 3:
          uVar9 = FUN_00099d9c(param_2);
          uVar10 = FUN_00099d9c(param_2);
          uVar11 = FUN_00099d9c(param_2);
          uVar23 = FUN_00099d8e(param_2,uVar11);
          iVar5 = (int)((ulonglong)uVar23 >> 0x20);
          if (uVar18 != 0) {
            if (*(int *)(iVar5 + 0x10) < 1) {
              iVar16 = 0;
            }
            else {
              iVar16 = 2;
            }
            *(int *)(iVar5 + 0x14) =
                 (int)uVar23 +
                 *(int *)(**(int **)(iVar5 + 4) + 0x14) + *(int *)((*(int **)(iVar5 + 4))[1] + 0x14)
                 + iVar16;
          }
          puVar12 = (uint *)FUN_00099d9c(param_2);
          iVar5 = FUN_00099d8e(param_2);
          uVar23 = FUN_00099d8e(param_2);
          if (0 < *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x10)) {
            if (uVar18 == 0) {
              uVar15 = FUN_00099f76(param_1,uVar9,iVar5);
              *(undefined4 *)(*(int *)(param_4 + 0x20) + iVar5 * 4) = 1;
              if (uVar15 == 0) {
                uVar15 = FUN_00099f76(param_1,uVar10,(int)uVar23);
              }
              *(undefined4 *)(*(int *)(param_4 + 0x20) + (int)uVar23 * 4) = 1;
            }
            local_50 = local_50 + 2;
          }
LAB_0009a894:
          local_54 = 1;
          break;
        case 4:
          uVar9 = FUN_00099d8e(param_2);
          uVar23 = FUN_00099d8e(param_2,uVar9);
          uVar19 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar20 = uVar20 & (int)uVar19 >> 0x20;
          if (cVar22 == '\0') {
            uVar20 = uVar19;
          }
          uVar19 = (uint)uVar23;
          goto switchD_0009a348_default;
        case 5:
          iVar5 = FUN_00099d9c(param_2);
          if (uVar18 == 0) {
            uVar15 = uVar18;
          }
          else {
            *(int *)(iVar5 + 0x14) =
                 *(int *)(**(int **)(iVar5 + 4) + 0x14) + *(int *)((*(int **)(iVar5 + 4))[1] + 0x14)
            ;
          }
          goto switchD_0009a348_default;
        case 6:
          iVar5 = FUN_00099d8e(param_2);
          iVar16 = 0;
          puVar13 = puVar12;
          do {
            puVar14 = puVar13;
            iVar16 = iVar16 + 1;
            puVar13 = puVar14 + 1;
          } while (-1 < (int)*puVar14);
          *puVar14 = iVar5 * 2 + 1;
          puVar12[iVar16] = 0xffffffff;
          for (iVar5 = 0; -1 < (int)puVar3[iVar5]; iVar5 = iVar5 + 1) {
          }
          puVar3[iVar5 + 0x3fffffff] = 0xffffffff;
        default:
          goto switchD_0009a348_default;
        }
        goto switchD_0009a348_default;
      }
      FUN_0008603c(puVar2);
    }
    FUN_0008603c(puVar3);
  }
  return 0xc;
}
