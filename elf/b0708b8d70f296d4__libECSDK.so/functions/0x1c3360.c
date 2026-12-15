// 功能：实现 BN_hex2bn：处理相关业务逻辑；调用 __ctype_b_loc、BN_new、BN_set_word、bn_expand2、HintPreloadData，操作全局量 LAB_001c3608、LAB_001c35da，根据条件分支处理，包含循环遍历。
// 名称：BN_hex2bn
// 地址：0x1c3360
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_hex2bn(BIGNUM **a,char *str)

{
  char cVar1;
  ushort **ppuVar2;
  ulong *puVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  BIGNUM *a_00;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;

  if ((str != (char *)0x0) && (cVar1 = *str, cVar1 != '\0')) {
    if (cVar1 == '-') {
      str = str + 1;
    }
    uVar12 = (uint)(cVar1 == '-');
    iVar10 = 0;
    ppuVar2 = __ctype_b_loc();
    pbVar8 = (byte *)(str + -1);
    do {
      pbVar8 = pbVar8 + 1;
      if (((*ppuVar2)[*pbVar8] & 0x1000) == 0) {
        iVar11 = uVar12 + iVar10;
        if (a == (BIGNUM **)0x0) {
          return iVar11;
        }
        a_00 = *a;
        if (a_00 == (BIGNUM *)0x0) {
          a_00 = BN_new();
          if (a_00 == (BIGNUM *)0x0) {
            return 0;
          }
        }
        else {
          BN_set_word(a_00,(*ppuVar2)[*pbVar8] & 0x1000);
        }
        if ((0x7fffffe0 < iVar10 * 4) ||
           ((iVar5 = iVar10 * 4 + 0x1f >> 5, a_00->dmax < iVar5 &&
            (pBVar4 = bn_expand2(a_00,iVar5), pBVar4 == (BIGNUM *)0x0)))) goto LAB_001c3608;
        if (iVar10 == 0) {
          a_00->top = 0;
          goto LAB_001c35da;
        }
        puVar3 = a_00->d;
        if (iVar10 < 8) {
          iVar5 = 0;
          goto LAB_001c33e8;
        }
        puVar7 = puVar3 + -1;
        iVar5 = 0;
        do {
          uVar17 = (uint)(byte)str[iVar10 + -8];
          uVar9 = uVar17 - 0x30;
          if (9 < uVar9) {
            if (uVar17 - 0x61 < 6) {
              uVar9 = uVar17 - 0x57;
            }
            else if (uVar17 - 0x41 < 6) {
              uVar9 = uVar17 - 0x37;
            }
            else {
              uVar9 = 0;
            }
          }
          uVar17 = (uint)(byte)str[iVar10 + -7];
          uVar18 = uVar17 - 0x30;
          if (9 < uVar18) {
            if (uVar17 - 0x61 < 6) {
              uVar18 = uVar17 - 0x57;
            }
            else if (uVar17 - 0x41 < 6) {
              uVar18 = uVar17 - 0x37;
            }
            else {
              uVar18 = 0;
            }
          }
          uVar13 = (uint)(byte)str[iVar10 + -6];
          uVar17 = uVar13 - 0x30;
          if (9 < uVar17) {
            if (uVar13 - 0x61 < 6) {
              uVar17 = uVar13 - 0x57;
            }
            else if (uVar13 - 0x41 < 6) {
              uVar17 = uVar13 - 0x37;
            }
            else {
              uVar17 = 0;
            }
          }
          uVar13 = (uint)(byte)str[iVar10 + -5];
          uVar19 = uVar13 - 0x30;
          if (9 < uVar19) {
            if (uVar13 - 0x61 < 6) {
              uVar19 = uVar13 - 0x57;
            }
            else if (uVar13 - 0x41 < 6) {
              uVar19 = uVar13 - 0x37;
            }
            else {
              uVar19 = 0;
            }
          }
          uVar14 = (uint)(byte)str[iVar10 + -4];
          uVar13 = uVar14 - 0x30;
          if (9 < uVar13) {
            if (uVar14 - 0x61 < 6) {
              uVar13 = uVar14 - 0x57;
            }
            else if (uVar14 - 0x41 < 6) {
              uVar13 = uVar14 - 0x37;
            }
            else {
              uVar13 = 0;
            }
          }
          uVar14 = (uint)(byte)str[iVar10 + -3];
          uVar20 = uVar14 - 0x30;
          if (9 < uVar20) {
            if (uVar14 - 0x61 < 6) {
              uVar20 = uVar14 - 0x57;
            }
            else if (uVar14 - 0x41 < 6) {
              uVar20 = uVar14 - 0x37;
            }
            else {
              uVar20 = 0;
            }
          }
          uVar15 = (uint)(byte)str[iVar10 + -2];
          uVar14 = uVar15 - 0x30;
          if (9 < uVar14) {
            if (uVar15 - 0x61 < 6) {
              uVar14 = uVar15 - 0x57;
            }
            else if (uVar15 - 0x41 < 6) {
              uVar14 = uVar15 - 0x37;
            }
            else {
              uVar14 = 0;
            }
          }
          uVar16 = (uint)(byte)str[iVar10 + -1];
          HintPreloadData(str + iVar10 + -0x11);
          uVar15 = uVar16 - 0x30;
          if (9 < uVar15) {
            if (uVar16 - 0x61 < 6) {
              uVar15 = uVar16 - 0x57;
            }
            else if (uVar16 - 0x41 < 6) {
              uVar15 = uVar16 - 0x37;
            }
            else {
              uVar15 = 0;
            }
          }
          iVar10 = iVar10 + -8;
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar15 | (uVar14 | (uVar20 | (uVar13 | (uVar19 | (uVar17 | (uVar18 | uVar9 << 4)
                                                                               << 4) << 4) << 4) <<
                                                 4) << 4) << 4;
        } while (7 < iVar10);
        if (iVar10 != 0) {
LAB_001c33e8:
          puVar7 = puVar3 + iVar5;
          do {
            iVar6 = iVar10;
            if (7 < iVar10) {
              iVar6 = 8;
            }
            uVar17 = (uint)(byte)str[iVar10 - iVar6];
            uVar9 = uVar17 - 0x30;
            if (9 < uVar9) {
              if (uVar17 - 0x61 < 6) {
                uVar9 = uVar17 - 0x57;
              }
              else if (uVar17 - 0x41 < 6) {
                uVar9 = uVar17 - 0x37;
              }
              else {
                uVar9 = 0;
              }
            }
            if (iVar6 + -1 != 0) {
              uVar17 = (uint)(byte)str[iVar10 - (iVar6 + -1)];
              uVar18 = uVar17 - 0x30;
              if (9 < uVar18) {
                if (uVar17 - 0x61 < 6) {
                  uVar18 = uVar17 - 0x57;
                }
                else if (uVar17 - 0x41 < 6) {
                  uVar18 = uVar17 - 0x37;
                }
                else {
                  uVar18 = 0;
                }
              }
              uVar9 = uVar18 | uVar9 << 4;
              if (iVar6 + -2 != 0) {
                uVar17 = (uint)(byte)str[iVar10 - (iVar6 + -2)];
                uVar18 = uVar17 - 0x30;
                if (9 < uVar18) {
                  if (uVar17 - 0x61 < 6) {
                    uVar18 = uVar17 - 0x57;
                  }
                  else if (uVar17 - 0x41 < 6) {
                    uVar18 = uVar17 - 0x37;
                  }
                  else {
                    uVar18 = 0;
                  }
                }
                uVar9 = uVar18 | uVar9 << 4;
                if (0 < iVar6 + -3) {
                  uVar17 = (uint)(byte)str[iVar10 - (iVar6 + -3)];
                  uVar18 = uVar17 - 0x30;
                  if (9 < uVar18) {
                    if (uVar17 - 0x61 < 6) {
                      uVar18 = uVar17 - 0x57;
                    }
                    else if (uVar17 - 0x41 < 6) {
                      uVar18 = uVar17 - 0x37;
                    }
                    else {
                      uVar18 = 0;
                    }
                  }
                  uVar9 = uVar18 | uVar9 << 4;
                  if (0 < iVar6 + -4) {
                    uVar17 = (uint)(byte)str[iVar10 - (iVar6 + -4)];
                    uVar18 = uVar17 - 0x30;
                    if (9 < uVar18) {
                      if (uVar17 - 0x61 < 6) {
                        uVar18 = uVar17 - 0x57;
                      }
                      else if (uVar17 - 0x41 < 6) {
                        uVar18 = uVar17 - 0x37;
                      }
                      else {
                        uVar18 = 0;
                      }
                    }
                    uVar9 = uVar18 | uVar9 << 4;
                    if (0 < iVar6 + -5) {
                      uVar17 = (uint)(byte)str[iVar10 - (iVar6 + -5)];
                      uVar18 = uVar17 - 0x30;
                      if (9 < uVar18) {
                        if (uVar17 - 0x61 < 6) {
                          uVar18 = uVar17 - 0x57;
                        }
                        else if (uVar17 - 0x41 < 6) {
                          uVar18 = uVar17 - 0x37;
                        }
                        else {
                          uVar18 = 0;
                        }
                      }
                      uVar9 = uVar18 | uVar9 << 4;
                      if (0 < iVar6 + -6) {
                        uVar18 = (uint)(byte)str[iVar10 - (iVar6 + -6)];
                        uVar17 = uVar18 - 0x30;
                        if (9 < uVar17) {
                          if (uVar18 - 0x61 < 6) {
                            uVar17 = uVar18 - 0x57;
                          }
                          else if (uVar18 - 0x41 < 6) {
                            uVar17 = uVar18 - 0x37;
                          }
                          else {
                            uVar17 = 0;
                          }
                        }
                        uVar9 = uVar17 | uVar9 << 4;
                      }
                    }
                  }
                }
              }
            }
            iVar10 = iVar10 + -8;
            *puVar7 = uVar9;
            iVar5 = iVar5 + 1;
            puVar7 = puVar7 + 1;
          } while (0 < iVar10);
        }
        a_00->top = iVar5;
        puVar3 = puVar3 + iVar5 + 0x3fffffff;
        do {
          if (*puVar3 != 0) {
            a_00->top = iVar5;
            *a = a_00;
            a_00->neg = uVar12;
            return iVar11;
          }
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + -1;
        } while (iVar5 != 0);
        a_00->top = 0;
LAB_001c35da:
        a_00->neg = 0;
        *a = a_00;
        return iVar11;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x20000000);
    a_00 = (BIGNUM *)0x0;
LAB_001c3608:
    if (*a == (BIGNUM *)0x0) {
      BN_free(a_00);
      return 0;
    }
  }
  return 0;
}
