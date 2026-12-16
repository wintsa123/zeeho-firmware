// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003409a8、av_log、opcode、memset、data，使用字符串 "Invalid chunk_size = %u > frame_size = %u "，并访问全局量 LAB_00101dfc，按多分支选择处理路径。
// 名称：FUN_00100b64
// 地址：0x100b64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00100b64(uint *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  ushort *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  uint *puVar25;
  ushort *puVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  undefined1 *puVar30;
  byte bVar31;
  undefined2 uVar32;
  uint *puVar33;
  ushort uVar34;
  bool bVar35;
  uint local_68;
  uint *local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_40;
  uint local_34;
  int local_30;
  int local_2c;

  uVar17 = param_1[0x23];
  puVar7 = *(uint **)(param_4 + 0x18);
  uVar12 = *(uint *)(param_4 + 0x1c);
  if (uVar17 == 0xb) {
    piVar18 = (int *)param_1[0xf];
    if ((int)uVar12 < 0) goto LAB_00101dfc;
    uVar17 = FUN_003409a8(param_1,piVar18[1]);
    if ((int)uVar17 < 0) {
      return uVar17;
    }
    pvVar13 = *(void **)piVar18[1];
    puVar27 = (uint *)(((undefined4 *)piVar18[1])[8] * *(int *)(*piVar18 + 0x7c));
    if (0x7ffffccf < uVar12 - 0x10) {
      return 0xbebbb1b7;
    }
    puVar20 = (uint *)((int)puVar7 + uVar12);
    uVar17 = (uint)*(ushort *)((int)puVar7 + 6);
    uVar10 = (int)puVar20 - (int)(puVar7 + 2);
    uVar14 = *puVar7;
    if (uVar12 <= *puVar7) {
      uVar14 = uVar12;
    }
    uVar14 = uVar14 - 0x10;
    if (uVar10 < 9) {
      puVar33 = (uint *)((int)(puVar7 + 2) + uVar10);
    }
    else {
      puVar33 = puVar7 + 4;
    }
    if (uVar17 == 0 || uVar14 < 6) {
      uVar10 = (int)puVar20 - (int)puVar33;
    }
    else {
      uVar10 = (int)puVar20 - (int)puVar33;
      do {
        if (uVar10 < 4) break;
        if ((int)uVar10 < 4) {
          iVar3 = -4;
          local_4c = 0;
        }
        else {
          local_4c = *puVar33;
          if (uVar14 < local_4c) {
            av_log(param_1,0x18,"Invalid chunk_size = %u > frame_size = %u\n",local_4c,uVar14);
            local_4c = uVar14;
          }
          iVar3 = local_4c - 4;
          puVar33 = puVar33 + 1;
        }
        uVar10 = (int)puVar20 - (int)puVar33;
        iVar21 = (int)puVar33 - (int)puVar7;
        iVar3 = iVar3 + iVar21;
        if ((int)uVar10 < 2) {
          uVar34 = 0;
          puVar19 = puVar33;
LAB_00100e86:
          av_log(param_1,0x10,"Unrecognized chunk type: %d\n",uVar34);
          goto LAB_00100e94;
        }
        puVar19 = (uint *)((int)puVar33 + 2);
        uVar34 = (ushort)*puVar33;
        switch(uVar34) {
        case 4:
        case 0xb:
          if (uVar34 == 4) {
            if (piVar18[0x103] == 0xaf13) {
              bVar35 = true;
            }
            else {
              bVar35 = false;
            }
          }
          else {
            bVar35 = true;
          }
          uVar10 = (int)puVar20 - (int)puVar19;
          if ((int)uVar10 < 2) goto LAB_001014ee;
          local_60 = (uint *)(uint)*(ushort *)((int)puVar33 + 2);
          puVar19 = puVar33 + 1;
          if (local_60 == (uint *)0x0) {
            uVar10 = (int)puVar20 - (int)puVar19;
            iVar21 = (int)puVar19 - (int)puVar7;
          }
          else {
            iVar29 = 0;
            puVar4 = (uint *)0x0;
            puVar33 = puVar19;
            do {
              uVar10 = (int)puVar20 - (int)puVar33;
              puVar19 = puVar33;
              if ((int)uVar10 < 1) {
LAB_00101962:
                iVar16 = 0x300;
                uVar22 = 0x100;
              }
              else {
                puVar19 = (uint *)((int)puVar33 + 1);
                uVar10 = (int)puVar20 - (int)puVar19;
                iVar29 = iVar29 + (uint)(byte)*puVar33;
                if ((int)uVar10 < 1) goto LAB_00101962;
                uVar22 = (uint)*(byte *)((int)puVar33 + 1);
                puVar19 = (uint *)((int)puVar33 + 2);
                uVar10 = (int)puVar20 - (int)puVar19;
                if (uVar22 == 0) goto LAB_00101962;
                iVar16 = uVar22 * 3;
              }
              iVar21 = (int)puVar19 - (int)puVar7;
              if (iVar3 < iVar16 + iVar21) goto LAB_00100e94;
              uVar5 = 0;
              puVar33 = puVar19;
              if (!bVar35) {
                do {
                  while( true ) {
                    uVar10 = (int)puVar20 - (int)puVar19;
                    if (iVar29 < 0x100) {
                      iVar21 = iVar29;
                      iVar29 = iVar29 + 1;
                    }
                    else {
                      iVar29 = 1;
                      iVar21 = 0;
                    }
                    if ((int)uVar10 < 1) {
                      uVar15 = 0xff000000;
                    }
                    else {
                      uVar15 = (uint)(byte)*puVar19;
                      uVar10 = (int)puVar20 - ((int)puVar19 + 1);
                      if ((int)uVar10 < 1) {
                        uVar15 = uVar15 << 0x10 | 0xff000000;
                        puVar19 = (uint *)((int)puVar19 + 1);
                      }
                      else {
                        uVar10 = (int)puVar20 - ((int)puVar19 + 2);
                        if ((int)uVar10 < 1) {
                          uVar15 = uVar15 << 0x10 | (uint)*(byte *)((int)puVar19 + 1) << 8 |
                                   0xff000000;
                          puVar19 = (uint *)((int)puVar19 + 2);
                        }
                        else {
                          uVar10 = (int)puVar20 - ((int)puVar19 + 3);
                          uVar15 = uVar15 << 0x10 | (uint)*(byte *)((int)puVar19 + 1) << 8 |
                                   (uint)*(byte *)((int)puVar19 + 2) | 0xff000000;
                          puVar19 = (uint *)((int)puVar19 + 3);
                        }
                      }
                    }
                    uVar5 = uVar5 + 1;
                    if (piVar18[iVar21 + 2] != uVar15) break;
                    if (uVar22 == uVar5) goto LAB_0010119c;
                  }
                  piVar18[0x102] = 1;
                  piVar18[iVar21 + 2] = uVar15;
                } while (uVar22 != uVar5);
              }
              else {
                do {
                  while( true ) {
                    uVar10 = (int)puVar20 - (int)puVar33;
                    if (iVar29 < 0x100) {
                      iVar21 = iVar29;
                      iVar29 = iVar29 + 1;
                    }
                    else {
                      iVar29 = 1;
                      iVar21 = 0;
                    }
                    if ((int)uVar10 < 1) {
                      uVar15 = 0xff000000;
                      puVar19 = puVar33;
                    }
                    else {
                      puVar19 = (uint *)((int)puVar33 + 1);
                      uVar15 = (uint)(byte)*puVar33;
                      uVar10 = (int)puVar20 - (int)puVar19;
                      if ((int)uVar10 < 1) {
                        uVar15 = (uVar15 & 0x3f) << 0x12 | 0xff000000;
                      }
                      else {
                        puVar19 = (uint *)((int)puVar33 + 2);
                        uVar10 = (int)puVar20 - (int)puVar19;
                        if ((int)uVar10 < 1) {
                          uVar15 = (*(byte *)((int)puVar33 + 1) & 0x3f) << 10 |
                                   (uVar15 & 0x3f) << 0x12 | 0xff000000;
                        }
                        else {
                          puVar19 = (uint *)((int)puVar33 + 3);
                          uVar10 = (int)puVar20 - (int)puVar19;
                          uVar15 = (uVar15 & 0x3f) << 0x12 |
                                   (*(byte *)((int)puVar33 + 1) & 0x3f) << 10 |
                                   (uint)(byte)(*(byte *)((int)puVar33 + 2) << 2) | 0xff000000;
                        }
                      }
                    }
                    uVar5 = uVar5 + 1;
                    uVar15 = uVar15 | uVar15 >> 6 & 0x30303;
                    puVar33 = puVar19;
                    if (uVar15 == piVar18[iVar21 + 2]) break;
                    piVar18[0x102] = 1;
                    piVar18[iVar21 + 2] = uVar15;
                    if (uVar22 == uVar5) goto LAB_0010119c;
                  }
                } while (uVar22 != uVar5);
              }
LAB_0010119c:
              puVar4 = (uint *)((int)puVar4 + 1);
              puVar33 = puVar19;
            } while (local_60 != puVar4);
            iVar21 = (int)puVar19 - (int)puVar7;
          }
          break;
        default:
          uVar10 = (int)puVar20 - (int)puVar19;
          iVar21 = (int)puVar19 - (int)puVar7;
          goto LAB_00100e86;
        case 7:
          uVar10 = (int)puVar20 - (int)puVar19;
          if ((int)uVar10 < 2) goto LAB_001014ee;
          local_34 = (uint)*(ushort *)((int)puVar33 + 2);
          puVar19 = puVar33 + 1;
          if (local_34 == 0) goto LAB_0010140c;
          iVar21 = (int)puVar19 - (int)puVar7;
          if (iVar21 + 1 < iVar3) {
            local_60 = (uint *)0x0;
            puVar33 = puVar19;
            do {
              uVar10 = (int)puVar20 - (int)puVar33;
              if ((int)uVar10 < 2) {
                puVar19 = puVar33;
                if (puVar27 < local_60) {
LAB_00101dc8:
                  av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",local_60,
                         puVar27);
                  return 0xbebbb1b7;
                }
LAB_0010199e:
                iVar21 = (int)puVar19 - (int)puVar7;
LAB_001019a2:
                local_60 = (uint *)((int)local_60 + *(int *)(piVar18[1] + 0x20));
                local_34 = local_34 - 1;
                if (local_34 == 0) break;
              }
              else {
                puVar19 = (uint *)((int)puVar33 + 2);
                uVar34 = (ushort)*puVar33;
                uVar2 = uVar34 & 0xc000;
                if (uVar2 == 0xc000) {
                  iVar21 = (int)puVar19 - (int)puVar7;
                  uVar10 = (int)puVar20 - (int)puVar19;
                  local_60 = (uint *)(*(int *)(piVar18[1] + 0x20) * (int)(short)-uVar34 +
                                     (int)local_60);
                }
                else if (uVar2 == 0x4000) {
                  uVar10 = (int)puVar20 - (int)puVar19;
                  av_log(param_1,0x10,"Undefined opcode (%x) in DELTA_FLI\n");
                  iVar21 = (int)puVar19 - (int)puVar7;
                }
                else {
                  if (uVar2 != 0x8000) {
                    if (puVar27 < local_60) goto LAB_00101dc8;
                    if ((short)uVar34 < 1) {
                      uVar10 = (int)puVar20 - (int)puVar19;
                      goto LAB_0010199e;
                    }
                    iVar21 = (int)puVar19 - (int)puVar7;
                    if (iVar21 + 1 < iVar3) {
                      iVar29 = 0;
                      puVar33 = local_60;
                      puVar4 = puVar19;
                      do {
                        puVar19 = puVar4;
                        if ((int)puVar20 - (int)puVar4 < 1) {
LAB_00101f6c:
                          iVar16 = 0;
                          puVar4 = puVar33;
LAB_00101f16:
                          if (puVar27 < puVar33) {
                            av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                                   puVar33,puVar27);
                            return 0xbebbb1b7;
                          }
                          iVar21 = (int)puVar19 - (int)puVar7;
                          if (iVar3 < iVar21 + iVar16) {
                            uVar10 = (int)puVar20 - (int)puVar19;
                            goto LAB_001019a2;
                          }
                          uVar10 = (int)puVar20 - (int)puVar19;
                          puVar33 = puVar4;
                          if (iVar16 != 0) {
                            puVar33 = (uint *)(iVar16 + (int)puVar4);
                            uVar10 = (int)puVar20 - (int)puVar19;
                            pbVar9 = (byte *)((int)puVar4 + (int)pvVar13);
                            do {
                              while ((int)uVar10 < 1) {
                                pbVar24 = pbVar9 + 1;
                                *pbVar9 = 0;
                                pbVar9 = pbVar24;
                                if (pbVar24 == (byte *)((int)pvVar13 + (int)puVar33))
                                goto LAB_00101f60;
                              }
                              puVar4 = (uint *)((int)puVar19 + 1);
                              uVar10 = (int)puVar20 - (int)puVar4;
                              pbVar24 = pbVar9 + 1;
                              *pbVar9 = (byte)*puVar19;
                              puVar19 = puVar4;
                              pbVar9 = pbVar24;
                            } while (pbVar24 != (byte *)((int)pvVar13 + (int)puVar33));
LAB_00101f60:
                            iVar21 = (int)puVar19 - (int)puVar7;
                          }
                        }
                        else {
                          puVar19 = (uint *)((int)puVar4 + 1);
                          puVar33 = (uint *)((int)puVar33 + (uint)(byte)*puVar4);
                          if ((int)puVar20 - (int)puVar19 < 1) goto LAB_00101f6c;
                          uVar22 = (uint)(char)*(byte *)((int)puVar4 + 1);
                          puVar19 = (uint *)((int)puVar4 + 2);
                          if (-1 < (int)uVar22) {
                            iVar16 = uVar22 * 2;
                            puVar4 = puVar33;
                            puVar33 = (uint *)((int)puVar33 + iVar16);
                            goto LAB_00101f16;
                          }
                          if ((int)puVar20 - (int)puVar19 < 1) {
                            bVar6 = 0;
                            bVar31 = 0;
                          }
                          else {
                            puVar19 = (uint *)((int)puVar4 + 3);
                            bVar31 = *(byte *)((int)puVar4 + 2);
                            if ((int)puVar20 - (int)puVar19 < 1) {
                              bVar6 = 0;
                            }
                            else {
                              bVar6 = *(byte *)((int)puVar4 + 3);
                              puVar19 = puVar4 + 1;
                            }
                          }
                          puVar4 = (uint *)((int)puVar33 + uVar22 * -2);
                          if (puVar27 < puVar4) {
                            av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                                   puVar4,puVar27);
                            return 0xbebbb1b7;
                          }
                          pbVar9 = (byte *)((int)pvVar13 + (int)puVar33);
                          do {
                            *pbVar9 = bVar31;
                            pbVar24 = pbVar9 + 2;
                            pbVar9[1] = bVar6;
                            pbVar9 = pbVar24;
                          } while ((byte *)((int)pvVar13 + (int)puVar33) + uVar22 * -2 != pbVar24);
                          iVar21 = (int)puVar19 - (int)puVar7;
                          uVar10 = (int)puVar20 - (int)puVar19;
                          puVar33 = (uint *)((int)puVar33 + ~uVar22 * 2 + 2);
                        }
                        iVar29 = iVar29 + 1;
                        if (((short)uVar34 == iVar29) || (puVar4 = puVar19, iVar3 <= iVar21 + 1))
                        goto LAB_001019a2;
                      } while( true );
                    }
                    uVar10 = (int)puVar20 - (int)puVar19;
                    goto LAB_001019a2;
                  }
                  puVar4 = (uint *)((int)local_60 + *(int *)(piVar18[1] + 0x20) + -1);
                  if (puVar27 < puVar4) {
                    av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",puVar4,
                           puVar27);
                    return 0xbebbb1b7;
                  }
                  *(byte *)((int)pvVar13 + (int)puVar4) = (byte)*puVar33;
                  uVar10 = (int)puVar20 - (int)puVar19;
                  iVar21 = (int)puVar19 - (int)puVar7;
                }
              }
              puVar33 = puVar19;
            } while (iVar21 + 1 < iVar3);
            break;
          }
