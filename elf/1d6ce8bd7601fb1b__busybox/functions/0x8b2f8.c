// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b2f8
// 地址：0x8b2f8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 * FUN_0008b2f8(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;

  if (param_1 != param_2) {
    if ((undefined1 *)((int)param_2 + (-(int)param_1 - param_3)) <= (undefined1 *)(param_3 * -2)) {
      puVar5 = (undefined8 *)FUN_0009d99a();
      return puVar5;
    }
    uVar6 = ((uint)param_2 ^ (uint)param_1) & 3;
    if (param_1 < param_2) {
      puVar5 = param_1;
      if (uVar6 == 0) {
        if (((uint)param_1 & 3) != 0) {
          if (param_3 == 0) {
            return param_1;
          }
          puVar8 = param_1;
          puVar3 = param_2;
          while( true ) {
            param_3 = param_3 - 1;
            param_2 = (undefined8 *)((int)puVar3 + 1);
            puVar5 = (undefined8 *)((int)puVar8 + 1);
            *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
            if (((uint)puVar5 & 3) == 0) break;
            puVar8 = puVar5;
            puVar3 = param_2;
            if (param_3 == 0) {
              return param_1;
            }
          }
        }
        if (param_3 < 4) {
        }
        else {
          uVar6 = param_3 - 4;
          puVar1 = (undefined1 *)((int)puVar5 + (0xf - (int)param_2));
          bVar14 = (undefined1 *)0x1d < puVar1;
          bVar13 = puVar1 == (undefined1 *)0x1e;
          if ((undefined1 *)0x1e < puVar1) {
            bVar14 = 0x1e < uVar6;
            bVar13 = uVar6 == 0x1f;
          }
          if (!bVar14 || bVar13) {
            puVar4 = (undefined4 *)((int)param_2 + -4);
            puVar8 = puVar5;
            do {
              puVar4 = puVar4 + 1;
              *(undefined4 *)puVar8 = *puVar4;
              puVar8 = (undefined8 *)((int)puVar8 + 4);
            } while (puVar4 != (undefined4 *)((uVar6 & 0xfffffffc) + (int)param_2));
          }
          else {
            uVar12 = (uVar6 >> 2) + 1;
            puVar8 = param_2;
            puVar3 = puVar5;
            do {
              uVar15 = *puVar8;
              uVar16 = puVar8[1];
              puVar8 = puVar8 + 2;
              *puVar3 = uVar15;
              puVar3[1] = uVar16;
              puVar3 = puVar3 + 2;
            } while (puVar8 != param_2 + (uVar12 >> 2) * 2);
            uVar9 = uVar12 & 0xfffffffc;
            iVar11 = uVar9 * 4;
            iVar2 = uVar9 * -4 + param_3;
            if (((uVar12 != uVar9) &&
                (*(undefined4 *)((int)puVar5 + uVar9 * 4) =
                      *(undefined4 *)((int)param_2 + uVar9 * 4), 3 < iVar2 - 4U)) &&
               (*(undefined4 *)((int)puVar5 + iVar11 + 4) =
                     *(undefined4 *)((int)param_2 + iVar11 + 4), 3 < iVar2 - 8U)) {
              *(undefined4 *)((int)puVar5 + iVar11 + 8) = *(undefined4 *)((int)param_2 + iVar11 + 8)
              ;
            }
          }
          param_3 = param_3 & 3;
          iVar2 = ((uVar6 >> 2) + 1) * 4;
          param_2 = (undefined8 *)((int)param_2 + iVar2);
          puVar5 = (undefined8 *)((int)puVar5 + iVar2);
        }
      }
      if (param_3 != 0) {
        puVar1 = (undefined1 *)((int)param_2 + (0xf - (int)puVar5));
        bVar14 = (undefined1 *)0x1d < puVar1;
        bVar13 = puVar1 == (undefined1 *)0x1e;
        if ((undefined1 *)0x1e < puVar1) {
          bVar14 = 0xd < param_3 - 1;
          bVar13 = param_3 - 1 == 0xe;
        }
        if (!bVar14 || bVar13) {
          puVar1 = (undefined1 *)((int)puVar5 + -1);
          puVar5 = param_2;
          do {
            puVar8 = (undefined8 *)((int)puVar5 + 1);
            puVar1 = puVar1 + 1;
            *puVar1 = *(undefined1 *)puVar5;
            puVar5 = puVar8;
          } while (puVar8 != (undefined8 *)(param_3 + (int)param_2));
        }
        else {
          puVar8 = puVar5;
          puVar3 = param_2;
          do {
            uVar15 = *puVar3;
            uVar16 = puVar3[1];
            puVar3 = puVar3 + 2;
            *puVar8 = uVar15;
            puVar8[1] = uVar16;
            puVar8 = puVar8 + 2;
          } while (puVar3 != (undefined8 *)((param_3 & 0xfffffff0) + (int)param_2));
          uVar12 = param_3 & 0xfffffff0;
          uVar6 = param_3 & 0xf;
          if ((((param_3 != uVar12) &&
               (*(undefined1 *)((int)puVar5 + uVar12) = *(undefined1 *)((int)param_2 + uVar12),
               uVar6 != 1)) &&
              ((*(undefined1 *)((int)puVar5 + uVar12 + 1) =
                     *(undefined1 *)((int)param_2 + uVar12 + 1), uVar6 != 2 &&
               ((*(undefined1 *)((int)puVar5 + uVar12 + 2) =
                      *(undefined1 *)((int)param_2 + uVar12 + 2), uVar6 != 3 &&
                (*(undefined1 *)((int)puVar5 + uVar12 + 3) =
                      *(undefined1 *)((int)param_2 + uVar12 + 3), uVar6 != 4)))))) &&
             ((*(undefined1 *)((int)puVar5 + uVar12 + 4) =
                    *(undefined1 *)((int)param_2 + uVar12 + 4), uVar6 != 5 &&
              ((((((*(undefined1 *)((int)puVar5 + uVar12 + 5) =
                         *(undefined1 *)((int)param_2 + uVar12 + 5), uVar6 != 6 &&
                   (*(undefined1 *)((int)puVar5 + uVar12 + 6) =
                         *(undefined1 *)((int)param_2 + uVar12 + 6), uVar6 != 7)) &&
                  (*(undefined1 *)((int)puVar5 + uVar12 + 7) =
                        *(undefined1 *)((int)param_2 + uVar12 + 7), uVar6 != 8)) &&
                 ((*(undefined1 *)((int)puVar5 + uVar12 + 8) =
                        *(undefined1 *)((int)param_2 + uVar12 + 8), uVar6 != 9 &&
                  (*(undefined1 *)((int)puVar5 + uVar12 + 9) =
                        *(undefined1 *)((int)param_2 + uVar12 + 9), uVar6 != 10)))) &&
                ((*(undefined1 *)((int)puVar5 + uVar12 + 10) =
                       *(undefined1 *)((int)param_2 + uVar12 + 10), uVar6 != 0xb &&
                 ((*(undefined1 *)((int)puVar5 + uVar12 + 0xb) =
                        *(undefined1 *)((int)param_2 + uVar12 + 0xb), uVar6 != 0xc &&
                  (*(undefined1 *)((int)puVar5 + uVar12 + 0xc) =
                        *(undefined1 *)((int)param_2 + uVar12 + 0xc), uVar6 != 0xd)))))) &&
               (*(undefined1 *)((int)puVar5 + uVar12 + 0xd) =
                     *(undefined1 *)((int)param_2 + uVar12 + 0xd), uVar6 != 0xe)))))) {
            *(undefined1 *)((int)puVar5 + uVar12 + 0xe) =
                 *(undefined1 *)((int)param_2 + uVar12 + 0xe);
          }
        }
      }
    }
    else {
      if (uVar6 == 0) {
        puVar1 = (undefined1 *)((int)param_1 + param_3);
        if (((uint)puVar1 & 3) != 0) {
          if (param_3 == 0) {
            return param_1;
          }
          puVar10 = (undefined1 *)(param_3 + (int)param_2);
          while( true ) {
            param_3 = param_3 - 1;
            puVar10 = puVar10 + -1;
            puVar1 = puVar1 + -1;
            *puVar1 = *puVar10;
            if (((uint)puVar1 & 3) == 0) break;
            if (param_3 == 0) {
              return param_1;
            }
          }
        }
        if (3 < param_3) {
          puVar8 = (undefined8 *)((int)param_1 + param_3);
          puVar7 = (undefined8 *)((int)param_2 + (param_3 - 0x10));
          uVar6 = param_3 - 4;
          puVar3 = (undefined8 *)((param_3 - 0x10) + (int)param_1);
          puVar5 = (undefined8 *)((int)param_2 + param_3);
          bVar14 = puVar3 <= puVar5;
          bVar13 = puVar5 == puVar3;
          if (bVar14 && !bVar13) {
            bVar14 = puVar7 <= puVar8;
            bVar13 = puVar8 == puVar7;
          }
          if (uVar6 < 0x20 || bVar14 && !bVar13) {
            do {
              puVar5 = (undefined8 *)((int)puVar5 + -4);
              puVar8 = (undefined8 *)((int)puVar8 + -4);
              *(undefined4 *)puVar8 = *(undefined4 *)puVar5;
            } while (puVar5 != (undefined8 *)((int)param_2 + ((param_3 - 4) - (uVar6 & 0xfffffffc)))
                    );
          }
          else {
            uVar6 = (uVar6 >> 2) + 1;
            puVar5 = puVar7 + (uVar6 >> 2) * -2;
            do {
              uVar15 = *puVar7;
              uVar16 = puVar7[1];
              puVar7 = puVar7 + -2;
              *puVar3 = uVar15;
              puVar3[1] = uVar16;
              puVar3 = puVar3 + -2;
            } while (puVar7 != puVar5);
            iVar2 = (uVar6 & 0xfffffffc) * -4 + param_3;
            if (uVar6 != (uVar6 & 0xfffffffc)) {
              uVar6 = iVar2 - 4;
              *(undefined4 *)((int)param_1 + uVar6) = *(undefined4 *)((int)param_2 + uVar6);
              if (3 < uVar6) {
                uVar6 = iVar2 - 8;
                *(undefined4 *)((int)param_1 + uVar6) = *(undefined4 *)((int)param_2 + uVar6);
                if (3 < uVar6) {
                  *(undefined4 *)((int)param_1 + iVar2 + -0xc) =
                       *(undefined4 *)((int)param_2 + iVar2 + -0xc);
                }
              }
            }
          }
          param_3 = param_3 & 3;
        }
      }
      if (param_3 != 0) {
        puVar8 = (undefined8 *)((int)param_1 + param_3);
        puVar7 = (undefined8 *)((int)param_2 + (param_3 - 0x10));
        puVar3 = (undefined8 *)((param_3 - 0x10) + (int)param_1);
        puVar5 = (undefined8 *)((int)param_2 + param_3);
        bVar14 = puVar3 <= puVar5;
        bVar13 = puVar5 == puVar3;
        if (bVar14 && !bVar13) {
          bVar14 = puVar7 <= puVar8;
          bVar13 = puVar8 == puVar7;
        }
        if (param_3 - 1 < 0xf || bVar14 && !bVar13) {
          do {
            puVar5 = (undefined8 *)((int)puVar5 + -1);
            puVar8 = (undefined8 *)((int)puVar8 + -1);
            *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
          } while (param_2 != puVar5);
        }
        else {
          puVar5 = (undefined8 *)((int)puVar7 - (param_3 & 0xfffffff0));
          do {
            uVar15 = *puVar7;
            uVar16 = puVar7[1];
            puVar7 = puVar7 + -2;
            *puVar3 = uVar15;
            puVar3[1] = uVar16;
            puVar3 = puVar3 + -2;
          } while (puVar7 != puVar5);
          uVar6 = param_3 & 0xf;
          if ((param_3 & 0xf) != 0) {
            iVar2 = uVar6 - 1;
            *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
            if (iVar2 != 0) {
              iVar2 = uVar6 - 2;
              *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
              if (iVar2 != 0) {
                iVar2 = uVar6 - 3;
                *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
                if (iVar2 != 0) {
                  iVar2 = uVar6 - 4;
                  *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
                  if (iVar2 != 0) {
                    iVar2 = uVar6 - 5;
                    *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
                    if (iVar2 != 0) {
                      iVar2 = uVar6 - 6;
                      *(undefined1 *)((int)param_1 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
                      if (iVar2 != 0) {
                        iVar2 = uVar6 - 7;
                        *(undefined1 *)((int)param_1 + iVar2) =
                             *(undefined1 *)((int)param_2 + iVar2);
                        if (iVar2 != 0) {
                          iVar2 = uVar6 - 8;
                          *(undefined1 *)((int)param_1 + iVar2) =
                               *(undefined1 *)((int)param_2 + iVar2);
                          if (iVar2 != 0) {
                            iVar2 = uVar6 - 9;
                            *(undefined1 *)((int)param_1 + iVar2) =
                                 *(undefined1 *)((int)param_2 + iVar2);
                            if (iVar2 != 0) {
                              iVar2 = uVar6 - 10;
                              *(undefined1 *)((int)param_1 + iVar2) =
                                   *(undefined1 *)((int)param_2 + iVar2);
                              if (iVar2 != 0) {
                                iVar2 = uVar6 - 0xb;
                                *(undefined1 *)((int)param_1 + iVar2) =
                                     *(undefined1 *)((int)param_2 + iVar2);
                                if (iVar2 != 0) {
                                  iVar2 = uVar6 - 0xc;
                                  *(undefined1 *)((int)param_1 + iVar2) =
                                       *(undefined1 *)((int)param_2 + iVar2);
                                  if (iVar2 != 0) {
                                    iVar2 = uVar6 - 0xd;
                                    *(undefined1 *)((int)param_1 + iVar2) =
                                         *(undefined1 *)((int)param_2 + iVar2);
                                    if (iVar2 != 0) {
                                      iVar2 = uVar6 - 0xe;
                                      *(undefined1 *)((int)param_1 + iVar2) =
                                           *(undefined1 *)((int)param_2 + iVar2);
                                      if (iVar2 != 0) {
                                        *(undefined1 *)((int)param_1 + (uVar6 - 0xf)) =
                                             *(undefined1 *)((int)param_2 + (uVar6 - 0xf));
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
  return param_1;
}
