// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00072560、FUN_00071f9c、FUN_00070e94、FUN_0007243c，操作全局量 LAB_0007264e、LAB_0007268a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000725b0
// 地址：0x725b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000725b0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  int local_50;
  int *local_4c;

  uVar13 = *(uint *)(param_1 + 0x4c);
  for (iVar20 = 0; iVar20 < *(int *)(param_1 + 0x30); iVar20 = iVar20 + 1) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x34) + iVar20 * 4);
    if ((iVar9 != 0) && (1 < *(int *)(iVar9 + 0x14))) {
      iVar22 = 0;
      do {
        piVar21 = (int *)(*(int *)(iVar9 + 0x18) + iVar22 * 0x14);
        if ((*(int *)(*(int *)(iVar9 + 0x18) + iVar22 * 0x14) != 0) && (piVar21[1] != -1)) {
          for (iVar10 = 0; iVar10 != iVar22; iVar10 = iVar10 + 1) {
            iVar6 = *(int *)(iVar9 + 0x18) + iVar10 * 0x14;
            if (((*(int *)(iVar6 + 4) != -1) &&
                (iVar14 = *(int *)(*(int *)(iVar9 + 0x18) + iVar10 * 0x14), iVar14 != 0)) &&
               (*(int *)(iVar6 + 4) == piVar21[1])) {
              iVar17 = *piVar21;
              if (iVar14 == iVar17) {
LAB_0007264e:
                if ((piVar21[2] == *(int *)(iVar6 + 8)) && (piVar21[3] == *(int *)(iVar6 + 0xc))) {
                  *(undefined4 *)(iVar6 + 4) = 0xffffffff;
                }
              }
              else if ((iVar17 != 0) &&
                      (iVar3 = *(int *)(iVar17 + 4), iVar3 == *(int *)(iVar14 + 4))) {
                if (iVar3 == 2) {
                  iVar17 = *(int *)(iVar17 + 0x20);
                  iVar14 = *(int *)(iVar14 + 0x20);
LAB_0007268a:
                  uVar15 = (uint)(iVar17 == iVar14);
                }
                else {
                  if (iVar3 != 5) goto LAB_000726a2;
                  iVar17 = *(int *)(iVar17 + 0x14);
                  iVar14 = *(int *)(iVar14 + 0x14);
                  if ((~uVar13 & 1) == 0) goto LAB_0007268a;
                  uVar15 = xmlStrEqual();
                }
                if (uVar15 != 0) goto LAB_0007264e;
              }
            }
LAB_000726a2:
          }
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < *(int *)(iVar9 + 0x14));
    }
  }
  iVar20 = 1;
  iVar9 = 0;
  do {
    if (*(int *)(param_1 + 0x30) <= iVar9) {
      *(int *)(param_1 + 0x44) = iVar20;
      return iVar20;
    }
    iVar22 = *(int *)(*(int *)(param_1 + 0x34) + iVar9 * 4);
    if ((iVar22 != 0) && (1 < *(int *)(iVar22 + 0x14))) {
      local_50 = 0;
      local_4c = (int *)0x0;
      do {
        piVar21 = (int *)(*(int *)(iVar22 + 0x18) + local_50 * 0x14);
        if ((*(int *)(*(int *)(iVar22 + 0x18) + local_50 * 0x14) != 0) && (piVar21[1] != -1)) {
          for (iVar10 = 0; iVar10 != local_50; iVar10 = iVar10 + 1) {
            iVar6 = *(int *)(iVar22 + 0x18) + iVar10 * 0x14;
            if (*(int *)(iVar6 + 4) == -1) goto switchD_00072794_caseD_65;
            iVar14 = *(int *)(*(int *)(iVar22 + 0x18) + iVar10 * 0x14);
            if (iVar14 == 0) {
              if ((piVar21[1] != -1) &&
                 (iVar20 = FUN_00072560(param_1,*(undefined4 *)
                                                 (*(int *)(param_1 + 0x34) + piVar21[1] * 4)),
                 iVar20 == 0)) {
                piVar21[4] = 1;
                local_4c = piVar21;
              }
              goto switchD_00072794_caseD_65;
            }
            iVar17 = *piVar21;
            if (iVar14 == iVar17) {
LAB_0007285e:
              piVar21[4] = 1;
              iVar20 = 0;
              *(undefined4 *)(iVar6 + 0x10) = 1;
              local_4c = piVar21;
            }
            else {
              if (iVar17 == 0) goto switchD_00072794_caseD_65;
              if ((*(uint *)(iVar17 + 4) == 6) || (*(uint *)(iVar14 + 4) == 6)) goto LAB_0007285e;
              iVar3 = iVar14;
              if (*(uint *)(iVar14 + 4) < *(uint *)(iVar17 + 4)) {
                iVar3 = iVar17;
                iVar17 = iVar14;
              }
              uVar13 = *(uint *)(iVar17 + 4);
              uVar15 = *(uint *)(iVar3 + 4);
              if (((uVar13 == uVar15) || (uVar13 - 1 < 6)) || (uVar15 - 1 < 6)) {
switchD_00072782_caseD_8:
                if (uVar13 == 3) {
                  if (uVar15 == 3) {
                    for (iVar14 = 0; iVar14 < *(int *)(iVar17 + 0x34); iVar14 = iVar14 + 1) {
                      for (iVar12 = 0; iVar12 < *(int *)(iVar3 + 0x34); iVar12 = iVar12 + 1) {
                        piVar18 = *(int **)(*(int *)(iVar17 + 0x38) + iVar14 * 4);
                        piVar16 = *(int **)(*(int *)(iVar3 + 0x38) + iVar12 * 4);
                        piVar11 = (int *)piVar18[1];
                        if (((piVar11 != (int *)0x3) &&
                            (piVar8 = (int *)piVar16[1], 2 < (int)piVar8 - 3U)) &&
                           ((int *)0x1 < piVar11 + -1)) {
                          piVar19 = piVar18;
                          piVar2 = piVar11;
                          if (piVar8 < piVar11) {
                            piVar19 = piVar16;
                            piVar2 = piVar18;
                          }
                          uVar13 = piVar19[1];
                          if (piVar8 < piVar11) {
                            piVar16 = piVar2;
                          }
                          if ((uVar13 == 6) || (uVar15 = piVar16[1], uVar15 == 6)) {
LAB_00072a1a:
                            bVar23 = true;
                          }
                          else {
                            if ((uVar13 == 1) || (uVar15 == 1)) goto LAB_000728a4;
                            if (uVar13 == uVar15) {
                              if (uVar13 != 2) goto LAB_00072a1a;
                              if (piVar19[3] < piVar16[2]) {
LAB_000729be:
                                bVar23 = false;
                              }
                              else if (piVar16[3] < piVar19[2]) {
                                bVar23 = false;
                              }
                              else {
                                bVar23 = true;
                              }
                            }
                            else {
                              if (uVar13 == 2) {
                                if (*piVar19 == 0) {
                                  bVar23 = false;
                                  if (*piVar16 != 0) {
                                    bVar23 = true;
                                  }
                                }
                                else {
                                  bVar23 = *piVar16 == 0;
                                }
                                iVar5 = piVar19[2];
                                while ((iVar5 <= piVar19[3] &&
                                       (iVar4 = FUN_00071f9c(piVar16[1],iVar5,piVar16[2],piVar16[3],
                                                             piVar16[4]), -1 < iVar4))) {
                                  if (bVar23) {
                                    if (iVar4 == 0) goto LAB_00072880;
                                  }
                                  else if (iVar4 == 1) goto LAB_00072880;
                                  iVar5 = iVar5 + 1;
                                }
                                goto LAB_000728a4;
                              }
                              if ((uVar13 == 0x88) || (uVar15 == 0x88)) goto LAB_00072880;
                              if (uVar13 < 100) {
                                if (uVar13 == 7) {
                                  bVar23 = uVar15 == 8;
                                }
                                else if (uVar13 == 9) {
                                  bVar23 = uVar15 == 10;
                                }
                                else if (uVar13 == 0xb) {
                                  bVar23 = uVar15 == 0xc;
                                }
                                else if (uVar13 == 0xd) {
                                  bVar23 = uVar15 == 0xe;
                                }
                                else {
                                  if (uVar13 != 0xf) goto LAB_00072880;
                                  bVar23 = uVar15 == 0x10;
                                }
                                if (bVar23) goto LAB_000729be;
                                goto LAB_00072880;
                              }
                              if (uVar15 < 100) goto LAB_00072880;
                              if (uVar13 == 0x72) {
                                bVar24 = 5 < uVar15 - 0x73;
                                bVar23 = uVar15 - 0x73 == 6;
                              }
                              else {
                                if (uVar13 < 0x73) {
                                  if (uVar13 == 0x6a) {
                                    uVar15 = uVar15 - 0x6b;
                                  }
                                  else {
                                    if (uVar13 != 0x6e) {
                                      if (uVar13 == 100) {
                                        bVar24 = 3 < uVar15 - 0x65;
                                        bVar23 = uVar15 - 0x65 == 4;
                                        goto LAB_000729f8;
                                      }
LAB_000729ac:
                                      if (uVar15 - 100 < 0x24) goto LAB_000729be;
                                      goto LAB_00072880;
                                    }
                                    uVar15 = uVar15 - 0x6f;
                                  }
                                }
                                else {
                                  if (uVar13 == 0x7e) {
                                    bVar24 = 2 < uVar15 - 0x7f;
                                    bVar23 = uVar15 - 0x7f == 3;
                                    goto LAB_000729f8;
                                  }
                                  if (uVar13 == 0x83) {
                                    uVar15 = uVar15 - 0x84;
                                  }
                                  else {
                                    if (uVar13 != 0x7a) goto LAB_000729ac;
                                    uVar15 = uVar15 - 0x7b;
                                  }
                                }
                                bVar24 = 1 < uVar15;
                                bVar23 = uVar15 == 2;
                              }
LAB_000729f8:
                              bVar23 = !bVar24 || bVar23;
                            }
                          }
                          if (*piVar19 == 0) {
                            if (*piVar16 != 0) {
LAB_00072a22:
                              bVar23 = (bool)(bVar23 ^ 1);
                            }
                          }
                          else if (*piVar16 == 0) goto LAB_00072a22;
                          if (bVar23) goto LAB_00072880;
                        }
LAB_000728a4:
                      }
                    }
                    uVar13 = 0;
                  }
                  else {
LAB_00072880:
                    uVar13 = 1;
                  }
                }
                else if (uVar13 == 5) {
                  uVar13 = FUN_00070e94(*(undefined4 *)(iVar17 + 0x14),*(undefined4 *)(iVar3 + 0x14)
                                       );
                }
                else {
                  if (uVar13 != 2) goto LAB_0007285e;
                  if (uVar15 == 2) {
                    uVar13 = (uint)(*(int *)(iVar3 + 0x20) == *(int *)(iVar17 + 0x20));
                  }
                  else {
                    uVar13 = FUN_0007243c(iVar3);
                    if ((int)uVar13 < 0) goto LAB_00072880;
                  }
                }
                if (*(int *)(iVar17 + 0x1c) != *(int *)(iVar3 + 0x1c)) {
                  uVar13 = (uint)(uVar13 == 0);
                }
                if (uVar13 != 0) goto LAB_0007285e;
              }
              else {
                uVar7 = uVar15;
                uVar1 = uVar13;
                if (uVar13 <= uVar15) {
                  uVar7 = uVar13;
                  uVar1 = uVar15;
                }
                if (0xf < uVar7) {
                  switch(uVar7) {
                  case 100:
                    bVar24 = 0x68 < uVar1;
                    bVar23 = uVar1 == 0x69;
                    break;
                  case 0x65:
                  case 0x66:
                  case 0x67:
                  case 0x68:
                  case 0x69:
                  case 0x6b:
                  case 0x6c:
                  case 0x6d:
                  case 0x6f:
                  case 0x70:
                  case 0x71:
                  case 0x73:
                  case 0x74:
                  case 0x75:
                  case 0x76:
                  case 0x77:
                  case 0x78:
                  case 0x79:
                  case 0x7b:
                  case 0x7c:
                  case 0x7d:
                  case 0x7f:
                  case 0x80:
                  case 0x81:
                  case 0x82:
                  case 0x84:
                  case 0x85:
                  case 0x86:
                  case 0x87:
                    goto switchD_00072794_caseD_65;
                  case 0x6a:
                    bVar24 = 0x6c < uVar1;
                    bVar23 = uVar1 == 0x6d;
                    break;
                  case 0x6e:
                    bVar24 = 0x70 < uVar1;
                    bVar23 = uVar1 == 0x71;
                    break;
                  case 0x72:
                    bVar24 = 0x78 < uVar1;
                    bVar23 = uVar1 == 0x79;
                    break;
                  case 0x7a:
                    bVar24 = 0x7c < uVar1;
                    bVar23 = uVar1 == 0x7d;
                    break;
                  case 0x7e:
                    bVar24 = 0x81 < uVar1;
                    bVar23 = uVar1 == 0x82;
                    break;
                  case 0x83:
                    bVar24 = 0x86 < uVar1;
                    bVar23 = uVar1 == 0x87;
                    break;
                  default:
                    goto switchD_00072782_caseD_8;
                  }
                  if (!bVar24 || bVar23) goto switchD_00072782_caseD_8;
                  goto switchD_00072794_caseD_65;
                }
                switch(uVar7) {
                case 7:
                  if ((uVar1 == 8) || (uVar1 - 100 < 0x16)) goto switchD_00072794_caseD_65;
                  bVar24 = 3 < uVar1 - 0x7e;
                  bVar23 = uVar1 - 0x7e == 4;
                  goto LAB_000727ee;
                default:
                  goto switchD_00072782_caseD_8;
                case 9:
                  if (uVar1 != 10) {
                    bVar24 = 0x1c < uVar1 - 0x6a;
                    bVar23 = uVar1 - 0x6a == 0x1d;
                    goto LAB_000727ee;
                  }
                  goto switchD_00072794_caseD_65;
                case 0xb:
                  bVar23 = uVar1 == 0xc;
                  break;
                case 0xd:
                  if (uVar1 - 0xe < 2) goto switchD_00072794_caseD_65;
                  bVar24 = 8 < uVar1 - 100;
                  bVar23 = uVar1 - 100 == 9;
                  goto LAB_0007281a;
                case 0xf:
                  bVar23 = uVar1 == 0xe;
                }
                if (!bVar23) {
                  bVar24 = 2 < uVar1 - 0x6a;
                  bVar23 = uVar1 - 0x6a == 3;
LAB_0007281a:
                  if (bVar24 && !bVar23) {
                    bVar24 = 0x14 < uVar1 - 0x72;
                    bVar23 = uVar1 - 0x72 == 0x15;
LAB_000727ee:
                    if (bVar24 && !bVar23) goto switchD_00072782_caseD_8;
                  }
                }
              }
            }
switchD_00072794_caseD_65:
          }
        }
        local_50 = local_50 + 1;
      } while (local_50 < *(int *)(iVar22 + 0x14));
      if (local_4c != (int *)0x0) {
        local_4c[4] = 2;
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