LAB_00101412:
          uVar10 = (int)puVar20 - (int)puVar19;
          break;
        case 0xc:
          uVar10 = (int)puVar20 - (int)puVar19;
          if ((int)uVar10 < 2) {
LAB_001014ee:
            iVar21 = (int)puVar19 - (int)puVar7;
            break;
          }
          puVar19 = puVar33 + 1;
          uVar10 = (int)puVar20 - (int)puVar19;
          iVar21 = *(int *)(piVar18[1] + 0x20);
          puVar4 = (uint *)(iVar21 * (uint)*(ushort *)((int)puVar33 + 2));
          if ((int)uVar10 < 2) goto LAB_001014ee;
          local_68 = (uint)(ushort)puVar33[1];
          puVar19 = (uint *)((int)puVar33 + 6);
          if (local_68 == 0) goto LAB_0010140c;
          if (puVar27 < puVar4) {
LAB_00101cbc:
            av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",puVar4,puVar27);
            return 0xbebbb1b7;
          }
          if (iVar3 <= (int)puVar19 - (int)puVar7) goto LAB_00100ea4;
          puVar33 = puVar19;
          do {
            puVar19 = puVar33;
            if (0 < (int)puVar20 - (int)puVar33) {
              puVar19 = (uint *)((int)puVar33 + 1);
              uVar10 = *puVar33;
              if (((byte)uVar10 != 0) && ((int)puVar19 - (int)puVar7 < iVar3)) {
                uVar22 = 0;
                puVar33 = puVar4;
                puVar11 = puVar19;
                do {
                  puVar19 = puVar11;
                  if (0 < (int)puVar20 - (int)puVar11) {
                    puVar19 = (uint *)((int)puVar11 + 1);
                    puVar33 = (uint *)((int)puVar33 + (uint)(byte)*puVar11);
                    if (0 < (int)puVar20 - (int)puVar19) {
                      iVar21 = (int)(char)*(byte *)((int)puVar11 + 1);
                      puVar19 = (uint *)((int)puVar11 + 2);
                      if (iVar21 < 1) {
                        if (iVar21 == 0) {
                        }
                        else {
                          puVar25 = (uint *)((int)puVar33 - iVar21);
                          if ((int)puVar20 - (int)puVar19 < 1) {
                            uVar5 = 0;
                          }
                          else {
                            uVar5 = (uint)*(byte *)((int)puVar11 + 2);
                            puVar19 = (uint *)((int)puVar11 + 3);
                          }
                          if (puVar27 < puVar25) {
                            av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                                   puVar25,puVar27);
                            return 0xbebbb1b7;
                          }
                          memset((byte *)((int)puVar33 + (int)pvVar13),uVar5,-iVar21);
                          puVar33 = puVar25;
                          local_60 = puVar27;
                        }
                      }
                      else {
                        puVar11 = (uint *)((int)puVar33 + iVar21);
                        if (puVar27 < puVar11) {
                          av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",puVar11
                                 ,puVar27);
                          return 0xbebbb1b7;
                        }
                        if (iVar3 < (int)((int)puVar19 + (iVar21 - (int)puVar7))) {
                          iVar21 = *(int *)(piVar18[1] + 0x20);
                          goto LAB_0010160c;
                        }
                        iVar29 = (int)puVar20 - (int)puVar19;
                        pbVar24 = (byte *)((int)puVar33 + (int)pvVar13) + iVar21;
                        pbVar9 = (byte *)((int)puVar33 + (int)pvVar13);
                        do {
                          while (0 < iVar29) {
                            puVar33 = (uint *)((int)puVar19 + 1);
                            *pbVar9 = (byte)*puVar19;
                            puVar19 = puVar33;
                            if (pbVar9 + 1 == pbVar24) goto LAB_001016bc;
                            pbVar9 = pbVar9 + 1;
                            iVar29 = (int)puVar20 - (int)puVar33;
                          }
                          pbVar1 = pbVar9 + 1;
                          *pbVar9 = 0;
                          pbVar9 = pbVar1;
                        } while (pbVar24 != pbVar1);
LAB_001016bc:
                        puVar33 = puVar11;
                      }
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while ((uVar22 != (byte)uVar10) &&
                        (puVar11 = puVar19, (int)puVar19 - (int)puVar7 < iVar3));
                iVar21 = *(int *)(piVar18[1] + 0x20);
              }
            }
LAB_0010160c:
            puVar4 = (uint *)((int)puVar4 + iVar21);
            local_68 = local_68 - 1;
            if (local_68 == 0) {
              uVar10 = (int)puVar20 - (int)puVar19;
              iVar21 = (int)puVar19 - (int)puVar7;
              goto LAB_00100e94;
            }
            if (puVar27 < puVar4) goto LAB_00101cbc;
            puVar33 = puVar19;
          } while ((int)puVar19 - (int)puVar7 < iVar3);
          uVar10 = (int)puVar20 - (int)puVar19;
          goto LAB_00100ea8;
        case 0xd:
          uVar10 = (int)puVar20 - (int)puVar19;
          iVar21 = (int)puVar19 - (int)puVar7;
          memset(pvVar13,0,*(int *)(*piVar18 + 0x7c) * *(int *)(piVar18[1] + 0x20));
          break;
        case 0xf:
          iVar29 = *piVar18;
          iVar21 = *(int *)(iVar29 + 0x7c);
          if (0 < iVar21) {
            local_34 = 0;
            local_68 = 0;
LAB_0010142a:
            iVar16 = *(int *)(iVar29 + 0x78);
            if ((uint)((int)puVar20 - (int)puVar19) < 2) {
              puVar19 = (uint *)((int)puVar19 + ((int)puVar20 - (int)puVar19));
            }
            else {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
            if ((0 < iVar16) && ((int)puVar19 - (int)puVar7 < iVar3)) {
              if ((int)puVar20 - (int)puVar19 < 1) {
LAB_0010187c:
                av_log(param_1,0x10,"Invalid byte run value.\n");
                return 0xbebbb1b7;
              }
              uVar22 = local_34;
              puVar33 = puVar19;
LAB_00101456:
              puVar19 = (uint *)((int)puVar33 + 1);
              iVar21 = (int)(char)(byte)*puVar33;
              if (iVar21 != 0) {
                if (0 < iVar21) {
                  iVar29 = (int)puVar20 - (int)puVar19;
                  bVar35 = puVar20 != puVar19;
                  if (bVar35 && -1 < iVar29) {
                    puVar19 = (uint *)(uint)*(byte *)((int)puVar33 + 1);
                  }
                  puVar4 = puVar19;
                  if (iVar29 < 1) {
                    puVar4 = (uint *)0x0;
                    local_60 = (uint *)0x0;
                    puVar33 = puVar19;
                  }
                  puVar19 = puVar33;
                  if (bVar35 && -1 < iVar29) {
                    puVar19 = (uint *)((int)puVar33 + 2);
                    local_60 = puVar4;
                  }
                  if (puVar27 < (uint *)(iVar21 + uVar22)) {
                    av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                           (uint *)(iVar21 + uVar22),puVar27);
                    return 0xbebbb1b7;
                  }
                  iVar29 = iVar16 + uVar22;
                  puVar30 = (undefined1 *)(uVar22 + -1 + (int)pvVar13);
                  iVar28 = 1;
                  do {
                    uVar22 = (iVar29 + 1) - iVar16;
                    iVar16 = iVar16 + -1;
                    puVar30 = puVar30 + 1;
                    *puVar30 = (char)local_60;
                    if (iVar16 < 0) {
                      av_log(param_1,0x10,"pixel_countdown < 0 (%d) at line %d\n",iVar16,local_68);
                      if (iVar21 <= iVar28) {
                        uVar10 = (int)puVar20 - (int)puVar19;
                        iVar29 = *piVar18;
                        iVar21 = *(int *)(iVar29 + 0x7c);
                        goto LAB_001014da;
                      }
                    }
                    else if (iVar21 <= iVar28) goto LAB_0010185c;
                    iVar28 = iVar28 + 1;
                  } while( true );
                }
                if (puVar27 < (uint *)(uVar22 - iVar21)) {
                  av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                         (uint *)(uVar22 - iVar21),puVar27);
                  return 0xbebbb1b7;
                }
                if ((int)((int)puVar19 + (-iVar21 - (int)puVar7)) <= iVar3) {
                  if (iVar21 != 0) {
                    iVar29 = iVar16 + uVar22;
                    pbVar9 = (byte *)(uVar22 + -1 + (int)pvVar13);
                    iVar28 = 1;
                    do {
                      uVar10 = (int)puVar20 - (int)puVar19;
                      if ((int)uVar10 < 1) {
                        bVar6 = 0;
                      }
                      else {
                        bVar6 = (byte)*puVar19;
                        uVar10 = (int)puVar20 - ((int)puVar19 + 1);
                        puVar19 = (uint *)((int)puVar19 + 1);
                      }
                      pbVar9 = pbVar9 + 1;
                      *pbVar9 = bVar6;
                      uVar22 = (iVar29 + 1) - iVar16;
                      iVar16 = iVar16 + -1;
                      if (iVar16 < 0) {
                        av_log(param_1,0x10,"pixel_countdown < 0 (%d) at line %d\n",iVar16,local_68)
                        ;
                        local_60 = param_1;
                        if (-iVar21 <= iVar28) goto LAB_0010190e;
                      }
                      else if (-iVar28 == iVar21 || -iVar21 < iVar28) goto LAB_00101868;
                      iVar28 = iVar28 + 1;
                    } while( true );
                  }
                  uVar10 = (int)puVar20 - (int)puVar19;
                  goto LAB_0010186c;
                }
                uVar10 = (int)puVar20 - (int)puVar19;
                iVar29 = *piVar18;
                iVar21 = *(int *)(iVar29 + 0x7c);
                goto LAB_001014da;
              }
              goto LAB_0010187c;
            }
            uVar10 = (int)puVar20 - (int)puVar19;
            goto LAB_001014da;
          }
        case 0x12:
