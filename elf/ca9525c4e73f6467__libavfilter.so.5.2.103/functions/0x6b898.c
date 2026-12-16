// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、ABS、SBORROW4、SCARRY4、memcpy，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006b898
// 地址：0x6b898
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b898(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  size_t sVar13;
  int iVar14;
  size_t __n_00;
  void *__src;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined2 *puVar27;
  int iVar28;
  int iVar29;
  size_t sVar30;
  int iVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  int iVar34;
  byte *pbVar35;
  undefined1 *puVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  size_t sVar40;
  uint uVar41;
  size_t sVar42;
  size_t __n_01;
  size_t sVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  bool bVar48;
  double dVar49;
  uint local_a8;
  uint local_a4;
  undefined1 uStack_2d;
  undefined4 local_2c [2];

  sVar40 = param_2[5];
  iVar28 = *(int *)(param_1 + 0x2c);
  iVar29 = param_2[0xb];
  iVar44 = *param_2;
  iVar5 = param_2[1];
  iVar20 = param_2[0xc];
  __n_01 = param_2[4];
  sVar30 = param_2[2];
  iVar6 = FUN_0007cfe0(param_3 * sVar40,param_4);
  iVar7 = FUN_0007cfe0(param_3 * sVar40 + sVar40,param_4);
  sVar13 = param_2[3];
  iVar46 = param_2[6];
  if (iVar6 < iVar7) {
    iVar14 = sVar13 - 1;
    iVar37 = sVar30 - 1;
    __n_00 = __n_01 * 2;
    local_a4 = param_2[7] + iVar37 * 0x8000 + iVar6 * iVar20 + param_2[9];
    local_a8 = param_2[8] + iVar14 * 0x8000 + iVar6 * iVar29 + param_2[10];
    iVar8 = iVar28 + (iVar46 + 0x2e) * 4;
    __n = __n_01 * 3;
    iVar31 = __n_01 - 1;
    do {
      dVar49 = *(double *)(iVar28 + 8);
      if ((1.1920928955078125e-07 <= ABS(dVar49)) || (__n_01 != sVar30 || sVar40 != sVar13)) {
        if ((1.1920928955078125e-07 <= ABS(dVar49 - 1.5707963267948966)) ||
           (__n_01 != sVar13 || sVar40 != sVar30)) {
          if ((1.1920928955078125e-07 <= ABS(dVar49 - 3.141592653589793)) ||
             (__n_01 != sVar30 || sVar40 != sVar13)) {
            if ((1.1920928955078125e-07 <= ABS(dVar49 - 4.71238898038469)) ||
               (__n_01 != sVar13 || sVar40 != sVar30)) {
              if (0 < (int)__n_01) {
                sVar43 = 0;
                uVar41 = local_a4;
                uVar45 = local_a8;
                do {
                  iVar34 = (int)uVar41 >> 0x10;
                  bVar48 = SBORROW4(sVar30,iVar34);
                  iVar38 = sVar30 - iVar34;
                  if (iVar34 <= (int)sVar30) {
                    bVar48 = SCARRY4(uVar41,0x10000);
                    iVar38 = uVar41 + 0x10000;
                  }
                  if (iVar38 < 0 == bVar48) {
                    iVar38 = (int)uVar45 >> 0x10;
                    bVar48 = SBORROW4(sVar13,iVar38);
                    iVar10 = sVar13 - iVar38;
                    if (iVar38 <= (int)sVar13) {
                      bVar48 = SCARRY4(uVar45,0x10000);
                      iVar10 = uVar45 + 0x10000;
                    }
                    if (iVar10 < 0 == bVar48) {
                      sVar42 = *(size_t *)(iVar8 + 4);
                      iVar10 = iVar46 * 4;
                      iVar22 = *(int *)(iVar5 + iVar46 * 4);
                      iVar15 = *(int *)(iVar5 + iVar10 + 0x20) * iVar6 + sVar43 * sVar42;
                      pvVar9 = (void *)(iVar22 + iVar15);
                      if (*(int *)(iVar28 + 0x40) == 0) {
                        if (iVar34 == -1) {
                          iVar34 = 0;
                        }
                        else {
                          if (iVar37 <= iVar34) {
                            iVar34 = iVar37;
                          }
                          iVar34 = sVar42 * iVar34;
                        }
                        iVar47 = 0;
                        if ((iVar38 != -1) && (iVar47 = iVar14, iVar38 <= iVar14)) {
                          iVar47 = iVar38;
                        }
                        puVar32 = (undefined4 *)
                                  (*(int *)(iVar44 + iVar46 * 4) +
                                  *(int *)(iVar10 + iVar44 + 0x20) * iVar47 + iVar34);
                      }
                      else {
                        bVar48 = iVar34 == -1;
                        if (bVar48) {
                          iVar34 = 0;
                        }
                        iVar47 = *(int *)(iVar44 + iVar46 * 4);
                        iVar10 = *(int *)(iVar10 + iVar44 + 0x20);
                        if ((!bVar48) && (iVar37 <= iVar34)) {
                          iVar34 = iVar37;
                        }
                        if (iVar38 == -1) {
                          iVar38 = 0;
                        }
                        else if (iVar14 <= iVar38) {
                          iVar38 = iVar14;
                        }
                        uVar39 = uVar41 & 0xffff;
                        iVar16 = iVar37;
                        if (iVar34 < iVar37) {
                          iVar16 = iVar34 + 1;
                        }
                        iVar11 = iVar14;
                        if (iVar38 < iVar14) {
                          iVar11 = iVar38 + 1;
                        }
                        if (0 < (int)sVar42) {
                          iVar34 = iVar34 * sVar42;
                          iVar38 = iVar38 * iVar10;
                          iVar11 = iVar11 * iVar10;
                          puVar21 = &uStack_2d;
                          pbVar12 = (byte *)(iVar38 + iVar16 * sVar42 + iVar47);
                          pbVar17 = (byte *)(iVar16 * sVar42 + iVar11 + iVar47);
                          pbVar23 = (byte *)(iVar34 + iVar38 + iVar47);
                          pbVar35 = (byte *)(iVar34 + iVar11 + iVar47);
                          do {
                            pbVar24 = pbVar23 + 1;
                            uVar4 = (longlong)
                                    (int)((0x10000 - uVar39) * (uint)*pbVar35 + uVar39 * *pbVar17) *
                                    (longlong)(int)(uVar45 & 0xffff);
                            puVar21 = puVar21 + 1;
                            *puVar21 = (char)((longlong)(int)(0x10000 - (uVar45 & 0xffff)) *
                                              (longlong)
                                              (int)((0x10000 - uVar39) * (uint)*pbVar23 +
                                                   uVar39 * *pbVar12) +
                                              ((longlong)(int)(uVar4 >> 0x20) << 0x20 |
                                              uVar4 & 0xffffffff) >> 0x20);
                            pbVar12 = pbVar12 + 1;
                            pbVar17 = pbVar17 + 1;
                            pbVar23 = pbVar24;
                            pbVar35 = pbVar35 + 1;
                          } while ((byte *)(iVar38 + sVar42 + iVar47 + iVar34) != pbVar24);
                        }
                        puVar32 = local_2c;
                      }
                      switch(sVar42) {
                      case 1:
                        *(undefined1 *)(iVar22 + iVar15) = *(undefined1 *)puVar32;
                        break;
                      case 2:
                        *(undefined2 *)(iVar22 + iVar15) = *(undefined2 *)puVar32;
                        break;
                      case 3:
                        uVar1 = *(undefined1 *)((int)puVar32 + 1);
                        uVar2 = *(undefined1 *)puVar32;
                        *(undefined1 *)((int)pvVar9 + 2) = *(undefined1 *)((int)puVar32 + 2);
                        *(undefined1 *)((int)pvVar9 + 1) = uVar1;
                        *(undefined1 *)(iVar22 + iVar15) = uVar2;
                        break;
                      case 4:
                        *(undefined4 *)(iVar22 + iVar15) = *puVar32;
                        break;
                      default:
                        memcpy(pvVar9,puVar32,sVar42);
                      }
                    }
                  }
                  sVar43 = sVar43 + 1;
                  uVar41 = uVar41 + iVar29;
                  uVar45 = uVar45 - iVar20;
                } while (__n_01 != sVar43);
              }
            }
            else {
              sVar43 = *(size_t *)(iVar8 + 4);
              puVar32 = (undefined4 *)
                        (*(int *)(iVar5 + iVar46 * 4 + 0x20) * iVar6 + *(int *)(iVar5 + iVar46 * 4))
              ;
              iVar38 = *(int *)(iVar46 * 4 + iVar44 + 0x20);
              puVar33 = (undefined4 *)
                        (sVar43 * ((sVar40 - 1) - iVar6) + *(int *)(iVar44 + iVar46 * 4));
              switch(sVar43) {
              case 1:
                if (0 < (int)__n_01) {
                  if (iVar38 == 1) {
                    puVar21 = (undefined1 *)((int)puVar33 + -1);
                    puVar19 = (undefined1 *)((int)puVar32 + -1);
                    do {
                      puVar21 = puVar21 + 1;
                      puVar19 = puVar19 + 1;
                      *puVar19 = *puVar21;
                    } while ((undefined1 *)((int)puVar33 + iVar31) != puVar21);
                  }
                  else {
                    puVar21 = (undefined1 *)((int)puVar32 + -1);
                    do {
                      uVar1 = *(undefined1 *)puVar33;
                      puVar33 = (undefined4 *)((int)puVar33 + iVar38);
                      puVar21 = puVar21 + 1;
                      *puVar21 = uVar1;
                    } while ((undefined1 *)((int)puVar32 + iVar31) != puVar21);
                  }
                }
                break;
              case 2:
                if (0 < (int)__n_01) {
                  puVar26 = puVar32;
                  do {
                    uVar3 = *(undefined2 *)puVar33;
                    puVar33 = (undefined4 *)((int)puVar33 + iVar38);
                    puVar25 = (undefined4 *)((int)puVar26 + 2);
                    *(undefined2 *)puVar26 = uVar3;
                    puVar26 = puVar25;
                  } while ((undefined4 *)((int)puVar32 + __n_00) != puVar25);
                }
                break;
              case 3:
                if (0 < (int)__n_01) {
                  puVar26 = puVar32;
                  do {
                    uVar1 = *(undefined1 *)((int)puVar33 + 1);
                    uVar2 = *(undefined1 *)puVar33;
                    puVar27 = (undefined2 *)((int)puVar33 + 2);
                    puVar33 = (undefined4 *)((int)puVar33 + iVar38);
                    *(undefined1 *)((int)puVar26 + 2) = *(undefined1 *)puVar27;
                    *(undefined1 *)((int)puVar26 + 1) = uVar1;
                    puVar25 = (undefined4 *)((int)puVar26 + 3);
                    *(undefined1 *)puVar26 = uVar2;
                    puVar26 = puVar25;
                  } while ((undefined4 *)((int)puVar32 + __n) != puVar25);
                }
                break;
              case 4:
                if (0 < (int)__n_01) {
                  puVar26 = puVar32;
                  do {
                    uVar18 = *puVar33;
                    puVar33 = (undefined4 *)((int)puVar33 + iVar38);
                    puVar25 = puVar26 + 1;
                    *puVar26 = uVar18;
                    puVar26 = puVar25;
                  } while (puVar32 + __n_01 != puVar25);
                }
                break;
              default:
                if (0 < (int)__n_01) {
                  sVar42 = 0;
                  do {
                    sVar42 = sVar42 + 1;
                    memcpy(puVar32,puVar33,sVar43);
                    puVar33 = (undefined4 *)((int)puVar33 + iVar38);
                    puVar32 = (undefined4 *)((int)puVar32 + sVar43);
                  } while (__n_01 != sVar42);
                }
              }
            }
          }
          else {
            puVar21 = (undefined1 *)
                      (*(int *)(iVar5 + iVar46 * 4 + 0x20) * iVar6 + *(int *)(iVar5 + iVar46 * 4));
            sVar43 = *(size_t *)(iVar8 + 4);
            puVar32 = (undefined4 *)
                      (*(int *)(iVar46 * 4 + iVar44 + 0x20) * ((sVar40 - 1) - iVar6) +
                      *(int *)(iVar44 + iVar46 * 4));
            switch(sVar43) {
            case 1:
              if (0 < (int)__n_01) {
                puVar21 = puVar21 + -1;
                puVar33 = (undefined4 *)((int)puVar32 + __n_01);
                do {
                  puVar33 = (undefined4 *)((int)puVar33 + -1);
                  puVar21 = puVar21 + 1;
                  *puVar21 = *(undefined1 *)puVar33;
                } while (puVar32 != puVar33);
              }
              break;
            case 2:
              if (0 < (int)__n_01) {
                puVar27 = (undefined2 *)(puVar21 + -2);
                puVar33 = (undefined4 *)((int)puVar32 + __n_01 * 2);
                do {
                  puVar33 = (undefined4 *)((int)puVar33 + -2);
                  puVar27 = puVar27 + 1;
                  *puVar27 = *(undefined2 *)puVar33;
                } while (puVar32 != puVar33);
              }
              break;
            case 3:
              if (0 < (int)__n_01) {
                puVar33 = (undefined4 *)((int)puVar32 + __n);
                do {
                  uVar2 = *(undefined1 *)((int)puVar33 + -2);
                  puVar26 = (undefined4 *)((int)puVar33 + -3);
                  uVar1 = *(undefined1 *)puVar26;
                  puVar21[2] = *(undefined1 *)((int)puVar33 + -1);
                  puVar21[1] = uVar2;
                  *puVar21 = uVar1;
                  puVar33 = puVar26;
                  puVar21 = puVar21 + 3;
                } while (puVar32 != puVar26);
              }
              break;
            case 4:
              if (0 < (int)__n_01) {
                puVar26 = (undefined4 *)(puVar21 + -4);
                puVar33 = puVar32 + __n_01;
                do {
                  puVar33 = puVar33 + -1;
                  puVar26 = puVar26 + 1;
                  *puVar26 = *puVar33;
                } while (puVar32 != puVar33);
              }
              break;
            default:
              if (0 < (int)__n_01) {
                sVar42 = 0;
                puVar32 = (undefined4 *)(sVar43 * iVar31 + (int)puVar32);
                do {
                  pvVar9 = memcpy(puVar21,puVar32,sVar43);
                  sVar42 = sVar42 + 1;
                  puVar32 = (undefined4 *)((int)puVar32 - sVar43);
                  puVar21 = (undefined1 *)((int)pvVar9 + sVar43);
                } while (__n_01 != sVar42);
              }
            }
          }
        }
        else {
          sVar43 = *(size_t *)(iVar8 + 4);
          iVar38 = *(int *)(iVar46 * 4 + iVar44 + 0x20);
          puVar32 = (undefined4 *)
                    (*(int *)(iVar5 + iVar46 * 4 + 0x20) * iVar6 + *(int *)(iVar5 + iVar46 * 4));
          puVar21 = (undefined1 *)(iVar6 * sVar43 + *(int *)(iVar44 + iVar46 * 4));
          switch(sVar43) {
          case 1:
            if (0 < (int)__n_01) {
              if (iVar38 == 1) {
                puVar36 = (undefined1 *)((int)puVar32 + -1);
                puVar19 = puVar21 + __n_01;
                do {
                  puVar19 = puVar19 + -1;
                  puVar36 = puVar36 + 1;
                  *puVar36 = *puVar19;
                } while (puVar21 != puVar19);
              }
              else {
                puVar19 = (undefined1 *)((int)puVar32 + -1);
                puVar21 = puVar21 + iVar38 * iVar31;
                do {
                  uVar1 = *puVar21;
                  puVar21 = puVar21 + -iVar38;
                  puVar19 = puVar19 + 1;
                  *puVar19 = uVar1;
                } while ((undefined1 *)((int)puVar32 + iVar31) != puVar19);
              }
            }
            break;
          case 2:
            if (0 < (int)__n_01) {
              puVar27 = (undefined2 *)(puVar21 + iVar38 * iVar31);
              puVar33 = puVar32;
              do {
                uVar3 = *puVar27;
                puVar27 = (undefined2 *)((int)puVar27 - iVar38);
                puVar26 = (undefined4 *)((int)puVar33 + 2);
                *(undefined2 *)puVar33 = uVar3;
                puVar33 = puVar26;
              } while ((undefined4 *)((int)puVar32 + __n_00) != puVar26);
            }
            break;
          case 3:
            if (0 < (int)__n_01) {
              puVar21 = puVar21 + iVar38 * iVar31;
              puVar33 = puVar32;
              do {
                uVar1 = puVar21[1];
                uVar2 = *puVar21;
                puVar19 = puVar21 + 2;
                puVar21 = puVar21 + -iVar38;
                *(undefined1 *)((int)puVar33 + 2) = *puVar19;
                *(undefined1 *)((int)puVar33 + 1) = uVar1;
                puVar26 = (undefined4 *)((int)puVar33 + 3);
                *(undefined1 *)puVar33 = uVar2;
                puVar33 = puVar26;
              } while ((undefined4 *)((int)puVar32 + __n) != puVar26);
            }
            break;
          case 4:
            if (0 < (int)__n_01) {
              puVar26 = (undefined4 *)(puVar21 + iVar38 * iVar31);
              puVar33 = puVar32;
              do {
                uVar18 = *puVar26;
                puVar26 = (undefined4 *)((int)puVar26 - iVar38);
                puVar25 = puVar33 + 1;
                *puVar33 = uVar18;
                puVar33 = puVar25;
              } while (puVar32 + __n_01 != puVar25);
            }
            break;
          default:
            if (0 < (int)__n_01) {
              sVar42 = 0;
              puVar21 = puVar21 + iVar38 * iVar31;
              do {
                pvVar9 = memcpy(puVar32,puVar21,sVar43);
                sVar42 = sVar42 + 1;
                puVar21 = puVar21 + -iVar38;
                puVar32 = (undefined4 *)((int)pvVar9 + sVar43);
              } while (__n_01 != sVar42);
            }
          }
        }
      }
      else {
        pvVar9 = (void *)(*(int *)(iVar5 + iVar46 * 4 + 0x20) * iVar6 + *(int *)(iVar5 + iVar46 * 4)
                         );
        __src = (void *)(*(int *)(iVar46 * 4 + iVar44 + 0x20) * iVar6 +
                        *(int *)(iVar44 + iVar46 * 4));
        switch(*(int *)(iVar8 + 4)) {
        case 1:
          memcpy(pvVar9,__src,__n_01);
          break;
        case 2:
          memcpy(pvVar9,__src,__n_00);
          break;
        case 3:
          memcpy(pvVar9,__src,__n);
          break;
        case 4:
          memcpy(pvVar9,__src,__n_01 * 4);
          break;
        default:
          memcpy(pvVar9,__src,__n_01 * *(int *)(iVar8 + 4));
        }
      }
      iVar6 = iVar6 + 1;
      local_a4 = local_a4 + iVar20;
      local_a8 = local_a8 + iVar29;
    } while (iVar7 != iVar6);
  }
  return 0;
}
