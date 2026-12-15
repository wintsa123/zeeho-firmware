// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0、0x370、0x380。
// 名称：FUN_00024bf4
// 地址：0x24bf4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00024bf4(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  longlong lVar16;

  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 3;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar9 < puVar5 + uVar7 && puVar5 < puVar9 + uVar7 * 3) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            puVar9[2] = uVar4;
            puVar9[1] = uVar4;
            *puVar9 = uVar4;
            puVar9 = puVar9 + 3;
          } while (puVar10 != puVar5 + (uVar7 - 1));
        }
        else {
          puVar10 = puVar5;
          puVar12 = puVar9;
          do {
            puVar10 = puVar10 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar16 = 8;
            puVar15 = puVar12;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar15 = puVar12 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar16 = 8;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar12 = puVar12 + 0x30;
          } while (puVar10 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11] = uVar4;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 5] = uVar4;
              puVar9[iVar11 + 4] = uVar4;
              puVar9[iVar11 + 3] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 8] = uVar4;
                puVar9[iVar11 + 7] = uVar4;
                puVar9[iVar11 + 6] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xb] = uVar4;
                  puVar9[iVar11 + 10] = uVar4;
                  puVar9[iVar11 + 9] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0xe] = uVar4;
                    puVar9[iVar11 + 0xd] = uVar4;
                    puVar9[iVar11 + 0xc] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x11] = uVar4;
                      puVar9[iVar11 + 0x10] = uVar4;
                      puVar9[iVar11 + 0xf] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x14] = uVar4;
                        puVar9[iVar11 + 0x13] = uVar4;
                        puVar9[iVar11 + 0x12] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x17] = uVar4;
                          puVar9[iVar11 + 0x16] = uVar4;
                          puVar9[iVar11 + 0x15] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x1a] = uVar4;
                            puVar9[iVar11 + 0x19] = uVar4;
                            puVar9[iVar11 + 0x18] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x1d] = uVar4;
                              puVar9[iVar11 + 0x1c] = uVar4;
                              puVar9[iVar11 + 0x1b] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x20] = uVar4;
                                puVar9[iVar11 + 0x1f] = uVar4;
                                puVar9[iVar11 + 0x1e] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x23] = uVar4;
                                  puVar9[iVar11 + 0x22] = uVar4;
                                  puVar9[iVar11 + 0x21] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x26] = uVar4;
                                    puVar9[iVar11 + 0x25] = uVar4;
                                    puVar9[iVar11 + 0x24] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x29] = uVar4;
                                      puVar9[iVar11 + 0x28] = uVar4;
                                      puVar9[iVar11 + 0x27] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x2c] = uVar4;
                                        puVar9[iVar11 + 0x2b] = uVar4;
                                        puVar9[iVar11 + 0x2a] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  case 7:
  case 0xc:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 4;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 4 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            puVar9[3] = 0xff;
            puVar9[2] = uVar4;
            puVar9[1] = uVar4;
            *puVar9 = uVar4;
            puVar9 = puVar9 + 4;
          } while (puVar10 != puVar5 + (uVar7 - 1));
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar15 = (undefined1 *)0x3a0;
            lVar16 = 8;
            puVar14 = puVar10;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar14 = puVar10 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar15 = (undefined1 *)0x3a8;
            lVar16 = 8;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar10 = puVar10 + 0x40;
          } while (puVar12 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11] = uVar4;
            puVar9[iVar11 + 3] = 0xff;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 7] = 0xff;
              puVar9[iVar11 + 6] = uVar4;
              puVar9[iVar11 + 5] = uVar4;
              puVar9[iVar11 + 4] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 0xb] = 0xff;
                puVar9[iVar11 + 10] = uVar4;
                puVar9[iVar11 + 9] = uVar4;
                puVar9[iVar11 + 8] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xf] = 0xff;
                  puVar9[iVar11 + 0xe] = uVar4;
                  puVar9[iVar11 + 0xd] = uVar4;
                  puVar9[iVar11 + 0xc] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0x13] = 0xff;
                    puVar9[iVar11 + 0x12] = uVar4;
                    puVar9[iVar11 + 0x11] = uVar4;
                    puVar9[iVar11 + 0x10] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x17] = 0xff;
                      puVar9[iVar11 + 0x16] = uVar4;
                      puVar9[iVar11 + 0x15] = uVar4;
                      puVar9[iVar11 + 0x14] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x1b] = 0xff;
                        puVar9[iVar11 + 0x1a] = uVar4;
                        puVar9[iVar11 + 0x19] = uVar4;
                        puVar9[iVar11 + 0x18] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x1f] = 0xff;
                          puVar9[iVar11 + 0x1e] = uVar4;
                          puVar9[iVar11 + 0x1d] = uVar4;
                          puVar9[iVar11 + 0x1c] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x23] = 0xff;
                            puVar9[iVar11 + 0x22] = uVar4;
                            puVar9[iVar11 + 0x21] = uVar4;
                            puVar9[iVar11 + 0x20] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x27] = 0xff;
                              puVar9[iVar11 + 0x26] = uVar4;
                              puVar9[iVar11 + 0x25] = uVar4;
                              puVar9[iVar11 + 0x24] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x2b] = 0xff;
                                puVar9[iVar11 + 0x2a] = uVar4;
                                puVar9[iVar11 + 0x29] = uVar4;
                                puVar9[iVar11 + 0x28] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x2f] = 0xff;
                                  puVar9[iVar11 + 0x2e] = uVar4;
                                  puVar9[iVar11 + 0x2d] = uVar4;
                                  puVar9[iVar11 + 0x2c] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x33] = 0xff;
                                    puVar9[iVar11 + 0x32] = uVar4;
                                    puVar9[iVar11 + 0x31] = uVar4;
                                    puVar9[iVar11 + 0x30] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x37] = 0xff;
                                      puVar9[iVar11 + 0x36] = uVar4;
                                      puVar9[iVar11 + 0x35] = uVar4;
                                      puVar9[iVar11 + 0x34] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x3b] = 0xff;
                                        puVar9[iVar11 + 0x3a] = uVar4;
                                        puVar9[iVar11 + 0x39] = uVar4;
                                        puVar9[iVar11 + 0x38] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  case 8:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 3;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 3 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            *puVar9 = uVar4;
            puVar9[1] = uVar4;
            puVar9[2] = uVar4;
            puVar9 = puVar9 + 3;
          } while (puVar10 != puVar5 + (uVar7 - 1));
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar16 = 8;
            puVar15 = puVar10;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar15 = puVar10 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar16 = 8;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar10 = puVar10 + 0x30;
          } while (puVar12 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11 + 2] = uVar4;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 3] = uVar4;
              puVar9[iVar11 + 4] = uVar4;
              puVar9[iVar11 + 5] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 6] = uVar4;
                puVar9[iVar11 + 7] = uVar4;
                puVar9[iVar11 + 8] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 9] = uVar4;
                  puVar9[iVar11 + 10] = uVar4;
                  puVar9[iVar11 + 0xb] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0xc] = uVar4;
                    puVar9[iVar11 + 0xd] = uVar4;
                    puVar9[iVar11 + 0xe] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0xf] = uVar4;
                      puVar9[iVar11 + 0x10] = uVar4;
                      puVar9[iVar11 + 0x11] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x12] = uVar4;
                        puVar9[iVar11 + 0x13] = uVar4;
                        puVar9[iVar11 + 0x14] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x15] = uVar4;
                          puVar9[iVar11 + 0x16] = uVar4;
                          puVar9[iVar11 + 0x17] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x18] = uVar4;
                            puVar9[iVar11 + 0x19] = uVar4;
                            puVar9[iVar11 + 0x1a] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x1b] = uVar4;
                              puVar9[iVar11 + 0x1c] = uVar4;
                              puVar9[iVar11 + 0x1d] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x1e] = uVar4;
                                puVar9[iVar11 + 0x1f] = uVar4;
                                puVar9[iVar11 + 0x20] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x21] = uVar4;
                                  puVar9[iVar11 + 0x22] = uVar4;
                                  puVar9[iVar11 + 0x23] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x24] = uVar4;
                                    puVar9[iVar11 + 0x25] = uVar4;
                                    puVar9[iVar11 + 0x26] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x27] = uVar4;
                                      puVar9[iVar11 + 0x28] = uVar4;
                                      puVar9[iVar11 + 0x29] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x2a] = uVar4;
                                        puVar9[iVar11 + 0x2b] = uVar4;
                                        puVar9[iVar11 + 0x2c] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  case 9:
  case 0xd:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 4;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 4 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            puVar9[3] = 0xff;
            *puVar9 = uVar4;
            puVar9[1] = uVar4;
            puVar9[2] = uVar4;
            puVar9 = puVar9 + 4;
          } while (puVar5 + (uVar7 - 1) != puVar10);
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar15 = (undefined1 *)0x3a0;
            lVar16 = 8;
            puVar14 = puVar10;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar14 = puVar10 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar15 = (undefined1 *)0x3a8;
            lVar16 = 8;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar10 = puVar10 + 0x40;
          } while (puVar12 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 3] = 0xff;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 7] = 0xff;
              puVar9[iVar11 + 4] = uVar4;
              puVar9[iVar11 + 5] = uVar4;
              puVar9[iVar11 + 6] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 0xb] = 0xff;
                puVar9[iVar11 + 8] = uVar4;
                puVar9[iVar11 + 9] = uVar4;
                puVar9[iVar11 + 10] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xf] = 0xff;
                  puVar9[iVar11 + 0xc] = uVar4;
                  puVar9[iVar11 + 0xd] = uVar4;
                  puVar9[iVar11 + 0xe] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0x13] = 0xff;
                    puVar9[iVar11 + 0x10] = uVar4;
                    puVar9[iVar11 + 0x11] = uVar4;
                    puVar9[iVar11 + 0x12] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x17] = 0xff;
                      puVar9[iVar11 + 0x14] = uVar4;
                      puVar9[iVar11 + 0x15] = uVar4;
                      puVar9[iVar11 + 0x16] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x1b] = 0xff;
                        puVar9[iVar11 + 0x18] = uVar4;
                        puVar9[iVar11 + 0x19] = uVar4;
                        puVar9[iVar11 + 0x1a] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x1f] = 0xff;
                          puVar9[iVar11 + 0x1c] = uVar4;
                          puVar9[iVar11 + 0x1d] = uVar4;
                          puVar9[iVar11 + 0x1e] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x23] = 0xff;
                            puVar9[iVar11 + 0x20] = uVar4;
                            puVar9[iVar11 + 0x21] = uVar4;
                            puVar9[iVar11 + 0x22] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x27] = 0xff;
                              puVar9[iVar11 + 0x24] = uVar4;
                              puVar9[iVar11 + 0x25] = uVar4;
                              puVar9[iVar11 + 0x26] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x2b] = 0xff;
                                puVar9[iVar11 + 0x28] = uVar4;
                                puVar9[iVar11 + 0x29] = uVar4;
                                puVar9[iVar11 + 0x2a] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x2f] = 0xff;
                                  puVar9[iVar11 + 0x2c] = uVar4;
                                  puVar9[iVar11 + 0x2d] = uVar4;
                                  puVar9[iVar11 + 0x2e] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x33] = 0xff;
                                    puVar9[iVar11 + 0x30] = uVar4;
                                    puVar9[iVar11 + 0x31] = uVar4;
                                    puVar9[iVar11 + 0x32] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x37] = 0xff;
                                      puVar9[iVar11 + 0x34] = uVar4;
                                      puVar9[iVar11 + 0x35] = uVar4;
                                      puVar9[iVar11 + 0x36] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x3b] = 0xff;
                                        puVar9[iVar11 + 0x38] = uVar4;
                                        puVar9[iVar11 + 0x39] = uVar4;
                                        puVar9[iVar11 + 0x3a] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  case 10:
  case 0xe:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 4;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 4 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            *puVar9 = 0xff;
            puVar9[1] = uVar4;
            puVar9[2] = uVar4;
            puVar9[3] = uVar4;
            puVar9 = puVar9 + 4;
          } while (puVar5 + (uVar7 - 1) != puVar10);
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar15 = (undefined1 *)0x3a0;
            lVar16 = 8;
            puVar14 = puVar10;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar14 = puVar10 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar15 = (undefined1 *)0x3a8;
            lVar16 = 8;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar10 = puVar10 + 0x40;
          } while (puVar12 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 3] = uVar4;
            puVar9[iVar11] = 0xff;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 4] = 0xff;
              puVar9[iVar11 + 5] = uVar4;
              puVar9[iVar11 + 6] = uVar4;
              puVar9[iVar11 + 7] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 8] = 0xff;
                puVar9[iVar11 + 9] = uVar4;
                puVar9[iVar11 + 10] = uVar4;
                puVar9[iVar11 + 0xb] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xc] = 0xff;
                  puVar9[iVar11 + 0xd] = uVar4;
                  puVar9[iVar11 + 0xe] = uVar4;
                  puVar9[iVar11 + 0xf] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0x10] = 0xff;
                    puVar9[iVar11 + 0x11] = uVar4;
                    puVar9[iVar11 + 0x12] = uVar4;
                    puVar9[iVar11 + 0x13] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x14] = 0xff;
                      puVar9[iVar11 + 0x15] = uVar4;
                      puVar9[iVar11 + 0x16] = uVar4;
                      puVar9[iVar11 + 0x17] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x18] = 0xff;
                        puVar9[iVar11 + 0x19] = uVar4;
                        puVar9[iVar11 + 0x1a] = uVar4;
                        puVar9[iVar11 + 0x1b] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x1c] = 0xff;
                          puVar9[iVar11 + 0x1d] = uVar4;
                          puVar9[iVar11 + 0x1e] = uVar4;
                          puVar9[iVar11 + 0x1f] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x20] = 0xff;
                            puVar9[iVar11 + 0x21] = uVar4;
                            puVar9[iVar11 + 0x22] = uVar4;
                            puVar9[iVar11 + 0x23] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x24] = 0xff;
                              puVar9[iVar11 + 0x25] = uVar4;
                              puVar9[iVar11 + 0x26] = uVar4;
                              puVar9[iVar11 + 0x27] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x28] = 0xff;
                                puVar9[iVar11 + 0x29] = uVar4;
                                puVar9[iVar11 + 0x2a] = uVar4;
                                puVar9[iVar11 + 0x2b] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x2c] = 0xff;
                                  puVar9[iVar11 + 0x2d] = uVar4;
                                  puVar9[iVar11 + 0x2e] = uVar4;
                                  puVar9[iVar11 + 0x2f] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x30] = 0xff;
                                    puVar9[iVar11 + 0x31] = uVar4;
                                    puVar9[iVar11 + 0x32] = uVar4;
                                    puVar9[iVar11 + 0x33] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x34] = 0xff;
                                      puVar9[iVar11 + 0x35] = uVar4;
                                      puVar9[iVar11 + 0x36] = uVar4;
                                      puVar9[iVar11 + 0x37] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x38] = 0xff;
                                        puVar9[iVar11 + 0x39] = uVar4;
                                        puVar9[iVar11 + 0x3a] = uVar4;
                                        puVar9[iVar11 + 0x3b] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  case 0xb:
  case 0xf:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 4;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 4 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            *puVar9 = 0xff;
            puVar9[3] = uVar4;
            puVar9[2] = uVar4;
            puVar9[1] = uVar4;
            puVar9 = puVar9 + 4;
          } while (puVar5 + (uVar7 - 1) != puVar10);
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar15 = (undefined1 *)0x3a0;
            lVar16 = 8;
            puVar14 = puVar10;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar14 = puVar10 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar15 = (undefined1 *)0x3a8;
            lVar16 = 8;
            while( true ) {
              *puVar14 = *puVar1;
              puVar14[1] = *puVar2;
              puVar14[2] = *puVar3;
              puVar14[3] = *puVar15;
              puVar14 = puVar14 + 4;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar10 = puVar10 + 0x40;
          } while (puVar12 != puVar5 + uVar8);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11 + 3] = uVar4;
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11] = 0xff;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 4] = 0xff;
              puVar9[iVar11 + 7] = uVar4;
              puVar9[iVar11 + 6] = uVar4;
              puVar9[iVar11 + 5] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 8] = 0xff;
                puVar9[iVar11 + 0xb] = uVar4;
                puVar9[iVar11 + 10] = uVar4;
                puVar9[iVar11 + 9] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xc] = 0xff;
                  puVar9[iVar11 + 0xf] = uVar4;
                  puVar9[iVar11 + 0xe] = uVar4;
                  puVar9[iVar11 + 0xd] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0x10] = 0xff;
                    puVar9[iVar11 + 0x13] = uVar4;
                    puVar9[iVar11 + 0x12] = uVar4;
                    puVar9[iVar11 + 0x11] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x14] = 0xff;
                      puVar9[iVar11 + 0x17] = uVar4;
                      puVar9[iVar11 + 0x16] = uVar4;
                      puVar9[iVar11 + 0x15] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x18] = 0xff;
                        puVar9[iVar11 + 0x1b] = uVar4;
                        puVar9[iVar11 + 0x1a] = uVar4;
                        puVar9[iVar11 + 0x19] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x1c] = 0xff;
                          puVar9[iVar11 + 0x1f] = uVar4;
                          puVar9[iVar11 + 0x1e] = uVar4;
                          puVar9[iVar11 + 0x1d] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x20] = 0xff;
                            puVar9[iVar11 + 0x23] = uVar4;
                            puVar9[iVar11 + 0x22] = uVar4;
                            puVar9[iVar11 + 0x21] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x24] = 0xff;
                              puVar9[iVar11 + 0x27] = uVar4;
                              puVar9[iVar11 + 0x26] = uVar4;
                              puVar9[iVar11 + 0x25] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x28] = 0xff;
                                puVar9[iVar11 + 0x2b] = uVar4;
                                puVar9[iVar11 + 0x2a] = uVar4;
                                puVar9[iVar11 + 0x29] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x2c] = 0xff;
                                  puVar9[iVar11 + 0x2f] = uVar4;
                                  puVar9[iVar11 + 0x2e] = uVar4;
                                  puVar9[iVar11 + 0x2d] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x30] = 0xff;
                                    puVar9[iVar11 + 0x33] = uVar4;
                                    puVar9[iVar11 + 0x32] = uVar4;
                                    puVar9[iVar11 + 0x31] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x34] = 0xff;
                                      puVar9[iVar11 + 0x37] = uVar4;
                                      puVar9[iVar11 + 0x36] = uVar4;
                                      puVar9[iVar11 + 0x35] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x38] = 0xff;
                                        puVar9[iVar11 + 0x3b] = uVar4;
                                        puVar9[iVar11 + 0x3a] = uVar4;
                                        puVar9[iVar11 + 0x39] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
    break;
  default:
    uVar7 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar7 != 0)) {
      uVar8 = uVar7 & 0xfffffff0;
      iVar11 = uVar8 * 3;
      puVar6 = param_4;
      do {
        puVar9 = (undefined1 *)*puVar6;
        puVar5 = *(undefined1 **)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        if (uVar7 - 1 < 0xf || puVar5 < puVar9 + uVar7 * 3 && puVar9 < puVar5 + uVar7) {
          puVar10 = puVar5 + -1;
          do {
            puVar10 = puVar10 + 1;
            uVar4 = *puVar10;
            puVar9[2] = uVar4;
            puVar9[1] = uVar4;
            *puVar9 = uVar4;
            puVar9 = puVar9 + 3;
          } while (puVar5 + (uVar7 - 1) != puVar10);
        }
        else {
          puVar10 = puVar9;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar16 = 8;
            puVar15 = puVar10;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar15 = puVar10 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar16 = 8;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15[2] = *puVar3;
              puVar15 = puVar15 + 3;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar10 = puVar10 + 0x30;
          } while (puVar5 + uVar8 != puVar12);
          if (uVar7 != uVar8) {
            uVar4 = puVar5[uVar8];
            puVar9[iVar11 + 2] = uVar4;
            puVar9[iVar11 + 1] = uVar4;
            puVar9[iVar11] = uVar4;
            if (uVar8 + 1 < uVar7) {
              uVar4 = puVar5[uVar8 + 1];
              puVar9[iVar11 + 5] = uVar4;
              puVar9[iVar11 + 4] = uVar4;
              puVar9[iVar11 + 3] = uVar4;
              if (uVar8 + 2 < uVar7) {
                uVar4 = puVar5[uVar8 + 2];
                puVar9[iVar11 + 8] = uVar4;
                puVar9[iVar11 + 7] = uVar4;
                puVar9[iVar11 + 6] = uVar4;
                if (uVar8 + 3 < uVar7) {
                  uVar4 = puVar5[uVar8 + 3];
                  puVar9[iVar11 + 0xb] = uVar4;
                  puVar9[iVar11 + 10] = uVar4;
                  puVar9[iVar11 + 9] = uVar4;
                  if (uVar8 + 4 < uVar7) {
                    uVar4 = puVar5[uVar8 + 4];
                    puVar9[iVar11 + 0xe] = uVar4;
                    puVar9[iVar11 + 0xd] = uVar4;
                    puVar9[iVar11 + 0xc] = uVar4;
                    if (uVar8 + 5 < uVar7) {
                      uVar4 = puVar5[uVar8 + 5];
                      puVar9[iVar11 + 0x11] = uVar4;
                      puVar9[iVar11 + 0x10] = uVar4;
                      puVar9[iVar11 + 0xf] = uVar4;
                      if (uVar8 + 6 < uVar7) {
                        uVar4 = puVar5[uVar8 + 6];
                        puVar9[iVar11 + 0x14] = uVar4;
                        puVar9[iVar11 + 0x13] = uVar4;
                        puVar9[iVar11 + 0x12] = uVar4;
                        if (uVar8 + 7 < uVar7) {
                          uVar4 = puVar5[uVar8 + 7];
                          puVar9[iVar11 + 0x17] = uVar4;
                          puVar9[iVar11 + 0x16] = uVar4;
                          puVar9[iVar11 + 0x15] = uVar4;
                          if (uVar8 + 8 < uVar7) {
                            uVar4 = puVar5[uVar8 + 8];
                            puVar9[iVar11 + 0x1a] = uVar4;
                            puVar9[iVar11 + 0x19] = uVar4;
                            puVar9[iVar11 + 0x18] = uVar4;
                            if (uVar8 + 9 < uVar7) {
                              uVar4 = puVar5[uVar8 + 9];
                              puVar9[iVar11 + 0x1d] = uVar4;
                              puVar9[iVar11 + 0x1c] = uVar4;
                              puVar9[iVar11 + 0x1b] = uVar4;
                              if (uVar8 + 10 < uVar7) {
                                uVar4 = puVar5[uVar8 + 10];
                                puVar9[iVar11 + 0x20] = uVar4;
                                puVar9[iVar11 + 0x1f] = uVar4;
                                puVar9[iVar11 + 0x1e] = uVar4;
                                if (uVar8 + 0xb < uVar7) {
                                  uVar4 = puVar5[uVar8 + 0xb];
                                  puVar9[iVar11 + 0x23] = uVar4;
                                  puVar9[iVar11 + 0x22] = uVar4;
                                  puVar9[iVar11 + 0x21] = uVar4;
                                  if (uVar8 + 0xc < uVar7) {
                                    uVar4 = puVar5[uVar8 + 0xc];
                                    puVar9[iVar11 + 0x26] = uVar4;
                                    puVar9[iVar11 + 0x25] = uVar4;
                                    puVar9[iVar11 + 0x24] = uVar4;
                                    if (uVar8 + 0xd < uVar7) {
                                      uVar4 = puVar5[uVar8 + 0xd];
                                      puVar9[iVar11 + 0x29] = uVar4;
                                      puVar9[iVar11 + 0x28] = uVar4;
                                      puVar9[iVar11 + 0x27] = uVar4;
                                      if (uVar8 + 0xe < uVar7) {
                                        uVar4 = puVar5[uVar8 + 0xe];
                                        puVar9[iVar11 + 0x2c] = uVar4;
                                        puVar9[iVar11 + 0x2b] = uVar4;
                                        puVar9[iVar11 + 0x2a] = uVar4;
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
        bVar13 = param_5 != 0;
        param_5 = param_5 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar13);
    }
  }
  return;
}
