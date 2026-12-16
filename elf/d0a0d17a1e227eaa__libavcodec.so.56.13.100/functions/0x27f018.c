// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、av_log、av_frame_new_side_data、memcpy、av_freep，使用字符串 "Adding %d MVs info to frame %d "，并访问全局量 DAT_004a8250，根据条件分支处理。
// 名称：FUN_0027f018
// 地址：0x27f018
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027f018(int param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6,
                 undefined4 *param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  undefined4 uVar36;
  int iVar37;
  undefined4 uVar38;
  bool bVar39;
  uint *local_104;
  undefined1 *local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  uint *local_ec;
  int local_e4;
  int local_e0;
  undefined4 local_d0;
  int local_cc;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_8c;
  int local_88;
  int local_7c;
  undefined1 auStack_30 [4];
  void *local_2c [2];

  if (*(int *)(param_1 + 0x5c) << 3 < 0) {
    if (param_4 == 0) {
      return;
    }
    if (*param_6 != 0) {
      bVar39 = (*(uint *)(param_1 + 0x30) & 0xfffffffb) == 0x18;
      if (bVar39) {
        iVar26 = 2;
      }
      else {
        iVar26 = 1;
      }
      uVar22 = (uint)bVar39;
      if (0xaaaaa9 < (uint)(param_9 * param_8)) {
        return;
      }
      iVar25 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
      local_2c[0] = (void *)av_malloc(param_9 * param_8 * 0xc0);
      if (local_2c[0] == (void *)0x0) {
        return;
      }
      if (0 < param_9) {
        iVar32 = 0;
        local_8c = 0;
        iVar13 = param_8 << iVar26;
        local_88 = 0;
        if (iVar25 != 0x1c) {
          iVar13 = iVar13 + 1;
        }
        local_7c = 0;
        uVar34 = param_11 + 1;
        local_a4 = param_8 << 1;
        local_cc = 4;
        local_ac = 0xc;
        local_a8 = 8;
        do {
          if (0 < param_8) {
            iVar29 = 8;
            iVar35 = local_88 * 2;
            iVar25 = iVar35 + 1;
            local_104 = (uint *)local_88;
            local_ec = (uint *)(param_4 + local_8c * 4);
            do {
              uVar8 = *local_ec;
              sVar2 = (short)iVar29;
              sVar1 = sVar2 + -4;
              local_f8._0_2_ = sVar2 + 4;
              if ((uVar8 & 0x60) == 0) {
                uVar10 = 0x10;
              }
              else {
                uVar10 = 8;
              }
              if ((uVar8 & 0x50) == 0) {
                uVar11 = 0x10;
              }
              else {
                uVar11 = 8;
              }
              iVar14 = (iVar13 + iVar35 << uVar22) * 4;
              iVar15 = (iVar13 + iVar25 << uVar22) * 4;
              iVar33 = iVar29 + 4;
              uVar16 = uVar8 & 0x80;
              iVar17 = ((int)local_104 << iVar26) * 4;
              iVar18 = (iVar35 << uVar22) * 4;
              iVar19 = (iVar25 << uVar22) * 4;
              iVar20 = iVar29 + -4;
              iVar21 = 0;
              while( true ) {
                if ((0x3000 << (iVar21 << 1) & uVar8) != 0) {
                  if ((uVar8 & 0x40) == 0) {
                    if ((uVar8 & 0x10) == 0) {
                      if ((uVar8 & 0x20) == 0) {
                        iVar27 = ((int)*(short *)(param_6[iVar21] + iVar17) >> (uVar34 & 0xff)) +
                                 iVar29;
                        iVar5 = ((int)*(short *)(param_6[iVar21] + iVar17 + 2) >> (uVar34 & 0xff)) +
                                local_a8;
                        if (iVar29 != iVar27 || local_a8 != iVar5) {
                          iVar37 = iVar32 * 0x18;
                          iVar32 = iVar32 + 1;
                          iVar31 = iVar21;
                          if (iVar21 == 0) {
                            iVar31 = -1;
                          }
                          *(short *)((int)local_2c[0] + iVar37 + 8) = (short)iVar5;
                          *(undefined1 *)((int)local_2c[0] + iVar37 + 4) = uVar10;
                          *(short *)((int)local_2c[0] + iVar37 + 10) = sVar2;
                          *(undefined1 *)((int)local_2c[0] + iVar37 + 5) = uVar11;
                          *(short *)((int)local_2c[0] + iVar37 + 6) = (short)iVar27;
                          *(undefined2 *)((int)local_2c[0] + iVar37 + 0xc) = (undefined2)local_a8;
                          *(int *)((int)local_2c[0] + iVar37) = iVar31;
                          *(undefined8 *)((int)local_2c[0] + iVar37 + 0x10) = 0;
                        }
                      }
                      else {
                        iVar27 = param_6[iVar21];
                        iVar5 = (int)*(short *)(iVar27 + iVar18 + 2) >> (uVar34 & 0xff);
                        if (uVar16 != 0) {
                          iVar5 = iVar5 << 1;
                        }
                        iVar37 = iVar32 * 0x18;
                        iVar31 = ((int)*(short *)(iVar27 + iVar18) >> (uVar34 & 0xff)) + iVar20;
                        piVar7 = (int *)((int)local_2c[0] + iVar37);
                        if (iVar31 != iVar20 || local_a8 != iVar5 + local_a8) {
                          iVar32 = iVar32 + 1;
                          *(undefined1 *)(piVar7 + 1) = uVar10;
                          *(short *)((int)piVar7 + 6) = (short)iVar31;
                          if (iVar21 != 0) {
                            iVar31 = iVar21;
                          }
                          *(short *)(piVar7 + 2) = (short)(iVar5 + local_a8);
                          if (iVar21 == 0) {
                            iVar31 = -1;
                          }
                          *(undefined1 *)((int)piVar7 + 5) = uVar11;
                          *(short *)((int)piVar7 + 10) = sVar1;
                          *(undefined2 *)(piVar7 + 3) = (undefined2)local_a8;
                          *(int *)((int)local_2c[0] + iVar37) = iVar31;
                          piVar7[4] = 0;
                          piVar7[5] = 0;
                          piVar7 = (int *)((int)local_2c[0] + iVar37 + 0x18);
                        }
                        iVar5 = (int)*(short *)(iVar27 + iVar19 + 2) >> (uVar34 & 0xff);
                        if (uVar16 != 0) {
                          iVar5 = iVar5 << 1;
                        }
                        iVar27 = ((int)*(short *)(iVar27 + iVar19) >> (uVar34 & 0xff)) + iVar33;
                        if (iVar27 != iVar33 || local_a8 != iVar5 + local_a8) {
                          *(short *)((int)piVar7 + 6) = (short)iVar27;
                          iVar32 = iVar32 + 1;
                          iVar27 = iVar21;
                          if (iVar21 == 0) {
                            iVar27 = -1;
                          }
                          *(undefined1 *)(piVar7 + 1) = uVar10;
                          *(short *)(piVar7 + 2) = (short)(iVar5 + local_a8);
                          *(undefined1 *)((int)piVar7 + 5) = uVar11;
                          *(short *)((int)piVar7 + 10) = (short)local_f8;
                          piVar7[4] = 0;
                          piVar7[5] = 0;
                          *piVar7 = iVar27;
                          *(undefined2 *)(piVar7 + 3) = (undefined2)local_a8;
                        }
                      }
                    }
                    else {
                      iVar27 = param_6[iVar21];
                      iVar5 = (int)*(short *)(iVar27 + iVar18 + 2) >> (uVar34 & 0xff);
                      if (uVar16 != 0) {
                        iVar5 = iVar5 << 1;
                      }
                      iVar37 = iVar32 * 0x18;
                      iVar31 = ((int)*(short *)(iVar27 + iVar18) >> (uVar34 & 0xff)) + iVar29;
                      piVar7 = (int *)((int)local_2c[0] + iVar37);
                      if (iVar29 != iVar31 || local_cc != iVar5 + local_cc) {
                        *(short *)(piVar7 + 2) = (short)(iVar5 + local_cc);
                        iVar32 = iVar32 + 1;
                        *(undefined1 *)(piVar7 + 1) = uVar10;
                        *(short *)((int)piVar7 + 10) = sVar2;
                        *(undefined1 *)((int)piVar7 + 5) = uVar11;
                        *(short *)((int)piVar7 + 6) = (short)iVar31;
                        if (iVar21 != 0) {
                          iVar31 = iVar21;
                        }
                        *(undefined2 *)(piVar7 + 3) = (undefined2)local_cc;
                        if (iVar21 == 0) {
                          iVar31 = -1;
                        }
                        *(int *)((int)local_2c[0] + iVar37) = iVar31;
                        piVar7[4] = 0;
                        piVar7[5] = 0;
                        piVar7 = (int *)((int)local_2c[0] + iVar37 + 0x18);
                      }
                      iVar5 = (int)*(short *)(iVar27 + iVar14 + 2) >> (uVar34 & 0xff);
                      if (uVar16 != 0) {
                        iVar5 = iVar5 << 1;
                      }
                      iVar27 = ((int)*(short *)(iVar27 + iVar14) >> (uVar34 & 0xff)) + iVar29;
                      if (iVar29 != iVar27 || local_ac != iVar5 + local_ac) {
                        *(short *)((int)piVar7 + 6) = (short)iVar27;
                        iVar32 = iVar32 + 1;
                        iVar27 = iVar21;
                        if (iVar21 == 0) {
                          iVar27 = -1;
                        }
                        *(undefined1 *)(piVar7 + 1) = uVar10;
                        *(short *)(piVar7 + 2) = (short)(iVar5 + local_ac);
                        *(undefined1 *)((int)piVar7 + 5) = uVar11;
                        *(short *)((int)piVar7 + 10) = sVar2;
                        piVar7[4] = 0;
                        piVar7[5] = 0;
                        *piVar7 = iVar27;
                        *(undefined2 *)(piVar7 + 3) = (undefined2)local_ac;
                      }
                    }
                  }
                  else {
                    iVar27 = param_6[iVar21];
                    iVar37 = iVar32 * 0x18;
                    iVar5 = ((int)*(short *)(iVar27 + iVar18) >> (uVar34 & 0xff)) + iVar20;
                    piVar7 = (int *)((int)local_2c[0] + iVar37);
                    iVar31 = ((int)*(short *)(iVar27 + iVar18 + 2) >> (uVar34 & 0xff)) + local_cc;
                    if (iVar5 != iVar20 || iVar31 != local_cc) {
                      *(short *)((int)piVar7 + 6) = (short)iVar5;
                      *(short *)(piVar7 + 2) = (short)iVar31;
                      if (iVar21 != 0) {
                        iVar5 = iVar21;
                      }
                      *(undefined1 *)(piVar7 + 1) = uVar10;
                      if (iVar21 == 0) {
                        iVar5 = -1;
                      }
                      iVar32 = iVar32 + 1;
                      *(undefined1 *)((int)piVar7 + 5) = uVar11;
                      *(short *)((int)piVar7 + 10) = sVar1;
                      *(undefined2 *)(piVar7 + 3) = (undefined2)local_cc;
                      *(int *)((int)local_2c[0] + iVar37) = iVar5;
                      piVar7[4] = 0;
                      piVar7[5] = 0;
                      piVar7 = (int *)((int)local_2c[0] + iVar37 + 0x18);
                    }
                    iVar31 = ((int)*(short *)(iVar27 + iVar19) >> (uVar34 & 0xff)) + iVar33;
                    iVar5 = local_cc + ((int)*(short *)(iVar27 + iVar19 + 2) >> (uVar34 & 0xff));
                    if (iVar31 != iVar33 || iVar5 != local_cc) {
                      piVar7[4] = 0;
                      piVar7[5] = 0;
                      iVar32 = iVar32 + 1;
                      iVar37 = iVar21;
                      if (iVar21 == 0) {
                        iVar37 = -1;
                      }
                      *(undefined1 *)(piVar7 + 1) = uVar10;
                      *(short *)((int)piVar7 + 6) = (short)iVar31;
                      *(short *)(piVar7 + 2) = (short)iVar5;
                      *(undefined1 *)((int)piVar7 + 5) = uVar11;
                      *piVar7 = iVar37;
                      *(short *)((int)piVar7 + 10) = (short)local_f8;
                      *(undefined2 *)(piVar7 + 3) = (undefined2)local_cc;
                      piVar7 = (int *)(iVar32 * 0x18 + (int)local_2c[0]);
                    }
                    iVar31 = ((int)*(short *)(iVar27 + iVar14) >> (uVar34 & 0xff)) + iVar20;
                    iVar5 = local_ac + ((int)*(short *)(iVar27 + iVar14 + 2) >> (uVar34 & 0xff));
                    if (iVar31 != iVar20 || iVar5 != local_ac) {
                      piVar7[4] = 0;
                      piVar7[5] = 0;
                      iVar32 = iVar32 + 1;
                      iVar37 = iVar21;
                      if (iVar21 == 0) {
                        iVar37 = -1;
                      }
                      *(undefined1 *)(piVar7 + 1) = uVar10;
                      *(short *)((int)piVar7 + 6) = (short)iVar31;
                      *(short *)(piVar7 + 2) = (short)iVar5;
                      *(undefined1 *)((int)piVar7 + 5) = uVar11;
                      *piVar7 = iVar37;
                      *(short *)((int)piVar7 + 10) = sVar1;
                      *(undefined2 *)(piVar7 + 3) = (undefined2)local_ac;
                      piVar7 = (int *)(iVar32 * 0x18 + (int)local_2c[0]);
                    }
                    iVar5 = ((int)*(short *)(iVar27 + iVar15) >> (uVar34 & 0xff)) + iVar33;
                    iVar27 = ((int)*(short *)(iVar27 + iVar15 + 2) >> (uVar34 & 0xff)) + local_ac;
                    if (iVar5 != iVar33 || iVar27 != local_ac) {
                      *(short *)((int)piVar7 + 6) = (short)iVar5;
                      iVar32 = iVar32 + 1;
                      iVar5 = iVar21;
                      if (iVar21 == 0) {
                        iVar5 = -1;
                      }
                      *(undefined1 *)(piVar7 + 1) = uVar10;
                      piVar7[4] = 0;
                      piVar7[5] = 0;
                      *(short *)(piVar7 + 2) = (short)iVar27;
                      *(undefined1 *)((int)piVar7 + 5) = uVar11;
                      *piVar7 = iVar5;
                      *(short *)((int)piVar7 + 10) = (short)local_f8;
                      *(undefined2 *)(piVar7 + 3) = (undefined2)local_ac;
                    }
                  }
                }
                if (iVar21 != 0) break;
                iVar21 = 1;
              }
              iVar35 = iVar35 + 2;
              iVar29 = iVar29 + 0x10;
              local_104 = (uint *)((int)local_104 + 1);
              iVar25 = iVar25 + 2;
              local_ec = local_ec + 1;
            } while (local_a4 != iVar35);
          }
          local_a4 = local_a4 + iVar13 * 2;
          local_7c = local_7c + 1;
          local_88 = local_88 + iVar13;
          local_8c = local_8c + param_10;
          local_a8 = local_a8 + 0x10;
          local_ac = local_ac + 0x10;
          local_cc = local_cc + 0x10;
        } while (param_9 != local_7c);
        if (iVar32 != 0) {
          av_log(param_1,0x30,"Adding %d MVs info to frame %d\n",iVar32,
                 *(undefined4 *)(param_1 + 0x1ac));
          iVar26 = av_frame_new_side_data(param_2,8,iVar32 * 0x18);
          if (iVar26 == 0) {
            return;
          }
          memcpy(*(void **)(iVar26 + 4),local_2c[0],iVar32 * 0x18);
        }
      }
      av_freep(local_2c);
    }
    if (*(int *)(param_1 + 0x2c8) != 0) {
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2c8) != 0 || param_4 == 0) {
    return;
  }
  if ((*(uint *)(*(int *)(param_1 + 0xc) + 0x10) & 0x80) == 0) {
    uVar22 = *(uint *)(param_1 + 0x2b0);
    if ((uVar22 & 0x98) != 0) {
      uVar23 = av_get_picture_type_char(param_2[0x16]);
      av_log(param_1,0x30,"New frame, type: %c\n",uVar23);
      if (0 < param_9) {
        local_104 = (uint *)0x0;
        iVar26 = param_8;
        do {
          if (0 < param_8) {
            iVar25 = iVar26 - param_8;
            do {
              iVar13 = *(int *)(param_1 + 0x2b0);
              if (iVar13 << 0x18 < 0) {
                bVar12 = *(byte *)(param_3 + iVar25);
                if (8 < bVar12) {
                  bVar12 = 9;
                }
                av_log(param_1,0x30,&DAT_004a8250,bVar12);
                iVar13 = *(int *)(param_1 + 0x2b0);
              }
              if (iVar13 << 0x1b < 0) {
                av_log(param_1,0x30,&DAT_004a8254,(int)*(char *)(param_5 + iVar25));
                iVar13 = *(int *)(param_1 + 0x2b0);
              }
              if (iVar13 << 0x1c < 0) {
                uVar22 = *(uint *)(param_4 + iVar25 * 4);
                if ((uVar22 & 4) == 0) {
                  if (((uVar22 & 7) == 0) || ((uVar22 & 0x200) == 0)) {
                    if ((uVar22 & 1) == 0) {
                      if ((uVar22 & 2) == 0) {
                        if ((uVar22 & 0x900) == 0x900) {
                          av_log(param_1,0x30,"d");
                        }
                        else if ((uVar22 & 0x100) == 0) {
                          if ((uVar22 & 0xc00) == 0xc00) {
                            av_log(param_1,0x30,"g");
                          }
                          else if ((uVar22 & 0x400) == 0) {
                            if ((uVar22 & 0x800) == 0) {
                              if ((uVar22 & 0xc000) == 0) {
                                av_log(param_1,0x30,&DAT_00509e50);
                              }
                              else if ((uVar22 & 0x3000) == 0) {
                                av_log(param_1,0x30,&DAT_004a8258);
                              }
                              else {
                                av_log(param_1,0x30,&DAT_00438f08);
                              }
                            }
                            else {
                              av_log(param_1,0x30,"S");
                            }
                          }
                          else {
                            av_log(param_1,0x30,&DAT_004e4d04);
                          }
                        }
                        else {
                          av_log(param_1,0x30,"D");
                        }
                      }
                      else {
                        av_log(param_1,0x30,"I");
                      }
                    }
                    else {
                      av_log(param_1,0x30,"i");
                    }
                  }
                  else {
                    av_log(param_1,0x30,"A");
                  }
                }
                else {
                  av_log(param_1,0x30,"P");
                }
                if ((uVar22 & 0x40) == 0) {
                  if ((uVar22 & 0x10) == 0) {
                    if ((uVar22 & 0x20) == 0) {
                      if ((uVar22 & 0xf) == 0) {
                        av_log(param_1,0x30,&DAT_004a8268);
                      }
                      else {
                        av_log(param_1,0x30," ");
                      }
                    }
                    else {
                      av_log(param_1,0x30,&DAT_004a8264);
                    }
                  }
                  else {
                    av_log(param_1,0x30,&DAT_004a8260);
                  }
                }
                else {
                  av_log(param_1,0x30,&DAT_004a825c);
                }
                if ((uVar22 & 0x80) == 0) {
                  av_log(param_1,0x30," ");
                }
                else {
                  av_log(param_1,0x30,&DAT_00521444);
                }
              }
              iVar25 = iVar25 + 1;
            } while (iVar26 != iVar25);
          }
          local_104 = (uint *)((int)local_104 + 1);
          iVar26 = iVar26 + param_10;
          av_log(param_1,0x30,"\n");
        } while ((uint *)param_9 != local_104);
      }
      uVar22 = *(uint *)(param_1 + 0x2b0);
    }
    if (((uVar22 & 0x6000) != 0) || (*(int *)(param_1 + 0x2b4) != 0)) {
      uVar28 = *(undefined4 *)(param_1 + 0x78);
      bVar39 = (*(uint *)(param_1 + 0x30) & 0xfffffffb) == 0x18;
      uVar23 = *(undefined4 *)(param_1 + 0x7c);
      if (bVar39) {
        iVar26 = 2;
      }
      else {
        iVar26 = 1;
      }
      iVar25 = param_8 << iVar26;
      if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0x1c) {
        iVar25 = iVar25 + 1;
      }
      *param_7 = 0;
      avcodec_get_chroma_sub_sample(*(undefined4 *)(param_1 + 0x8c),auStack_30,local_2c);
      av_frame_make_writable(param_2);
      param_2[0x36] = 0;
      iVar32 = 0x10 >> ((uint)local_2c[0] & 0xff);
      uVar22 = param_11 + 1;
      iVar13 = *param_2;
      if (0 < param_9) {
        iVar29 = iVar25 * 4;
        if (0 < param_8) {
          local_e0 = 0;
          local_ec = (uint *)0x0;
          local_fc = 0;
          local_f8 = 0;
          local_f4 = 0;
          local_e4 = 4;
          do {
            iVar35 = local_e4 + 4;
            local_100 = (undefined1 *)(param_3 + -1 + local_f8);
            iVar14 = 0;
            local_104 = (uint *)(param_4 + local_f8 * 4);
            do {
              iVar15 = *(int *)(param_1 + 0x2b4);
              if ((iVar15 != 0) && (*param_6 != 0)) {
                iVar18 = iVar14 * 0x10;
                iVar17 = iVar18 + 8;
                iVar20 = 0;
                iVar19 = ((int)local_ec + iVar14 << iVar26) * 4;
                iVar21 = iVar14 * 2;
                uVar34 = iVar26 - 1;
LAB_0027f8b6:
                if (iVar20 == 2) {
                  if (((iVar15 << 0x1d < 0) && (param_2[0x16] == 3)) &&
                     (uVar8 = *local_104, (uVar8 & 0xc000) != 0)) {
                    piVar7 = param_6 + 1;
                    local_d0 = 1;
                    if (-1 < (int)(uVar8 << 0x19)) goto LAB_0027f8dc;
                    goto LAB_0027f972;
                  }
                }
                else {
                  if (-1 < iVar15 << 0x1f) goto LAB_0027f91c;
                  if (param_2[0x16] != 2) goto LAB_0027f91c;
                  uVar8 = *local_104;
                  if ((uVar8 & 0x3000) == 0) goto LAB_0027f91c;
                  while( true ) {
                    local_d0 = 0;
                    piVar7 = param_6;
                    if ((int)(uVar8 << 0x19) < 0) {
LAB_0027f972:
                      uVar8 = 0;
                      do {
                        uVar16 = uVar8 & 1;
                        iVar33 = (int)uVar8 >> 1;
                        iVar15 = iVar18 + 4 + uVar16 * 8;
                        uVar8 = uVar8 + 1;
                        iVar5 = local_e4 + iVar33 * 8;
                        iVar33 = iVar25 * (iVar33 + local_f4) + uVar16 + iVar21 << (uVar34 & 0xff);
                        FUN_0027d2e0(iVar13,iVar15,iVar5,
                                     ((int)*(short *)(*piVar7 + iVar33 * 4) >> (uVar22 & 0xff)) +
                                     iVar15,((int)*(short *)(*piVar7 + iVar33 * 4 + 2) >>
                                            (uVar22 & 0xff)) + iVar5,uVar28,uVar23,param_2[8],
                                     local_d0);
                      } while (uVar8 != 4);
                    }
                    else {
LAB_0027f8dc:
                      if ((int)(uVar8 << 0x1b) < 0) {
                        iVar15 = local_e4;
                        iVar33 = local_e0 + iVar21;
                        do {
                          iVar5 = iVar33 << (uVar34 & 0xff);
                          iVar33 = iVar33 + iVar25;
                          iVar27 = (int)*(short *)(*piVar7 + iVar5 * 4 + 2) >> (uVar22 & 0xff);
                          if ((int)(*local_104 << 0x18) < 0) {
                            iVar27 = iVar27 << 1;
                          }
                          iVar31 = iVar15 + 8;
                          FUN_0027d2e0(iVar13,iVar17,iVar15,
                                       ((int)*(short *)(*piVar7 + iVar5 * 4) >> (uVar22 & 0xff)) +
                                       iVar17,iVar27 + iVar15,uVar28,uVar23,param_2[8],local_d0);
                          iVar15 = iVar31;
                        } while (local_e4 + 0x10 != iVar31);
                      }
                      else if ((int)(uVar8 << 0x1a) < 0) {
                        iVar15 = iVar18 + 4;
                        iVar33 = (int)local_ec * 2 + iVar21;
                        do {
                          iVar5 = iVar33 << (uVar34 & 0xff);
                          iVar33 = iVar33 + 1;
                          iVar27 = (int)*(short *)(*piVar7 + iVar5 * 4 + 2) >> (uVar22 & 0xff);
                          if ((int)(*local_104 << 0x18) < 0) {
                            iVar27 = iVar27 << 1;
                          }
                          iVar31 = iVar15 + 8;
                          FUN_0027d2e0(iVar13,iVar15,iVar35,
                                       ((int)*(short *)(*piVar7 + iVar5 * 4) >> (uVar22 & 0xff)) +
                                       iVar15,iVar27 + iVar35,uVar28,uVar23,param_2[8],local_d0);
                          iVar15 = iVar31;
                        } while (iVar18 + 0x14 != iVar31);
                      }
                      else {
                        FUN_0027d2e0(iVar13,iVar17,iVar35,
                                     ((int)*(short *)(*piVar7 + iVar19) >> (uVar22 & 0xff)) + iVar17
                                     ,((int)*(short *)(*piVar7 + iVar19 + 2) >> (uVar22 & 0xff)) +
                                      iVar35,uVar28,uVar23,param_2[8],local_d0);
                      }
                    }
LAB_0027f91c:
                    if (iVar20 == 2) break;
                    iVar15 = *(int *)(param_1 + 0x2b4);
                    do {
                      iVar20 = iVar20 + 1;
                      if (iVar20 != 1) goto LAB_0027f8b6;
                    } while (((-1 < iVar15 << 0x1e) || (param_2[0x16] != 3)) ||
                            (uVar8 = *local_104, (uVar8 & 0x3000) == 0));
                  }
                }
              }
              iVar15 = *(int *)(param_1 + 0x2b0);
              if (iVar15 << 0x12 < 0) {
                uVar34 = (*(char *)(param_5 + local_f8 + iVar14) * 0x80) / 0x1f;
                uVar3 = (undefined4)((ulonglong)uVar34 * 0x1010101);
                iVar17 = (uVar34 + ((int)uVar34 >> 0x1f)) * 0x1010101 +
                         (int)((ulonglong)uVar34 * 0x1010101 >> 0x20);
                if (0 < iVar32) {
                  iVar20 = param_2[9];
                  iVar18 = 0;
                  iVar19 = param_2[10];
                  puVar9 = (undefined4 *)(iVar20 * local_fc + iVar14 * 8 + param_2[1]);
                  puVar24 = (undefined4 *)(param_2[2] + iVar19 * local_fc + iVar14 * 8);
                  do {
                    iVar18 = iVar18 + 1;
                    *puVar9 = uVar3;
                    puVar9[1] = iVar17;
                    *puVar24 = uVar3;
                    puVar24[1] = iVar17;
                    puVar9 = (undefined4 *)((int)puVar9 + iVar20);
                    puVar24 = (undefined4 *)((int)puVar24 + iVar19);
                  } while (iVar32 != iVar18);
                }
              }
              if ((iVar15 << 0x11 < 0) && (*param_6 != 0)) {
                uVar34 = *local_104;
                if ((int)(uVar34 << 0x1d) < 0) {
                  uVar3 = 0xa9a9a9a9;
                  uVar36 = 0x68686868;
                  uVar30 = 0xa9a9a9a9;
                  uVar38 = 0x68686868;
                }
                else if ((((uVar34 & 7) == 0) || (-1 < (int)(uVar34 << 0x16))) &&
                        (-1 < (int)(uVar34 << 0x1e))) {
                  if ((int)(uVar34 << 0x1f) < 0) {
                    uVar3 = 0xafafafaf;
                    uVar36 = 0x80808080;
                    uVar30 = 0xafafafaf;
                    uVar38 = 0x80808080;
                  }
                  else if ((uVar34 & 0x900) == 0x900) {
LAB_002800ee:
                    uVar3 = 0x80808080;
                    uVar30 = 0x80808080;
                    uVar36 = 0x80808080;
                    uVar38 = 0x80808080;
                  }
                  else if ((int)(uVar34 << 0x17) < 0) {
                    uVar3 = 0x98989898;
                    uVar36 = 0x56565656;
                    uVar30 = 0x98989898;
                    uVar38 = 0x56565656;
                  }
                  else if ((uVar34 & 0xc00) == 0xc00) {
                    uVar3 = 0x88888888;
                    uVar36 = 0x50505050;
                    uVar30 = 0x88888888;
                    uVar38 = 0x50505050;
                  }
                  else if ((int)(uVar34 << 0x15) < 0) {
                    uVar3 = 0x77777777;
                    uVar36 = 0x50505050;
                    uVar30 = 0x77777777;
                    uVar38 = 0x50505050;
                  }
                  else {
                    if ((int)(uVar34 << 0x14) < 0) goto LAB_002800ee;
                    if ((uVar34 & 0xc000) == 0) {
                      uVar3 = 0x56565656;
                      uVar36 = 0x67676767;
                      uVar30 = 0x56565656;
                      uVar38 = 0x67676767;
                    }
                    else if ((uVar34 & 0x3000) == 0) {
                      uVar3 = 0x80808080;
                      uVar36 = 0xb0b0b0b0;
                      uVar30 = 0x80808080;
                      uVar38 = 0xb0b0b0b0;
                    }
                    else {
                      uVar3 = 0x56565656;
                      uVar36 = 0x97979797;
                      uVar30 = 0x56565656;
                      uVar38 = 0x97979797;
                    }
                  }
                }
                else {
                  uVar3 = 0x97979797;
                  uVar36 = 0xa9a9a9a9;
                  uVar30 = 0x97979797;
                  uVar38 = 0xa9a9a9a9;
                }
                if (0 < iVar32) {
                  iVar18 = param_2[9];
                  iVar17 = 0;
                  iVar15 = param_2[10];
                  puVar9 = (undefined4 *)(iVar18 * local_fc + iVar14 * 8 + param_2[1]);
                  puVar24 = (undefined4 *)(param_2[2] + iVar15 * local_fc + iVar14 * 8);
                  do {
                    iVar17 = iVar17 + 1;
                    *puVar9 = uVar36;
                    puVar9[1] = uVar38;
                    *puVar24 = uVar3;
                    puVar24[1] = uVar30;
                    puVar9 = (undefined4 *)((int)puVar9 + iVar18);
                    puVar24 = (undefined4 *)((int)puVar24 + iVar15);
                  } while (iVar32 != iVar17);
                }
                if ((uVar34 & 0x50) != 0) {
                  iVar15 = param_2[8] * iVar35 + iVar14 * 0x10;
                  puVar4 = (uint *)(*param_2 + iVar15);
                  puVar6 = (uint *)(*param_2 + iVar15 + 8);
                  *puVar4 = *puVar4 ^ 0x80808080;
                  puVar4[1] = puVar4[1] ^ 0x80808080;
                  *puVar6 = *puVar6 ^ 0x80808080;
                  puVar6[1] = puVar6[1] ^ 0x80808080;
                }
                if ((uVar34 & 0x60) != 0) {
                  iVar17 = iVar14 * 0x10 + 8;
                  iVar15 = param_2[8] * local_f4 * 8 + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + -3) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + -2) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + -1) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * local_e4 + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 1) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 2) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 3) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * iVar35 + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 5) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 6) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 7) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 8) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 9) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar15 = param_2[8] * (local_e4 + 10) + iVar17;
                  *(byte *)(*param_2 + iVar15) = *(byte *)(*param_2 + iVar15) ^ 0x80;
                  iVar17 = param_2[8] * (local_e4 + 0xb) + iVar17;
                  *(byte *)(*param_2 + iVar17) = *(byte *)(*param_2 + iVar17) ^ 0x80;
                }
                if (((uint)bVar39 & uVar34 >> 6) != 0) {
                  uVar34 = 0;
                  do {
                    iVar15 = local_f4 + ((int)uVar34 >> 1);
                    iVar17 = (uVar34 & 1) + iVar14 * 2;
                    iVar21 = *param_6;
                    iVar19 = iVar15 * 8;
                    iVar18 = iVar25 * iVar15 + iVar17;
                    iVar17 = iVar17 * 8;
                    iVar15 = iVar21 + iVar18 * 8;
                    iVar20 = *(int *)(iVar21 + iVar18 * 8);
                    if ((iVar20 == *(int *)(iVar15 + 4)) &&
                       (iVar33 = *(int *)(iVar15 + iVar29 + 4), *(int *)(iVar15 + iVar29) == iVar33)
                       ) {
                      if (iVar20 == iVar33) goto LAB_0027ff6a;
LAB_0027fb0e:
                      puVar4 = (uint *)(*param_2 + param_2[8] * (iVar19 + 4) + iVar17);
                      *puVar4 = *puVar4 ^ 0x80808080;
                      puVar4[1] = puVar4[1] ^ 0x80808080;
                    }
                    else {
                      iVar20 = iVar17 + 4;
                      iVar33 = param_2[8] * iVar19 + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = iVar19 * param_2[8] + param_2[8] + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = param_2[8] * (iVar19 + 2) + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = param_2[8] * (iVar19 + 3) + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = param_2[8] * (iVar19 + 4) + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = param_2[8] * (iVar19 + 5) + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar33 = param_2[8] * (iVar19 + 6) + iVar20;
                      *(byte *)(*param_2 + iVar33) = *(byte *)(*param_2 + iVar33) ^ 0x80;
                      iVar20 = param_2[8] * (iVar19 + 7) + iVar20;
                      *(byte *)(*param_2 + iVar20) = *(byte *)(*param_2 + iVar20) ^ 0x80;
                      if (*(int *)(iVar21 + iVar18 * 8) != *(int *)(iVar15 + iVar29))
                      goto LAB_0027fb0e;
LAB_0027ff6a:
                      if (*(int *)(iVar15 + 4) != *(int *)(iVar15 + iVar29 + 4)) goto LAB_0027fb0e;
                    }
                    uVar34 = uVar34 + 1;
                  } while (uVar34 != 4);
                }
              }
              iVar14 = iVar14 + 1;
              local_104 = local_104 + 1;
              local_100 = local_100 + 1;
              *local_100 = 0;
            } while (param_8 != iVar14);
            local_fc = local_fc + iVar32;
            local_f8 = local_f8 + param_10;
            local_f4 = local_f4 + 2;
            local_ec = (uint *)((int)local_ec + iVar25);
            local_e0 = local_e0 + iVar25 * 2;
            local_e4 = local_e4 + 0x10;
            if (param_9 << 1 == local_f4) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  return;
}