switchD_00100e58_caseD_12:
          uVar10 = (int)puVar20 - (int)puVar19;
          iVar21 = (int)puVar19 - (int)puVar7;
          break;
        case 0x10:
          uVar22 = local_4c - 6;
          uVar10 = *(uint *)(*piVar18 + 0x78);
          iVar21 = *(int *)(*piVar18 + 0x7c);
          if (uVar22 != iVar21 * uVar10) {
            av_log(param_1,0x10,
                   "In chunk FLI_COPY : source data (%d bytes) has incorrect size, skipping chunk\n"
                   ,uVar22);
            if (uVar22 < (uint)((int)puVar20 - (int)puVar19)) {
              puVar19 = (uint *)((int)puVar19 + uVar22);
            }
            else {
              puVar19 = (uint *)(((int)puVar20 - (int)puVar19) + (int)puVar19);
            }
LAB_0010140c:
            iVar21 = (int)puVar19 - (int)puVar7;
            goto LAB_00101412;
          }
          if (0 < *(int *)(piVar18[1] + 0x20) * iVar21) {
            iVar21 = 0;
            puVar33 = puVar19;
            while( true ) {
              uVar22 = (int)puVar20 - (int)puVar33;
              if (uVar10 <= (uint)((int)puVar20 - (int)puVar33)) {
                uVar22 = uVar10;
              }
              puVar19 = (uint *)((int)puVar33 + uVar22);
              memcpy((void *)((int)pvVar13 + iVar21),puVar33,uVar22);
              iVar21 = iVar21 + *(int *)(piVar18[1] + 0x20);
              if (*(int *)(*piVar18 + 0x7c) * *(int *)(piVar18[1] + 0x20) <= iVar21) break;
              uVar10 = *(uint *)(*piVar18 + 0x78);
              puVar33 = puVar19;
            }
          }
          goto switchD_00100e58_caseD_12;
        }
