// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415126f8、QChar::unicodeVersion、QString::truncate、QString::replace、FUN_4150fdce，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB_415679d8，根据条件分支处理。
// 名称：FUN_4156798c
// 地址：0x4156798c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156798c(QString *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint *puVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;

  iVar3 = FUN_415126f8();
  puVar17 = (ushort *)(iVar3 + *(int *)(*(int *)param_1 + 4) * 2);
  puVar6 = (ushort *)(iVar3 + param_2 * 2);
  while( true ) {
    puVar12 = puVar6;
    if (puVar17 <= puVar12) break;
    uVar1 = *puVar12;
    if (0x7f < uVar1) goto LAB_415679d8;
    puVar6 = puVar12 + 1;
    if (uVar1 - 0x41 < 0x1a) {
      *puVar12 = uVar1 | 0x20;
    }
  }
  if (puVar12 != puVar17) {
LAB_415679d8:
    puVar6 = puVar12;
    for (puVar15 = puVar12; puVar15 < puVar17; puVar15 = puVar15 + 1) {
      uVar11 = (uint)*puVar15;
      if ((((uVar11 & 0xfffffc00) == 0xd800) && (puVar15 < puVar17 + -1)) &&
         (puVar13 = puVar15 + 1, (*puVar13 & 0xfffffc00) == 0xdc00)) {
        puVar15 = puVar15 + 1;
        uVar11 = *puVar13 + 0xfca02400 + uVar11 * 0x400;
      }
      iVar4 = QChar::unicodeVersion(uVar11);
      if ((iVar4 == 0) || (6 < iVar4)) goto QString_resize;
      if (uVar11 < 0xad) {
LAB_41567a5a:
        *puVar6 = *puVar15;
        puVar13 = puVar6 + 1;
      }
      else {
        puVar13 = puVar6;
        if (uVar11 < 0x200e) {
          if ((uVar11 < 0x200b) && (uVar11 != 0x1806)) {
            if (uVar11 < 0x1807) {
              if (uVar11 != 0xad) {
                uVar8 = 0x34f;
                goto LAB_41567a56;
              }
            }
            else if (2 < uVar11 - 0x180b) goto LAB_41567a5a;
          }
        }
        else if (uVar11 < 0xfe10) {
          if (uVar11 < 0xfe00) {
            uVar8 = 0x2060;
LAB_41567a56:
            if (uVar11 != uVar8) goto LAB_41567a5a;
          }
        }
        else if (uVar11 != 0xfeff) {
          if (uVar11 < 0x10000) goto LAB_41567a5a;
          puVar13 = puVar6 + 2;
          *puVar6 = puVar15[-1];
          puVar6[1] = *puVar15;
        }
      }
      puVar6 = puVar13;
    }
    if (puVar6 != puVar15) {
      QString::truncate(param_1,(int)puVar6 - iVar3 >> 1);
    }
    iVar5 = 0;
    iVar16 = (int)puVar12 - iVar3 >> 1;
    iVar4 = iVar16;
    while( true ) {
      iVar9 = *(int *)param_1;
      if (*(int *)(iVar9 + 4) <= iVar4) break;
      iVar10 = *(int *)(iVar9 + 0xc) + iVar9;
      uVar1 = *(ushort *)(iVar10 + iVar4 * 2);
      uVar11 = (uint)uVar1;
      if (uVar11 < 0x80) {
        iVar9 = iVar4;
        if (uVar11 - 0x41 < 0x1a) {
          if (iVar5 == 0) {
            iVar5 = FUN_415126f8(param_1);
          }
          *(ushort *)(iVar5 + iVar4 * 2) = uVar1 | 0x20;
        }
      }
      else {
        if (((uVar11 & 0xfffffc00) == 0xd800) && (iVar4 < *(int *)(iVar9 + 4) + -1)) {
          uVar8 = (uint)*(ushort *)(iVar10 + iVar4 * 2 + 2);
          if ((uVar8 & 0xfffffc00) == 0xdc00) {
            uVar11 = uVar8 + uVar11 * 0x400 + 0xfca02400;
            iVar4 = iVar4 + 1;
          }
        }
        iVar9 = 0x541;
        puVar14 = (uint *)&UNK_4167fd94;
        do {
          iVar10 = iVar9 >> 1;
          if (puVar14[iVar10 * 3] < uVar11) {
            puVar14 = puVar14 + iVar10 * 3 + 3;
            iVar10 = (iVar9 - iVar10) + -1;
          }
          iVar9 = iVar10;
        } while (0 < iVar9);
        iVar9 = iVar4;
        if ((puVar14 != (uint *)"0123456789ABCDEF") && (*puVar14 <= uVar11)) {
          if (*(short *)((int)puVar14 + 6) == 0) {
            if (0xffff < uVar11) {
              iVar5 = 1;
              goto LAB_41567bc8;
            }
            if (iVar5 == 0) {
              iVar5 = FUN_415126f8(param_1);
            }
            *(short *)(iVar5 + iVar4 * 2) = (short)puVar14[1];
          }
          else {
            if ((short)puVar14[2] == 0) {
              iVar5 = 2;
            }
            else if (*(short *)((int)puVar14 + 10) == 0) {
              iVar5 = 3;
            }
            else {
              iVar5 = 4;
            }
            if (uVar11 < 0x10000) {
              iVar10 = 1;
            }
            else {
LAB_41567bc8:
              iVar4 = iVar4 + -1;
              iVar10 = 2;
            }
            iVar9 = iVar4 + iVar5 + -1;
            QString::replace(param_1,iVar4,iVar10,(QChar *)(puVar14 + 1),iVar5);
            iVar5 = 0;
          }
        }
      }
      iVar4 = iVar9 + 1;
    }
    if (param_2 < iVar16) {
      iVar4 = iVar16 + -1;
    }
    else {
      iVar4 = param_2;
    }
    FUN_4150fdce(param_1,3,6,iVar4);
    iVar4 = *(int *)param_1;
    puVar6 = (ushort *)(iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) * 2);
    for (puVar17 = (ushort *)(((int)puVar12 - iVar3) + *(int *)(iVar4 + 0xc) + iVar4);
        puVar17 < puVar6; puVar17 = puVar17 + 1) {
      uVar11 = (uint)*puVar17;
      if ((uVar11 & 0xfffffc00) == 0xd800) {
        if (puVar6 + -1 <= puVar17) goto LAB_41568c4c;
        if (((((((puVar17[1] & 0xfffffc00) != 0xdc00) ||
               (uVar11 = (uint)puVar17[1] + uVar11 * 0x400, uVar11 + 0xfc9e528d < 8)) ||
              ((uVar11 & 0x7fdfffe) == 0x361dbfe)) ||
             (((uVar11 & 0x7fbfffe) == 0x362dbfe || ((uVar11 & 0x7f6fffe) == 0x364dbfe)))) ||
            (uVar11 + 0xfc982402 < 2)) ||
           ((((uVar11 & 0x7fcfffe) == 0x368dbfe || (uVar11 == 0x36ddc01)) ||
            ((uVar11 + 0xfc9223e0 < 0x60 || (uVar11 + 0xfc912402 < 0x20002))))))
        goto QString_resize;
        puVar17 = puVar17 + 1;
      }
      else if (0x7f < uVar11) {
        if (((((uVar11 < 0xa1) || (uVar11 - 0x340 < 2)) || (uVar11 == 0x6dd)) ||
            ((uVar11 == 0x70f || (uVar11 == 0x1680)))) ||
           ((uVar11 == 0x180e || (uVar11 - 0x2000 < 0x10)))) goto QString_resize;
LAB_41568c4c:
        if (((((uVar11 - 0x2028 < 8) || ((uVar11 - 0x205f & 0xffff) < 5)) || (uVar11 - 0x206a < 6))
            || (((uVar11 - 0x2ff0 < 0xc || (uVar11 == 0x3000)) ||
                ((uVar11 + 0x2800 & 0xffff) < 0x2100)))) ||
           (((uVar11 - 0xfdd0 < 0x20 || (uVar11 == 0xfeff)) || (uVar11 - 0xfff9 < 7))))
        goto QString_resize;
      }
    }
    iVar3 = 0;
    iVar4 = FUN_415126f8(param_1);
    bVar2 = false;
    puVar17 = (ushort *)(iVar4 + *(int *)(*(int *)param_1 + 4) * 2);
    for (puVar6 = (ushort *)(param_2 * 2 + iVar4); puVar6 < puVar17; puVar6 = puVar6 + 1) {
      if ((bVar2) && (iVar3 != 0)) goto QString_resize;
      uVar11 = (uint)*puVar6;
      if ((uVar11 & 0xfffffc00) == 0xd800) {
        if ((puVar17 + -1 <= puVar6) || (puVar12 = puVar6 + 1, (*puVar12 & 0xfffffc00) != 0xdc00))
        goto LAB_41567cc2;
        puVar6 = puVar6 + 1;
        uVar11 = *puVar12 + 0xfca02400 + uVar11 * 0x400;
LAB_415687da:
        if (uVar11 - 0xd8 < 0x1f) {
          bVar2 = true;
        }
        else if (uVar11 - 0xf8 < 0x129) {
          bVar2 = true;
        }
        else if (uVar11 - 0x222 < 0x12) {
          bVar2 = true;
        }
        else if (uVar11 - 0x250 < 0x5e) {
          bVar2 = true;
        }
        else if (uVar11 - 0x2b0 < 9) {
          bVar2 = true;
        }
        else if (uVar11 - 699 < 7) {
          bVar2 = true;
        }
        else if ((uVar11 - 0x2d0 < 0x1f) &&
                ((int)((0x401f0003U >> (uVar11 - 0x2d0 & 0xff)) << 0x1f) < 0)) {
          bVar2 = true;
        }
        else if (uVar11 - 0x37a < 0x13) {
          if (-1 < (int)((0x5d001U >> (uVar11 - 0x37a & 0xff)) << 0x1f)) goto LAB_4156882e;
          bVar2 = true;
        }
        else if (uVar11 - 0x38e < 0x14) {
          bVar2 = true;
        }
        else {
LAB_4156882e:
          if (uVar11 - 0x3a3 < 0x2c) {
            bVar2 = true;
          }
          else if (uVar11 - 0x3d0 < 0x26) {
            bVar2 = true;
          }
          else if (uVar11 - 0x400 < 0x83) {
            bVar2 = true;
          }
          else if (uVar11 - 0x48a < 0x45) {
            bVar2 = true;
          }
          else if (uVar11 - 0x4d0 < 0x26) {
            bVar2 = true;
          }
          else if (uVar11 - 0x4f8 < 2) {
            bVar2 = true;
          }
          else if (uVar11 - 0x500 < 0x10) {
            bVar2 = true;
          }
          else if (uVar11 - 0x531 < 0x26) {
            bVar2 = true;
          }
          else if (uVar11 - 0x559 < 7) {
            bVar2 = true;
          }
          else if (uVar11 - 0x561 < 0x27) {
            bVar2 = true;
          }
          else if (uVar11 == 0x589) {
            bVar2 = true;
          }
          else if (uVar11 == 0x903) {
            bVar2 = true;
          }
          else if (uVar11 - 0x905 < 0x35) {
            bVar2 = true;
          }
          else if (uVar11 - 0x93d < 0x14) {
            if (-1 < (int)((0x8f00fU >> (uVar11 - 0x93d & 0xff)) << 0x1f)) goto LAB_41567cfe;
            bVar2 = true;
          }
          else if (uVar11 - 0x958 < 10) {
            bVar2 = true;
          }
          else {
LAB_41567cfe:
            if (uVar11 - 0x964 < 0xd) {
              bVar2 = true;
            }
            else if ((uVar11 - 0x982 < 0xf) &&
                    ((int)((0x67fbU >> (uVar11 - 0x982 & 0xff)) << 0x1f) < 0)) {
              bVar2 = true;
            }
            else if ((uVar11 - 0x993 < 0x20) &&
                    ((int)((0xbfbfffffU >> (uVar11 - 0x993 & 0xff)) << 0x1f) < 0)) {
              bVar2 = true;
            }
            else if ((uVar11 - 0x9b6 < 0x17) &&
                    ((int)((0x66070fU >> (uVar11 - 0x9b6 & 0xff)) << 0x1f) < 0)) {
              bVar2 = true;
            }
            else if ((uVar11 & 0xfffffdff) == 0x9d7) {
              bVar2 = true;
            }
            else if (uVar11 - 0x9dc < 0x1f) {
              if (-1 < (int)((0x7f3ffc3bU >> (uVar11 - 0x9dc & 0xff)) << 0x1f)) goto LAB_41567d6e;
              bVar2 = true;
            }
            else if (uVar11 - 0xa05 < 6) {
              bVar2 = true;
            }
            else {
LAB_41567d6e:
              if ((uVar11 & 0xfffffeff) - 0xa0f < 2) {
                bVar2 = true;
              }
              else {
                uVar8 = uVar11 & 0xffffff7f;
                if (uVar8 - 0xa13 < 0x16) {
                  bVar2 = true;
                }
                else if (uVar8 - 0xa2a < 7) {
                  bVar2 = true;
                }
                else {
                  uVar7 = uVar11 & 0xffffff7e;
                  if (uVar7 == 0xa32) {
                    bVar2 = true;
                  }
                  else if ((uVar11 - 0xa35 < 0xc) && ((0xe1bU >> (uVar11 - 0xa35 & 0xff) & 1) != 0))
                  {
                    bVar2 = true;
                  }
                  else if ((uVar11 - 0xa59 < 0x1c) &&
                          ((0xe00002fU >> (uVar11 - 0xa59 & 0xff) & 1) != 0)) {
                    bVar2 = true;
                  }
                  else if (uVar8 - 0xa66 < 10) {
                    bVar2 = true;
                  }
                  else if ((uVar11 & 0xfffffeff) == 0xa83) {
                    bVar2 = true;
                  }
                  else if ((uVar11 - 0xa85 < 0xd) && ((0x1d7fU >> (uVar11 - 0xa85 & 0xff) & 1) != 0)
                          ) {
                    bVar2 = true;
                  }
                  else if (uVar11 - 0xab5 < 0x1c) {
                    if ((0x8d00f1fU >> (uVar11 - 0xab5 & 0xff) & 1) == 0) goto LAB_41567e2c;
                    bVar2 = true;
                  }
                  else if (uVar11 == 0xae0) {
                    bVar2 = true;
                  }
                  else {
LAB_41567e2c:
                    if (uVar11 - 0xb02 < 2) {
                      bVar2 = true;
                    }
                    else if (uVar11 - 0xb05 < 8) {
                      bVar2 = true;
                    }
                    else if (uVar11 - 0xb13 < 0x16) {
                      bVar2 = true;
                    }
                    else if ((uVar11 - 0xb2a < 0x1f) &&
                            ((0x6058f37fU >> (uVar11 - 0xb2a & 0xff) & 1) != 0)) {
                      bVar2 = true;
                    }
                    else if (uVar11 - 0xb4b < 0x17) {
                      if ((0x761003U >> (uVar11 - 0xb4b & 0xff) & 1) == 0) goto LAB_41567e94;
                      bVar2 = true;
                    }
                    else if (uVar11 - 0xb66 < 0xb) {
                      bVar2 = true;
                    }
                    else {
LAB_41567e94:
                      if ((uVar11 - 0xb85 < 0x20) &&
                         ((0xc0b1ee3fU >> (uVar11 - 0xb85 & 0xff) & 1) != 0)) {
                        bVar2 = true;
                      }
                      else if ((uVar11 & 0xffffffde) == 0xb9e) {
                        bVar2 = true;
                      }
                      else if (uVar11 - 0xba8 < 0x1b) {
                        if ((0x603bfc7U >> (uVar11 - 0xba8 & 0xff) & 1) == 0) goto LAB_41567f50;
                        bVar2 = true;
                      }
                      else if (uVar11 - 0xbc6 < 3) {
                        bVar2 = true;
                      }
                      else {
LAB_41567f50:
                        if (uVar11 - 0xbca < 3) {
                          bVar2 = true;
                        }
                        else if (uVar11 - 0xbe7 < 0xc) {
                          bVar2 = true;
                        }
                        else if (uVar11 - 0xc01 < 3) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc05 < 8) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc0e < 3) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc12 < 0x17) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc2a < 10) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc35 < 5) {
                          bVar2 = true;
                        }
                        else if (uVar11 - 0xc41 < 4) {
                          bVar2 = true;
                        }
                        else if (uVar7 == 0xc60) {
                          bVar2 = true;
                        }
                        else if (uVar8 - 0xc66 < 10) {
                          bVar2 = true;
                        }
                        else if ((uVar11 & 0xfffffefe) == 0xc82) {
                          bVar2 = true;
                        }
                        else if ((uVar11 - 0xcbe < 0x19) &&
                                ((0x1803601U >> (uVar11 - 0xcbe & 0xff) & 1) != 0)) {
                          bVar2 = true;
                        }
                        else if ((uVar11 & 0xfffffdff) - 0xcc0 < 5) {
                          bVar2 = true;
                        }
                        else if (uVar11 == 0xcde) {
                          bVar2 = true;
                        }
                        else if (uVar11 - 0xd02 < 0xf) {
                          if (-1 < (int)((0x77fbU >> (uVar11 - 0xd02 & 0xff)) << 0x1f))
                          goto LAB_4156803a;
                          bVar2 = true;
                        }
                        else if (uVar11 - 0xd12 < 0x17) {
                          bVar2 = true;
                        }
                        else {
LAB_4156803a:
                          if ((uVar11 - 0xd2a < 0x1f) &&
                             ((int)((0x7070ffffU >> (uVar11 - 0xd2a & 0xff)) << 0x1f) < 0)) {
                            bVar2 = true;
                          }
                          else if (uVar11 - 0xd4a < 0x18) {
                            if (-1 < (int)((0xc02007U >> (uVar11 - 0xd4a & 0xff)) << 0x1f))
                            goto LAB_41568072;
                            bVar2 = true;
                          }
                          else if (uVar11 - 0xd66 < 10) {
                            bVar2 = true;
                          }
                          else {
LAB_41568072:
                            if (uVar11 - 0xd85 < 0x12) {
                              bVar2 = true;
                            }
                            else if (uVar11 - 0xd9a < 0x18) {
                              bVar2 = true;
                            }
                            else if (uVar11 - 0xdb3 < 0x1f) {
                              if (-1 < (int)((0x700fe5ffU >> (uVar11 - 0xdb3 & 0xff)) << 0x1f))
                              goto LAB_415680a8;
                              bVar2 = true;
                            }
                            else if (uVar11 - 0xdd8 < 8) {
                              bVar2 = true;
                            }
                            else {
LAB_415680a8:
                              if (uVar11 - 0xdf2 < 3) {
                                bVar2 = true;
                              }
                              else if (uVar11 - 0xe01 < 0x30) {
                                bVar2 = true;
                              }
                              else if (uVar7 == 0xe32) {
                                bVar2 = true;
                              }
                              else if (uVar11 - 0xe40 < 7) {
                                bVar2 = true;
                              }
                              else if (uVar11 - 0xe4f < 0xd) {
                                bVar2 = true;
                              }
                              else if ((uVar11 - 0xe81 < 0x1f) &&
                                      ((int)((0x7f7812cbU >> (uVar11 - 0xe81 & 0xff)) << 0x1f) < 0))
                              {
                                bVar2 = true;
                              }
                              else if ((uVar11 - 0xea1 < 0x1d) &&
                                      ((int)((0x1000f657U >> (uVar11 - 0xea1 & 0xff)) << 0x1f) < 0))
                              {
                                bVar2 = true;
                              }
                              else if (uVar11 - 0xec6 < 0x18) {
                                if (-1 < (int)((0xcffc01U >> (uVar11 - 0xec6 & 0xff)) << 0x1f))
                                goto LAB_4156812c;
                                bVar2 = true;
                              }
                              else if (uVar11 - 0xf00 < 0x18) {
                                bVar2 = true;
                              }
                              else {
LAB_4156812c:
                                if (uVar11 - 0xf1a < 0x1f) {
                                  if (-1 < (int)((0x57ffffffU >> (uVar11 - 0xf1a & 0xff)) << 0x1f))
                                  goto LAB_4156814c;
                                  bVar2 = true;
                                }
                                else if (uVar11 - 0xf3e < 10) {
                                  bVar2 = true;
                                }
                                else {
LAB_4156814c:
                                  if (uVar11 - 0xf49 < 0x22) {
                                    bVar2 = true;
                                  }
                                  else if ((uVar11 - 0xf7f < 0xd) &&
                                          ((int)((0x1e41U >> (uVar11 - 0xf7f & 0xff)) << 0x1f) < 0))
                                  {
                                    bVar2 = true;
                                  }
                                  else if (uVar11 - 0xfbe < 0x12) {
                                    if (-1 < (int)((0x27effU >> (uVar11 - 0xfbe & 0xff)) << 0x1f))
                                    goto LAB_41568188;
                                    bVar2 = true;
                                  }
                                  else if (uVar11 - 0x1000 < 0x22) {
                                    bVar2 = true;
                                  }
                                  else {
LAB_41568188:
                                    if (uVar11 - 0x1023 < 0x16) {
                                      if (-1 < (int)((0x2042dfU >> (uVar11 - 0x1023 & 0xff)) << 0x1f
                                                    )) goto LAB_415681aa;
                                      bVar2 = true;
                                    }
                                    else if (uVar11 - 0x1040 < 0x18) {
                                      bVar2 = true;
                                    }
                                    else {
LAB_415681aa:
                                      if (uVar11 - 0x10a0 < 0x26) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x10d0 < 0x29) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 == 0x10fb) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x1100 < 0x5a) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x115f < 0x44) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x11a8 < 0x52) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x1200 < 7) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x1208 < 0x3f) {
                                        bVar2 = true;
                                      }
                                      else if ((uVar11 & 0xffffffef) == 0x1248) {
                                        bVar2 = true;
                                      }
                                      else if ((uVar11 & 0xffffffef) - 0x124a < 4) {
                                        bVar2 = true;
                                      }
                                      else if (uVar8 - 0x1250 < 7) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x1260 < 0x27) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 == 0x1288) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x128a < 4) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x1290 < 0x1f) {
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x12b0 < 0x1f) {
                                        if (-1 < (int)((0x7f3d7f3dU >> (uVar11 - 0x12b0 & 0xff)) <<
                                                      0x1f)) goto LAB_41568272;
                                        bVar2 = true;
                                      }
                                      else if (uVar11 - 0x12d8 < 0x17) {
                                        bVar2 = true;
                                      }
                                      else {
LAB_41568272:
                                        if (uVar11 - 0x12f0 < 0x1f) {
                                          bVar2 = true;
                                        }
                                        else if (uVar11 - 0x1310 < 0xf) {
                                          if (-1 < (int)((0x7f3dU >> (uVar11 - 0x1310 & 0xff)) <<
                                                        0x1f)) goto LAB_415682a2;
                                          bVar2 = true;
                                        }
                                        else if (uVar11 - 0x1320 < 0x27) {
                                          bVar2 = true;
                                        }
                                        else {
LAB_415682a2:
                                          if (uVar11 - 0x1348 < 0x13) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1361 < 0x1c) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x13a0 < 0x55) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1401 < 0x276) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1681 < 0x1a) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x16a0 < 0x51) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1700 < 0xd) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x170e < 4) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1720 < 0x12) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1735 < 2) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1740 < 0x12) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1760 < 0xd) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x176e < 3) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x1780 < 0x37) {
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x17be < 0x1f) {
                                            if (-1 < (int)((0x5fc006ffU >> (uVar11 - 0x17be & 0xff))
                                                          << 0x1f)) goto LAB_41568356;
                                            bVar2 = true;
                                          }
                                          else if (uVar11 - 0x17e0 < 10) {
                                            bVar2 = true;
                                          }
                                          else {
LAB_41568356:
                                            if (uVar11 - 0x1810 < 10) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1820 < 0x58) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1880 < 0x29) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1e00 < 0x9c) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1ea0 < 0x5a) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1f00 < 0x16) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1f18 < 6) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1f20 < 0x26) {
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1f48 < 0x16) {
                                              if (-1 < (int)((0x2aff3fU >> (uVar11 - 0x1f48 & 0xff))
                                                            << 0x1f)) goto LAB_415683f6;
                                              bVar2 = true;
                                            }
                                            else if (uVar11 - 0x1f5f < 0x1f) {
                                              bVar2 = true;
                                            }
                                            else {
LAB_415683f6:
                                              if (uVar11 - 0x1f80 < 0x35) {
                                                bVar2 = true;
                                              }
                                              else if ((uVar11 & 0xffffffbf) - 0x1fb6 < 7) {
                                                bVar2 = true;
                                              }
                                              else if (uVar11 - 0x1fbe < 0x1e) {
                                                if (-1 < (int)((0x3f3c7f71U >>
                                                               (uVar11 - 0x1fbe & 0xff)) << 0x1f))
                                                goto LAB_41568432;
                                                bVar2 = true;
                                              }
                                              else if (uVar11 - 0x1fe0 < 0xd) {
                                                bVar2 = true;
                                              }
                                              else {
LAB_41568432:
                                                if (uVar11 - 0x1ff2 < 3) {
                                                  bVar2 = true;
                                                }
                                                else if (uVar11 == 0x200e) {
                                                  bVar2 = true;
                                                }
                                                else if (uVar11 == 0x2071) {
                                                  bVar2 = true;
                                                }
                                                else if (uVar11 == 0x207f) {
                                                  bVar2 = true;
                                                }
                                                else if ((uVar11 - 0x2102 < 0x1c) &&
                                                        ((int)((0xf8bff21U >>
                                                               (uVar11 - 0x2102 & 0xff)) << 0x1f) <
                                                         0)) {
                                                  bVar2 = true;
                                                }
                                                else if (uVar11 - 0x2124 < 0x1c) {
                                                  if (-1 < (int)((0xe3fbbd5U >>
                                                                 (uVar11 - 0x2124 & 0xff)) << 0x1f))
                                                  goto LAB_41568492;
                                                  bVar2 = true;
                                                }
                                                else if (uVar11 - 0x2145 < 5) {
                                                  bVar2 = true;
                                                }
                                                else {
LAB_41568492:
                                                  if (uVar11 - 0x2160 < 0x24) {
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 - 0x2336 < 0x45) {
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 == 0x2395) {
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 - 0x249c < 0x4e) {
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 - 0x3005 < 3) {
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 - 0x3021 < 0x1c) {
                                                    if (-1 < (int)((0xf9f01ffU >>
                                                                   (uVar11 - 0x3021 & 0xff)) << 0x1f
                                                                  )) goto LAB_415684ec;
                                                    bVar2 = true;
                                                  }
                                                  else if (uVar11 - 0x3041 < 0x56) {
                                                    bVar2 = true;
                                                  }
                                                  else {
LAB_415684ec:
                                                    if (uVar11 - 0x309d < 3) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x30a1 < 0x5a) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x30fc < 4) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3105 < 0x28) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3131 < 0x5e) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3190 < 0x28) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x31f0 < 0x2d) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3220 < 0x24) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3260 < 0x1c) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x327f < 0x32) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x32c0 < 0xc) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x32d0 < 0x2f) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3300 < 0x77) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x337b < 99) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x33e0 < 0x1f) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x3400 < 0x19b6) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x4e00 < 0x51a6) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xa000 < 0x48d) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xac00 < 0x2ba4) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xd800 < 0x222e) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xfa30 < 0x3b) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xfb00 < 7) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xfb13 < 5) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xff21 < 0x1a) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xff41 < 0x1a) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xff66 < 0x59) {
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0xffc2 < 0x1b) {
                                                      if (-1 < (int)((0x73f3f3fU >>
                                                                     (uVar11 - 0xffc2 & 0xff)) <<
                                                                    0x1f)) goto LAB_41568638;
                                                      bVar2 = true;
                                                    }
                                                    else if (uVar11 - 0x10300 < 0x1f) {
                                                      bVar2 = true;
                                                    }
                                                    else {
LAB_41568638:
                                                      if (uVar11 - 0x10320 < 4) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x10330 < 0x1b) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x10400 < 0x26) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x10428 < 0x26) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d000 < 0xf6) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d100 < 0x27) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d12a < 0x3d) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d16a < 9) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d183 < 2) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d18c < 0x1e) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d1ae < 0x30) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d400 < 0x55) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d456 < 0x47) {
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d49e < 0x1e) {
                                                        if (-1 < (int)((0x2fff7993U >>
                                                                       (uVar11 - 0x1d49e & 0xff)) <<
                                                                      0x1f)) goto LAB_415686dc;
                                                        bVar2 = true;
                                                      }
                                                      else if (uVar11 - 0x1d4bd < 4) {
                                                        bVar2 = true;
                                                      }
                                                      else {
LAB_415686dc:
                                                        if (uVar11 - 0x1d4c2 < 2) {
                                                          bVar2 = true;
                                                        }
                                                        else if (uVar11 - 0x1d4c5 < 0x41) {
                                                          bVar2 = true;
                                                        }
                                                        else if (uVar11 - 0x1d507 < 0x16) {
                                                          if (-1 < (int)((0x3fbfcfU >>
                                                                         (uVar11 - 0x1d507 & 0xff))
                                                                        << 0x1f)) goto LAB_41568712;
                                                          bVar2 = true;
                                                        }
                                                        else if (uVar11 - 0x1d51e < 0x1c) {
                                                          bVar2 = true;
                                                        }
                                                        else {
LAB_41568712:
                                                          if (uVar11 - 0x1d53b < 0x16) {
                                                            if (-1 < (int)((0x3f8befU >>
                                                                           (uVar11 - 0x1d53b & 0xff)
                                                                           ) << 0x1f))
                                                            goto LAB_41568752;
                                                            bVar2 = true;
                                                          }
                                                          else if (uVar11 - 0x1d552 < 0x152) {
                                                            bVar2 = true;
                                                          }
                                                          else {
LAB_41568752:
                                                            if (uVar11 - 0x1d6a8 < 0x122) {
                                                              bVar2 = true;
                                                            }
                                                            else if (uVar11 - 0x20000 < 0xa6d7) {
                                                              bVar2 = true;
                                                            }
                                                            else if (uVar11 - 0x2f800 < 0x21e) {
                                                              bVar2 = true;
                                                            }
                                                            else if (uVar11 - 0xf0000 < 0xfffe) {
                                                              bVar2 = true;
                                                            }
                                                            else {
                                                              if (0xfffd < uVar11 - 0x100000)
                                                              goto LAB_41567cb4;
                                                              bVar2 = true;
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
      else if (uVar11 < 0xaa) {
        if (((uVar11 & 0xffffffdf) - 0x41 & 0xffff) < 0x1a) {
          bVar2 = true;
        }
        else {
LAB_41567cb4:
          iVar5 = FUN_41567834();
          if (iVar5 != 0) {
            iVar3 = iVar5;
          }
        }
      }
      else {
LAB_41567cc2:
        if ((uVar11 & 0xffffffef) == 0xaa) {
          bVar2 = true;
        }
        else if (uVar11 == 0xb5) {
          bVar2 = true;
        }
        else {
          if (0x16 < uVar11 - 0xc0) goto LAB_415687da;
          bVar2 = true;
        }
      }
    }
    if ((iVar3 != 0) &&
       (((bVar2 || (iVar3 = FUN_41567834(*(undefined2 *)(iVar4 + param_2 * 2)), iVar3 == 0)) ||
        (iVar3 = FUN_41567834(puVar17[-1]), iVar3 == 0)))) {
QString_resize:
      QString::resize(param_1,param_2);
      return;
    }
  }
  return;
}