LAB_00100e94:
        uVar22 = iVar3 - iVar21;
        if (0 < (int)uVar22) {
          if (uVar10 < uVar22) {
            puVar19 = (uint *)((int)puVar19 + uVar10);
          }
          else {
            puVar19 = (uint *)((int)puVar19 + uVar22);
          }
LAB_00100ea4:
          uVar10 = (int)puVar20 - (int)puVar19;
        }
LAB_00100ea8:
        uVar14 = uVar14 - local_4c;
        uVar17 = uVar17 - 1;
        puVar33 = puVar19;
      } while (0 < (int)uVar17 && 5 < uVar14);
    }
    if (2 < uVar10) {
      av_log(param_1,0x10,"Processed FLI chunk where chunk size = %d and final chunk ptr = %d\n",
             uVar12,uVar12 - uVar10);
    }
    memcpy(*(void **)(piVar18[1] + 4),piVar18 + 2,0x400);
    if (piVar18[0x102] == 0) {
      iVar3 = piVar18[1];
    }
    else {
      iVar3 = piVar18[1];
      *(undefined4 *)(iVar3 + 0x130) = 1;
      piVar18[0x102] = 0;
    }
  }
  else {
    if ((uVar17 & 0xfffffffd) != 0x2c) {
      if (uVar17 == 3) {
        av_log(param_1,0x10,"24Bpp FLC Unsupported due to lack of test files.\n");
        return 0xbaa8beb0;
      }
      av_log(param_1,0x10,"Unknown FLC format, my science cannot explain how this happened.\n");
      return 0xdeb8aabe;
    }
    piVar18 = (int *)param_1[0xf];
    if ((int)uVar12 < 0) {
LAB_00101dfc:
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar17 = FUN_003409a8(param_1,piVar18[1]);
    if ((int)uVar17 < 0) {
      return uVar17;
    }
    puVar27 = (uint *)((int)puVar7 + uVar12);
    pvVar13 = *(void **)piVar18[1];
    if ((int)uVar12 < 4) {
      uVar17 = uVar12;
    }
    else {
      uVar17 = uVar12 - 4;
    }
    uVar14 = ((undefined4 *)piVar18[1])[8] * *(int *)(*piVar18 + 0x7c);
    if ((int)uVar12 < 4) {
      local_54 = 0;
      puVar20 = puVar7;
    }
    else {
      puVar20 = puVar7 + 1;
      local_54 = *puVar7;
    }
    if (uVar17 < 3) {
      puVar8 = (ushort *)((int)puVar20 + uVar17);
    }
    else {
      puVar8 = (ushort *)((int)puVar20 + 2);
    }
    uVar17 = (int)puVar27 - (int)puVar8;
    if ((int)uVar17 < 2) {
      if (uVar17 < 9) {
        puVar20 = (uint *)((int)puVar8 + uVar17);
      }
      else {
        puVar20 = (uint *)(puVar8 + 4);
      }
      uVar17 = (int)puVar27 - (int)puVar20;
    }
    else {
      if (uVar12 <= local_54) {
        local_54 = uVar12;
      }
      local_34 = (uint)*puVar8;
      uVar17 = (int)puVar27 - (int)(puVar8 + 1);
      if (uVar17 < 9) {
        puVar20 = (uint *)((int)(puVar8 + 1) + uVar17);
      }
      else {
        puVar20 = (uint *)(puVar8 + 5);
      }
      local_54 = local_54 - 0x10;
      uVar17 = (int)puVar27 - (int)puVar20;
      if ((local_34 != 0 && local_54 != 0) && (3 < uVar17)) {
        do {
          if ((int)uVar17 < 4) {
            uVar17 = (int)puVar27 - (int)puVar20;
            iVar3 = -4;
            local_50 = 0;
            puVar33 = puVar20;
            if (1 < (int)uVar17) goto LAB_00100c7a;
LAB_00100d5a:
            uVar34 = 0;
LAB_00100d5c:
            av_log(param_1,0x10,"Unrecognized chunk type: %d\n",uVar34);
            goto LAB_00100ce4;
          }
          puVar33 = puVar20 + 1;
          local_50 = *puVar20;
          if (local_54 < local_50) {
            av_log(param_1,0x18,"Invalid chunk_size = %u > frame_size = %u\n",local_50,local_54);
            local_50 = local_54;
          }
          uVar17 = (int)puVar27 - (int)puVar33;
          iVar3 = local_50 - 4;
          puVar20 = puVar33;
          if ((int)uVar17 < 2) goto LAB_00100d5a;
LAB_00100c7a:
          puVar20 = (uint *)((int)puVar33 + 2);
          uVar34 = (ushort)*puVar33;
          pbVar9 = (byte *)((int)puVar33 + (iVar3 - (int)puVar7));
          switch(uVar34) {
          default:
            uVar17 = (int)puVar27 - (int)puVar20;
            goto LAB_00100d5c;
          case 7:
          case 0x1b:
            uVar17 = (int)puVar27 - (int)puVar20;
            if (1 < (int)uVar17) {
              local_40 = (uint)*(ushort *)((int)puVar33 + 2);
              puVar20 = puVar33 + 1;
              if ((local_40 == 0) || ((int)pbVar9 <= (int)((int)puVar20 + (1 - (int)puVar7)))) {
                uVar17 = (int)puVar27 - (int)puVar20;
              }
              else {
                local_5c = 0;
                puVar33 = puVar20;
                do {
                  uVar17 = (int)puVar27 - (int)puVar33;
                  if ((int)uVar17 < 2) {
                    if (uVar14 < local_5c) {
LAB_00100fcc:
                      av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",local_5c,
                             uVar14);
                      return 0xbebbb1b7;
                    }
                    puVar20 = puVar33;
LAB_00101a96:
                    local_40 = local_40 - 1;
                    iVar3 = *(int *)(piVar18[1] + 0x20);
                    if (local_40 == 0) break;
                  }
                  else {
                    puVar20 = (uint *)((int)puVar33 + 2);
                    iVar3 = (int)(short)(ushort)*puVar33;
                    if (-1 < iVar3) {
                      if (uVar14 < local_5c) goto LAB_00100fcc;
                      iVar21 = *piVar18;
                      if ((iVar3 != 0) && ((int)((int)puVar20 + (1 - (int)puVar7)) < (int)pbVar9)) {
                        iVar29 = 0;
                        uVar10 = local_5c;
                        puVar33 = puVar20;
                        do {
                          puVar20 = puVar33;
                          if ((int)puVar27 - (int)puVar33 < 1) {
LAB_00101b1c:
                            iVar16 = 0;
                            uVar22 = 0;
LAB_00101ab2:
                            if ((int)pbVar9 < (int)((int)puVar20 + (iVar16 - (int)puVar7))) {
                              uVar17 = (int)puVar27 - (int)puVar20;
                              goto LAB_00101a96;
                            }
                            if (uVar14 < iVar16 + uVar10) {
                              av_log(iVar21,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                                     iVar16 + uVar10,uVar14);
                              return 0xbebbb1b7;
                            }
                            uVar17 = (int)puVar27 - (int)puVar20;
                            if (uVar22 != 0) {
                              puVar26 = (ushort *)((int)pvVar13 + uVar22 * 2 + (uVar10 - 2));
                              puVar8 = (ushort *)((uVar10 - 2) + (int)pvVar13);
                              uVar17 = (int)puVar27 - (int)puVar20;
                              do {
                                while ((int)uVar17 < 2) {
                                  puVar8 = puVar8 + 1;
                                  *puVar8 = 0;
                                  if (puVar26 == puVar8) goto LAB_00101b14;
                                }
                                puVar33 = (uint *)((int)puVar20 + 2);
                                uVar17 = (int)puVar27 - (int)puVar33;
                                puVar8 = puVar8 + 1;
                                *puVar8 = (ushort)*puVar20;
                                puVar20 = puVar33;
                              } while (puVar8 != puVar26);
LAB_00101b14:
                              uVar10 = uVar10 + uVar22 * 2;
                            }
                          }
                          else {
                            puVar20 = (uint *)((int)puVar33 + 1);
                            uVar10 = (short)(ushort)(byte)*puVar33 * 2 + uVar10;
                            if ((int)puVar27 - (int)puVar20 < 1) goto LAB_00101b1c;
                            uVar22 = (uint)(char)*(byte *)((int)puVar33 + 1);
                            puVar20 = (uint *)((int)puVar33 + 2);
                            if (-1 < (int)uVar22) {
                              iVar16 = uVar22 << 1;
                              goto LAB_00101ab2;
                            }
                            uVar17 = uVar10 + uVar22 * -2;
                            if ((int)puVar27 - (int)puVar20 < 2) {
                              uVar34 = 0;
                            }
                            else {
                              uVar34 = *(ushort *)((int)puVar33 + 2);
                              puVar20 = puVar33 + 1;
                            }
                            if (uVar14 < uVar17) {
                              av_log(iVar21,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                                     uVar17,uVar14);
                              return 0xbebbb1b7;
                            }
                            puVar8 = (ushort *)((int)pvVar13 + (uVar10 - 2));
                            do {
                              puVar8 = puVar8 + 1;
                              *puVar8 = uVar34;
                            } while ((ushort *)((int)pvVar13 + uVar22 * -2 + (uVar10 - 2)) != puVar8
                                    );
                            uVar10 = uVar10 + 2 + ~uVar22 * 2;
                            uVar17 = (int)puVar27 - (int)puVar20;
                          }
                          iVar29 = iVar29 + 1;
                          if ((iVar3 == iVar29) ||
                             (puVar33 = puVar20,
                             (int)pbVar9 <= (int)((int)puVar20 + (1 - (int)puVar7))))
                          goto LAB_00101a96;
                        } while( true );
                      }
                      uVar17 = (int)puVar27 - (int)puVar20;
                      goto LAB_00101a96;
                    }
                    uVar17 = (int)puVar27 - (int)puVar20;
                    iVar3 = *(int *)(piVar18[1] + 0x20) * (int)(short)-(ushort)*puVar33;
                  }
                  local_5c = local_5c + iVar3;
                  puVar33 = puVar20;
                } while ((int)((int)puVar20 + (1 - (int)puVar7)) < (int)pbVar9);
              }
            }
            break;
          case 0xc:
            av_log(param_1,0x10,"Unexpected FLI_LC chunk in non-palettized FLC\n");
          case 4:
          case 0xb:
          case 0x12:
            uVar17 = local_50 - 6;
            if ((uint)((int)puVar27 - (int)puVar20) < uVar17) {
              uVar17 = (int)puVar27 - (int)puVar20;
            }
            puVar20 = (uint *)((int)puVar20 + uVar17);
            uVar17 = (int)puVar27 - (int)puVar20;
            break;
          case 0xd:
            uVar17 = (int)puVar27 - (int)puVar20;
            memset(pvVar13,0,*(int *)(*piVar18 + 0x7c) * *(int *)(piVar18[1] + 0x20));
            break;
          case 0xf:
            iVar21 = *piVar18;
            iVar3 = *(int *)(iVar21 + 0x7c);
            if (0 < iVar3) {
              local_40 = 0;
              local_60 = (uint *)0x0;
LAB_001012aa:
              if ((uint)((int)puVar27 - (int)puVar20) < 2) {
                puVar20 = (uint *)((int)puVar20 + ((int)puVar27 - (int)puVar20));
              }
              else {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              iVar29 = *(int *)(iVar21 + 0x78) * 2;
              if (0 < iVar29) {
                iVar16 = (int)puVar20 - (int)puVar7;
                uVar10 = local_40;
                puVar33 = param_1;
                if (iVar16 < (int)pbVar9) {
LAB_001012d0:
                  if ((int)puVar27 - (int)puVar20 < 1) {
                    iVar3 = 0;
                    iVar21 = 0;
                  }
                  else {
                    puVar19 = (uint *)((int)puVar20 + 1);
                    iVar21 = (int)(char)(byte)*puVar20;
                    if (0 < iVar21) {
                      iVar3 = (int)puVar27 - (int)puVar19;
                      if (iVar3 < 1) {
                        puVar20 = puVar19;
                      }
                      if (puVar27 != puVar19 && -1 < iVar3) {
                        puVar33 = (uint *)(uint)*(byte *)((int)puVar20 + 1);
                      }
                      if (iVar3 < 1) {
                        puVar33 = (uint *)0x0;
                      }
                      if (puVar27 != puVar19 && -1 < iVar3) {
                        puVar20 = (uint *)((int)puVar20 + 2);
                      }
                      if (uVar14 < iVar21 + uVar10) {
                        av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                               iVar21 + uVar10,uVar14);
                        return 0xbebbb1b7;
                      }
                      iVar3 = iVar29 + uVar10;
                      iVar16 = 1;
                      puVar30 = (undefined1 *)(uVar10 + -1 + (int)pvVar13);
                      do {
                        uVar10 = (iVar3 + 1) - iVar29;
                        iVar29 = iVar29 + -1;
                        puVar30 = puVar30 + 1;
                        *puVar30 = (char)puVar33;
                        if (iVar29 < 0) {
                          av_log(param_1,0x10,"pixel_countdown < 0 (%d) (linea%d)\n",iVar29,local_60
                                );
                          if (iVar21 <= iVar16) {
                            uVar17 = (int)puVar27 - (int)puVar20;
                            iVar21 = *piVar18;
                            iVar3 = *(int *)(iVar21 + 0x7c);
                            goto LAB_0010135a;
                          }
                        }
                        else if (iVar21 <= iVar16) goto LAB_001016c2;
                        iVar16 = iVar16 + 1;
                      } while( true );
                    }
                    iVar3 = -iVar21;
                    iVar16 = (int)puVar19 - (int)puVar7;
                    puVar20 = puVar19;
                  }
                  if (iVar16 - iVar21 <= (int)pbVar9) {
                    if (uVar14 < uVar10 - iVar21) {
                      av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                             uVar10 - iVar21,uVar14);
                      return 0xbebbb1b7;
                    }
                    if (iVar21 != 0) {
                      iVar21 = iVar29 + uVar10;
                      iVar16 = 1;
                      puVar33 = (uint *)(uVar10 + -1 + (int)pvVar13);
                      do {
                        uVar17 = (int)puVar27 - (int)puVar20;
                        if ((int)uVar17 < 1) {
                          bVar6 = 0;
                        }
                        else {
                          bVar6 = (byte)*puVar20;
                          uVar17 = (int)puVar27 - ((int)puVar20 + 1);
                          puVar20 = (uint *)((int)puVar20 + 1);
                        }
                        puVar33 = (uint *)((int)puVar33 + 1);
                        *(byte *)puVar33 = bVar6;
                        uVar10 = (iVar21 + 1) - iVar29;
                        iVar29 = iVar29 + -1;
                        if (iVar29 < 0) {
                          av_log(param_1,0x10,"pixel_countdown < 0 (%d) at line %d\n",iVar29,
                                 local_60);
                          if (iVar3 <= iVar16) {
                            iVar21 = *piVar18;
                            iVar3 = *(int *)(iVar21 + 0x7c);
                            goto LAB_0010135a;
                          }
                        }
                        else if (iVar3 <= iVar16) goto LAB_001016ce;
                        iVar16 = iVar16 + 1;
                      } while( true );
                    }
                    uVar17 = (int)puVar27 - (int)puVar20;
                    goto LAB_001016d4;
                  }
                  uVar17 = (int)puVar27 - (int)puVar20;
                  iVar21 = *piVar18;
                  iVar3 = *(int *)(iVar21 + 0x7c);
                  goto LAB_0010135a;
                }
              }
              uVar17 = (int)puVar27 - (int)puVar20;
              goto LAB_0010135a;
            }
            goto LAB_00101d32;
          case 0x10:
          case 0x1a:
            uVar17 = local_50 - 6;
            iVar21 = *(int *)(*piVar18 + 0x78);
            iVar3 = *(int *)(*piVar18 + 0x7c);
            if ((uint)(iVar3 * iVar21 * 2) < uVar17) {
              av_log(param_1,0x10,
                     "In chunk FLI_COPY : source data (%d bytes) bigger than image, skipping chunk\n"
                     ,uVar17);
              uVar10 = (int)puVar27 - (int)puVar20;
              if (uVar17 < uVar10) {
                uVar10 = uVar17;
              }
              puVar20 = (uint *)((int)puVar20 + uVar10);
              uVar17 = (int)puVar27 - (int)puVar20;
            }
            else {
              iVar29 = *(int *)(piVar18[1] + 0x20);
              iVar3 = iVar3 * iVar29;
              if (iVar3 < 1) goto LAB_00101d32;
              iVar16 = 0;
              puVar8 = (ushort *)((int)pvVar13 + iVar21 * 2 + -2);
              do {
                if (iVar21 < 1) {
                  uVar17 = (int)puVar27 - (int)puVar20;
                }
                else {
                  puVar26 = (ushort *)((int)pvVar13 + iVar16 + -2);
                  do {
                    uVar17 = (int)puVar27 - (int)puVar20;
                    while (1 < (int)uVar17) {
                      puVar33 = (uint *)((int)puVar20 + 2);
                      uVar17 = (int)puVar27 - (int)puVar33;
                      puVar26 = puVar26 + 1;
                      *puVar26 = (ushort)*puVar20;
                      puVar20 = puVar33;
                      if (puVar26 == puVar8) goto LAB_00101bba;
                    }
                    puVar26 = puVar26 + 1;
                    *puVar26 = 0;
                  } while (puVar8 != puVar26);
                }
LAB_00101bba:
                iVar16 = iVar16 + iVar29;
                puVar8 = (ushort *)((int)puVar8 + iVar29);
              } while (iVar16 < iVar3);
            }
            break;
          case 0x19:
            iVar21 = *piVar18;
            iVar3 = *(int *)(iVar21 + 0x7c);
            if (0 < iVar3) {
              local_2c = 0;
              local_30 = 0;
LAB_001011d8:
              iVar29 = *(int *)(iVar21 + 0x78);
              if ((uint)((int)puVar27 - (int)puVar20) < 2) {
                puVar20 = (uint *)((int)puVar20 + ((int)puVar27 - (int)puVar20));
              }
              else {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              if ((0 < iVar29) && (iVar16 = (int)puVar20 - (int)puVar7, iVar16 < (int)pbVar9)) {
                iVar3 = local_30;
LAB_001011fe:
                if ((int)puVar27 - (int)puVar20 < 1) {
                  iVar21 = 0;
                  iVar28 = 0;
                  iVar23 = 0;
                }
                else {
                  puVar33 = (uint *)((int)puVar20 + 1);
                  iVar23 = (int)(char)(byte)*puVar20;
                  if (0 < iVar23) {
                    uVar17 = iVar3 + iVar23 * 2;
                    if ((int)puVar27 - (int)puVar33 < 2) {
                      uVar32 = 0;
                      puVar20 = puVar33;
                    }
                    else {
                      uVar32 = *(undefined2 *)((int)puVar20 + 1);
                      puVar20 = (uint *)((int)puVar20 + 3);
                    }
                    if (uVar14 < uVar17) {
                      av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",uVar17,
                             uVar14);
                      return 0xbebbb1b7;
                    }
                    iVar21 = iVar3 + -2 + (int)pvVar13;
                    iVar16 = 1;
                    do {
                      iVar29 = iVar29 + -1;
                      *(undefined2 *)(iVar21 + 2) = uVar32;
                      iVar3 = (iVar21 + 4) - (int)pvVar13;
                      iVar21 = iVar21 + 2;
                      if (iVar29 < 0) {
                        av_log(param_1,0x10,"pixel_countdown < 0 (%d)\n",iVar29);
                        if (iVar23 <= iVar16) goto LAB_00101270;
                      }
                      else if (iVar23 <= iVar16) goto LAB_001016e8;
                      iVar16 = iVar16 + 1;
                    } while( true );
                  }
                  iVar21 = iVar23 * -2;
                  iVar16 = (int)puVar33 - (int)puVar7;
                  iVar28 = -iVar23;
                  puVar20 = puVar33;
                }
                if (iVar16 + iVar21 <= (int)pbVar9) {
                  if (uVar14 < (uint)(iVar21 + iVar3)) {
                    av_log(*piVar18,0x10,"Invalid pixel_ptr = %d > pixel_limit = %d\n",
                           iVar21 + iVar3,uVar14);
                    return 0xbebbb1b7;
                  }
                  if (iVar23 != 0) {
                    iVar21 = 1;
                    puVar8 = (ushort *)(iVar3 + -2 + (int)pvVar13);
                    do {
                      uVar17 = (int)puVar27 - (int)puVar20;
                      iVar3 = (int)puVar8 + (4 - (int)pvVar13);
                      puVar8 = puVar8 + 1;
                      if ((int)uVar17 < 2) {
                        uVar34 = 0;
                      }
                      else {
                        uVar34 = (ushort)*puVar20;
                        uVar17 = (int)puVar27 - ((int)puVar20 + 2);
                        puVar20 = (uint *)((int)puVar20 + 2);
                      }
                      iVar29 = iVar29 + -1;
                      *puVar8 = uVar34;
                      if (iVar29 < 0) {
                        av_log(param_1,0x10,"pixel_countdown < 0 (%d)\n",iVar29);
                        if (iVar28 <= iVar21) goto LAB_00101700;
                      }
                      else if (iVar28 <= iVar21) goto LAB_001016ec;
                      iVar21 = iVar21 + 1;
                    } while( true );
                  }
                  uVar17 = (int)puVar27 - (int)puVar20;
                  goto LAB_001016f8;
                }
LAB_00101270:
                uVar17 = (int)puVar27 - (int)puVar20;
                iVar21 = *piVar18;
                iVar3 = *(int *)(iVar21 + 0x7c);
                goto LAB_0010127a;
              }
              uVar17 = (int)puVar27 - (int)puVar20;
              goto LAB_0010127a;
            }
LAB_00101d32:
            uVar17 = (int)puVar27 - (int)puVar20;
          }
LAB_00100ce4:
          local_54 = local_54 - local_50;
          local_34 = local_34 - 1;
        } while ((!((int)local_34 < 1 || local_54 == 0)) && (3 < uVar17));
      }
    }
    if (uVar17 != 1 && puVar27 != puVar20) {
      av_log(param_1,0x10,"Processed FLI chunk where chunk size = %d and final chunk ptr = %d\n",
             uVar12,(int)puVar20 - (int)puVar7);
    }
    iVar3 = piVar18[1];
  }
  uVar17 = av_frame_ref(param_2,iVar3);
  if (-1 < (int)uVar17) {
    *param_3 = 1;
    uVar17 = uVar12;
  }
  return uVar17;
LAB_0010185c:
  uVar10 = (int)puVar20 - (int)puVar19;
LAB_00101868:
  if (iVar16 == 0) goto LAB_0010190e;
LAB_0010186c:
  if (iVar3 <= (int)puVar19 - (int)puVar7) goto LAB_0010190e;
  puVar33 = puVar19;
  if ((int)uVar10 < 1) goto LAB_0010187c;
  goto LAB_00101456;
LAB_0010190e:
  iVar29 = *piVar18;
  iVar21 = *(int *)(iVar29 + 0x7c);
LAB_001014da:
  local_68 = local_68 + 1;
  local_34 = local_34 + *(int *)(piVar18[1] + 0x20);
  if (iVar21 <= (int)local_68) goto LAB_001014ee;
  goto LAB_0010142a;
LAB_001016e8:
  uVar17 = (int)puVar27 - (int)puVar20;
LAB_001016ec:
  if (iVar29 == 0) goto LAB_00101700;
  iVar16 = (int)puVar20 - (int)puVar7;
LAB_001016f8:
  if ((int)pbVar9 <= iVar16) goto LAB_00101700;
  goto LAB_001011fe;
LAB_00101700:
  iVar21 = *piVar18;
  iVar3 = *(int *)(iVar21 + 0x7c);
LAB_0010127a:
  local_2c = local_2c + 1;
  local_30 = local_30 + *(int *)(piVar18[1] + 0x20);
  if (iVar3 <= local_2c) goto LAB_00100ce4;
  goto LAB_001011d8;
LAB_001016c2:
  uVar17 = (int)puVar27 - (int)puVar20;
LAB_001016ce:
  if (iVar29 == 0) goto LAB_001016dc;
  iVar16 = (int)puVar20 - (int)puVar7;
LAB_001016d4:
  if ((int)pbVar9 <= iVar16) goto LAB_001016dc;
  goto LAB_001012d0;
LAB_001016dc:
  iVar21 = *piVar18;
  iVar3 = *(int *)(iVar21 + 0x7c);
LAB_0010135a:
  local_60 = (uint *)((int)local_60 + 1);
  local_40 = local_40 + *(int *)(piVar18[1] + 0x20);
  if (iVar3 <= (int)local_60) goto LAB_00100ce4;
  goto LAB_001012aa;
}
