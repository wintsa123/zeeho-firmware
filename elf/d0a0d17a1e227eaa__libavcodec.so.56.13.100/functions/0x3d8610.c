// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、LZCOUNT、FUN_003e7d00、avpriv_request_sample、memset，使用字符串 "broken frame: subframe_len %i "，并访问全局量 LAB_003d8838，根据条件分支处理。
// 名称：FUN_003d8610
// 地址：0x3d8610
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003d8610(int *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  short sVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  char *pcVar19;
  int iVar20;
  bool bVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  char *pcVar28;
  byte *pbVar29;
  char *pcVar30;
  byte *pbVar31;
  int *piVar32;
  int *piVar33;
  uint uVar34;
  uint *puVar35;
  dword *pdVar36;
  short *psVar37;
  uint uVar38;
  float *pfVar39;
  float *pfVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte bVar43;
  uint uVar44;
  int iVar45;
  undefined1 uVar46;
  uint uVar47;
  int iVar48;
  char *pcVar49;
  uint uVar50;
  byte *pbVar51;
  float *pfVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  float *pfVar56;
  bool bVar57;
  uint in_fpscr;
  double dVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  int local_104;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  int *local_e8;
  int local_e4;
  uint *local_e0;
  uint local_dc;
  char *local_d8;
  int *local_d4;
  uint local_d0;
  uint local_cc;
  int local_c8;
  uint local_c0;
  undefined *local_bc;
  undefined *local_b8;
  uint local_84;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  float local_78;
  uint uStack_74;
  uint local_70;
  uint local_6c;

  iVar15 = *param_1;
  if ((char)param_1[0x4099] == '\0') {
    local_84 = 0;
  }
  else {
    uVar23 = param_1[0x42f5];
    uVar38 = *(ushort *)((int)param_1 + 0x1026a) + uVar23;
    uVar24 = *(uint *)(param_1[0x42f3] + (uVar23 >> 3));
    uVar6 = param_1[0x42f7];
    if (uVar38 <= (uint)param_1[0x42f7]) {
      uVar6 = uVar38;
    }
    param_1[0x42f5] = uVar6;
    local_84 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                uVar24 >> 0x18) << (uVar23 & 7)) >>
               (0x20 - *(ushort *)((int)param_1 + 0x1026a) & 0xff);
  }
  uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_70 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar16 = *(int *)(iVar15 + 0x1a0);
  local_78 = 0.0;
  if (((((((0 < iVar16) && (*(undefined1 *)((int)param_1 + 0x11603) = 0, iVar16 != 1)) &&
         (*(undefined1 *)((int)param_1 + 0x1d7a3) = 0, iVar16 != 2)) &&
        ((*(undefined1 *)((int)param_1 + 0x29943) = 0, iVar16 != 3 &&
         (*(undefined1 *)((int)param_1 + 0x35ae3) = 0, iVar16 != 4)))) &&
       ((*(undefined1 *)((int)param_1 + 0x41c83) = 0, iVar16 != 5 &&
        ((*(undefined1 *)((int)param_1 + 0x4de23) = 0, iVar16 != 6 &&
         (*(undefined1 *)((int)param_1 + 0x59fc3) = 0, iVar16 != 7)))))) &&
      (*(undefined1 *)((int)param_1 + 0x66163) = 0, iVar16 != 8)) &&
     (*(undefined1 *)((int)param_1 + 0x72303) = 0, iVar16 != 9)) {
    iVar9 = 9;
    puVar22 = (undefined1 *)((int)param_1 + 0x7e4a3);
    do {
      iVar9 = iVar9 + 1;
      *puVar22 = 0;
      puVar22 = puVar22 + 0xc1a0;
    } while (iVar16 != iVar9);
  }
  uVar6 = 1;
  if (*(char *)((int)param_1 + 0x1026d) != '\x01') {
    uVar6 = param_1[0x42f5];
    uVar38 = uVar6 & 7;
    bVar43 = *(byte *)(param_1[0x42f3] + (uVar6 >> 3));
    if ((int)uVar6 < param_1[0x42f7]) {
      uVar6 = uVar6 + 1;
    }
    param_1[0x42f5] = uVar6;
    uVar6 = ((uint)bVar43 << uVar38 & 0xff) >> 7;
  }
  local_f8 = uStack_74 >> 0x10;
  uVar23 = (uint)*(ushort *)(param_1 + 0x409c);
  uVar38 = (uint)*(ushort *)(param_1 + 0x409a);
  uVar24 = uVar38 - uVar23;
  local_ec = (uint)local_7e;
  local_fc = (uint)local_80;
  uVar47 = 0;
  local_e0 = (uint *)(uint)local_7d;
  local_d4 = (int *)(uint)local_7c;
  local_f4 = (uint)local_7f;
  uVar44 = 0;
  local_d0 = (uint)local_7b;
  piVar10 = (int *)0x0;
  uVar50 = uStack_74 & 0xffff;
  local_cc = (uint)local_7a;
  local_f0 = local_70 & 0xffff;
  local_e8 = (int *)(local_70 >> 0x10);
  local_dc = local_6c & 0xffff;
  local_c0 = (uint)local_79;
  local_d8 = (char *)(local_6c >> 0x10);
  local_104 = iVar16;
  do {
    if (iVar16 < 1) {
LAB_003d8838:
      if (piVar10 == (int *)uVar24) goto LAB_003d97fa;
LAB_003d8840:
      uVar25 = param_1[0x42f5];
      if ((int)(param_1[0x42f6] - uVar25) < 1) goto LAB_003d9742;
      if (*(char *)((int)param_1 + 0x1026f) == '\0') {
        uVar34 = *(uint *)(param_1[0x42f3] + (uVar25 >> 3));
        uVar54 = uVar25 + *(byte *)((int)param_1 + 0x1026e);
        uVar25 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                  uVar34 >> 0x18) << (uVar25 & 7)) >>
                 (0x20 - *(byte *)((int)param_1 + 0x1026e) & 0xff);
        uVar34 = param_1[0x42f7];
        if (uVar54 <= (uint)param_1[0x42f7]) {
          uVar34 = uVar54;
        }
        param_1[0x42f5] = uVar34;
LAB_003d999a:
        uVar25 = (int)uVar38 >> (uVar25 & 0xff);
        if (((int)uVar25 < (int)uVar23) || ((int)uVar38 < (int)uVar25)) {
LAB_003d99aa:
          av_log(iVar15,0x10,"broken frame: subframe_len %i\n");
LAB_003d9742:
          *(undefined1 *)(param_1 + 0x42f1) = 1;
          return 0;
        }
      }
      else {
        iVar9 = param_1[0x42f3];
        uVar54 = uVar25 & 7;
        uVar34 = param_1[0x42f7];
        bVar43 = *(byte *)(iVar9 + (uVar25 >> 3));
        if ((int)uVar25 < (int)uVar34) {
          uVar25 = uVar25 + 1;
        }
        param_1[0x42f5] = uVar25;
        if ((int)(((uint)bVar43 << uVar54) << 0x18) < 0) {
          uVar54 = *(uint *)(iVar9 + (uVar25 >> 3));
          iVar9 = *(byte *)((int)param_1 + 0x1026e) - 1;
          uVar53 = uVar25 + iVar9;
          if (uVar53 <= uVar34) {
            uVar34 = uVar53;
          }
          param_1[0x42f5] = uVar34;
          uVar25 = (((uVar54 << 0x18 | (uVar54 >> 8 & 0xff) << 0x10 | (uVar54 >> 0x10 & 0xff) << 8 |
                     uVar54 >> 0x18) << (uVar25 & 7)) >> (0x20U - iVar9 & 0xff)) + 1;
          goto LAB_003d999a;
        }
        uVar25 = uVar38;
        if (uVar38 < uVar23) goto LAB_003d99aa;
      }
    }
    else {
      uVar25 = uVar6;
      if (local_104 == 1) {
        uVar25 = 1;
      }
      if (uVar25 == 0) {
        if (piVar10 == (int *)uVar47) {
          if (piVar10 == (int *)uVar24) {
            local_fc = 1;
          }
          else {
            uVar25 = param_1[0x42f5];
            local_fc = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) << (uVar25 & 7) & 0xff) >>
                       7;
            if ((int)uVar25 < param_1[0x42f7]) {
              uVar25 = uVar25 + 1;
            }
            param_1[0x42f5] = uVar25;
          }
        }
        else {
          local_fc = 0;
        }
        if (iVar16 != 1) {
          if (piVar10 == (int *)uVar44) {
            if (piVar10 == (int *)uVar24) {
              local_f4 = 1;
            }
            else {
              uVar25 = param_1[0x42f5];
              local_f4 = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) << (uVar25 & 7) & 0xff)
                         >> 7;
              if ((int)uVar25 < param_1[0x42f7]) {
                uVar25 = uVar25 + 1;
              }
              param_1[0x42f5] = uVar25;
            }
          }
          else {
            local_f4 = 0;
          }
          if (iVar16 != 2) {
            if (piVar10 == (int *)uVar50) {
              if (piVar10 == (int *)uVar24) {
                local_ec = 1;
              }
              else {
                uVar25 = param_1[0x42f5];
                local_ec = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) << (uVar25 & 7) & 0xff)
                           >> 7;
                if ((int)uVar25 < param_1[0x42f7]) {
                  uVar25 = uVar25 + 1;
                }
                param_1[0x42f5] = uVar25;
              }
            }
            else {
              local_ec = 0;
            }
            if (iVar16 != 3) {
              if (piVar10 == (int *)local_f8) {
                if (piVar10 == (int *)uVar24) {
                  local_e0 = (uint *)0x1;
                }
                else {
                  uVar25 = param_1[0x42f5];
                  local_e0 = (uint *)(((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) <<
                                       (uVar25 & 7) & 0xff) >> 7);
                  if ((int)uVar25 < param_1[0x42f7]) {
                    uVar25 = uVar25 + 1;
                  }
                  param_1[0x42f5] = uVar25;
                }
              }
              else {
                local_e0 = (uint *)0x0;
              }
              if (iVar16 != 4) {
                if (piVar10 == (int *)local_f0) {
                  if (piVar10 == (int *)uVar24) {
                    local_d4 = (int *)0x1;
                  }
                  else {
                    uVar25 = param_1[0x42f5];
                    local_d4 = (int *)(((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) <<
                                        (uVar25 & 7) & 0xff) >> 7);
                    if ((int)uVar25 < param_1[0x42f7]) {
                      uVar25 = uVar25 + 1;
                    }
                    param_1[0x42f5] = uVar25;
                  }
                }
                else {
                  local_d4 = (int *)0x0;
                }
                if (iVar16 != 5) {
                  if (piVar10 == local_e8) {
                    if (piVar10 == (int *)uVar24) {
                      local_d0 = 1;
                    }
                    else {
                      uVar25 = param_1[0x42f5];
                      local_d0 = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) << (uVar25 & 7) &
                                 0xff) >> 7;
                      if ((int)uVar25 < param_1[0x42f7]) {
                        uVar25 = uVar25 + 1;
                      }
                      param_1[0x42f5] = uVar25;
                    }
                  }
                  else {
                    local_d0 = 0;
                  }
                  if (iVar16 != 6) {
                    if (piVar10 == (int *)local_dc) {
                      if (piVar10 == (int *)uVar24) {
                        local_cc = 1;
                      }
                      else {
                        uVar25 = param_1[0x42f5];
                        local_cc = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) << (uVar25 & 7)
                                   & 0xff) >> 7;
                        if ((int)uVar25 < param_1[0x42f7]) {
                          uVar25 = uVar25 + 1;
                        }
                        param_1[0x42f5] = uVar25;
                      }
                    }
                    else {
                      local_cc = 0;
                    }
                    if (iVar16 != 7) {
                      if (piVar10 == (int *)local_d8) {
                        if (piVar10 == (int *)uVar24) {
                          local_c0 = 1;
                        }
                        else {
                          uVar25 = param_1[0x42f5];
                          local_c0 = ((uint)*(byte *)(param_1[0x42f3] + (uVar25 >> 3)) <<
                                      (uVar25 & 7) & 0xff) >> 7;
                          if ((int)uVar25 < param_1[0x42f7]) {
                            uVar25 = uVar25 + 1;
                          }
                          param_1[0x42f5] = uVar25;
                        }
                      }
                      else {
                        local_c0 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003d8838;
      }
      local_fc = (uint)((int *)uVar47 == piVar10);
      if ((((iVar16 == 1) || (local_f4 = (uint)((int *)uVar44 == piVar10), iVar16 == 2)) ||
          (local_ec = (uint)((int *)uVar50 == piVar10), iVar16 == 3)) ||
         (((local_e0 = (uint *)(uint)((int *)local_f8 == piVar10), iVar16 == 4 ||
           (local_d4 = (int *)(uint)((int *)local_f0 == piVar10), iVar16 == 5)) ||
          ((local_d0 = (uint)(local_e8 == piVar10), iVar16 == 6 ||
           (local_cc = (uint)((int *)local_dc == piVar10), iVar16 == 7)))))) goto LAB_003d8838;
      local_c0 = (uint)((int *)local_d8 == piVar10);
      if (piVar10 != (int *)uVar24) goto LAB_003d8840;
LAB_003d97fa:
      uVar25 = uVar23;
    }
    if (uVar25 == 0) goto LAB_003d9742;
    piVar10 = (int *)((int)piVar10 + uVar25);
    if (0 < iVar16) {
      uVar3 = (undefined2)uVar25;
      if (local_fc != 0) {
        bVar43 = *(byte *)((int)param_1 + 0x11603);
        if (bVar43 < 0x20) {
          uVar47 = uVar47 + (uVar25 & 0xffff) & 0xffff;
          *(undefined2 *)((int)param_1 + (bVar43 + 0x8b00) * 2 + 4) = uVar3;
          *(byte *)((int)param_1 + 0x11603) = bVar43 + 1;
          if (uVar47 <= uVar38) goto LAB_003d88b2;
LAB_003d9734:
          av_log(iVar15,0x10,"broken frame: channel len > samples_per_frame\n");
        }
        else {
LAB_003d9a1c:
          av_log(iVar15,0x10,"broken frame: num subframes > 31\n");
        }
        goto LAB_003d9742;
      }
      if ((int)uVar47 <= (int)piVar10) {
        if ((int)uVar47 < (int)piVar10) {
          local_104 = 1;
          piVar10 = (int *)uVar47;
        }
        else {
          local_104 = local_104 + 1;
        }
      }
LAB_003d88b2:
      if (iVar16 != 1) {
        if (local_f4 == 0) {
          if ((int)uVar44 <= (int)piVar10) {
            if ((int)uVar44 < (int)piVar10) {
              local_104 = 1;
              piVar10 = (int *)uVar44;
            }
            else {
              local_104 = local_104 + 1;
            }
          }
        }
        else {
          bVar43 = *(byte *)((int)param_1 + 0x1d7a3);
          if (0x1f < bVar43) goto LAB_003d9a1c;
          uVar44 = uVar44 + (uVar25 & 0xffff) & 0xffff;
          *(undefined2 *)((int)param_1 + (bVar43 + 0xebd0) * 2 + 4) = uVar3;
          *(byte *)((int)param_1 + 0x1d7a3) = bVar43 + 1;
          if (uVar38 < uVar44) goto LAB_003d9734;
        }
        if (iVar16 != 2) {
          if (local_ec == 0) {
            if ((int)uVar50 <= (int)piVar10) {
              if ((int)uVar50 < (int)piVar10) {
                local_104 = 1;
                piVar10 = (int *)uVar50;
              }
              else {
                local_104 = local_104 + 1;
              }
            }
          }
          else {
            bVar43 = *(byte *)((int)param_1 + 0x29943);
            if (0x1f < bVar43) goto LAB_003d9a1c;
            uVar50 = uVar50 + (uVar25 & 0xffff) & 0xffff;
            *(undefined2 *)((int)param_1 + (int)("av_audio_fifo_size" + bVar43) * 2 + 4) = uVar3;
            *(byte *)((int)param_1 + 0x29943) = bVar43 + 1;
            if (uVar38 < uVar50) goto LAB_003d9734;
          }
          if (iVar16 != 3) {
            if (local_e0 == (uint *)0x0) {
              if ((int)local_f8 <= (int)piVar10) {
                if ((int)local_f8 < (int)piVar10) {
                  local_104 = 1;
                  piVar10 = (int *)local_f8;
                }
                else {
                  local_104 = local_104 + 1;
                }
              }
            }
            else {
              bVar43 = *(byte *)((int)param_1 + 0x35ae3);
              if (0x1f < bVar43) goto LAB_003d9a1c;
              local_f8 = local_f8 + (uVar25 & 0xffff) & 0xffff;
              *(undefined2 *)((int)param_1 + (bVar43 + 0x1ad70) * 2 + 4) = uVar3;
              *(byte *)((int)param_1 + 0x35ae3) = bVar43 + 1;
              if (uVar38 < local_f8) goto LAB_003d9734;
            }
            if (iVar16 != 4) {
              if (local_d4 == (int *)0x0) {
                if ((int)local_f0 <= (int)piVar10) {
                  if ((int)local_f0 < (int)piVar10) {
                    local_104 = 1;
                    piVar10 = (int *)local_f0;
                  }
                  else {
                    local_104 = local_104 + 1;
                  }
                }
              }
              else {
                bVar43 = *(byte *)((int)param_1 + 0x41c83);
                if (0x1f < bVar43) goto LAB_003d9a1c;
                local_f0 = local_f0 + (uVar25 & 0xffff) & 0xffff;
                *(undefined2 *)((int)param_1 + (bVar43 + 0x20e40) * 2 + 4) = uVar3;
                *(byte *)((int)param_1 + 0x41c83) = bVar43 + 1;
                if (uVar38 < local_f0) goto LAB_003d9734;
              }
              if (iVar16 != 5) {
                if (local_d0 == 0) {
                  if ((int)local_e8 <= (int)piVar10) {
                    if ((int)local_e8 < (int)piVar10) {
                      local_104 = 1;
                      piVar10 = local_e8;
                    }
                    else {
                      local_104 = local_104 + 1;
                    }
                  }
                }
                else {
                  bVar43 = *(byte *)((int)param_1 + 0x4de23);
                  if (0x1f < bVar43) goto LAB_003d9a1c;
                  local_e8 = (int *)((int)local_e8 + (uVar25 & 0xffff) & 0xffff);
                  *(undefined2 *)((int)param_1 + (bVar43 + 0x26f10) * 2 + 4) = uVar3;
                  *(byte *)((int)param_1 + 0x4de23) = bVar43 + 1;
                  if (uVar38 < local_e8) goto LAB_003d9734;
                }
                if (iVar16 != 6) {
                  if (local_cc == 0) {
                    if ((int)local_dc <= (int)piVar10) {
                      if ((int)local_dc < (int)piVar10) {
                        local_104 = 1;
                        piVar10 = (int *)local_dc;
                      }
                      else {
                        local_104 = local_104 + 1;
                      }
                    }
                  }
                  else {
                    bVar43 = *(byte *)((int)param_1 + 0x59fc3);
                    if (0x1f < bVar43) goto LAB_003d9a1c;
                    local_dc = local_dc + (uVar25 & 0xffff) & 0xffff;
                    *(undefined2 *)((int)param_1 + (int)(&UNK_0002cfe0 + bVar43) * 2 + 4) = uVar3;
                    *(byte *)((int)param_1 + 0x59fc3) = bVar43 + 1;
                    if (uVar38 < local_dc) goto LAB_003d9734;
                  }
                  if (iVar16 != 7) {
                    if (local_c0 == 0) {
                      if ((int)local_d8 <= (int)piVar10) {
                        if ((int)local_d8 < (int)piVar10) {
                          local_104 = 1;
                          piVar10 = (int *)local_d8;
                        }
                        else {
                          local_104 = local_104 + 1;
                        }
                      }
                    }
                    else {
                      bVar43 = *(byte *)((int)param_1 + 0x66163);
                      if (0x1f < bVar43) goto LAB_003d9a1c;
                      local_d8 = (char *)((int)local_d8 + (uVar25 & 0xffff) & 0xffff);
                      *(undefined2 *)((int)param_1 + (bVar43 + 0x330b0) * 2 + 4) = uVar3;
                      *(byte *)((int)param_1 + 0x66163) = bVar43 + 1;
                      if (uVar38 < local_d8) goto LAB_003d9734;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  } while ((int)piVar10 < (int)uVar38);
  if (iVar16 < 1) {
LAB_003dc080:
    local_e0 = (uint *)param_1[0x42f3];
    uVar6 = param_1[0x42f5];
    local_e8 = (int *)param_1[0x42f7];
    uVar23 = uVar6 & 7;
    puVar35 = (uint *)((int)local_e0 + (uVar6 >> 3));
    cVar2 = *(char *)((int)param_1 + 0x10265);
  }
  else {
    piVar10 = param_1 + 0x4581;
    piVar27 = piVar10 + iVar16 * 0x3068;
    do {
      bVar43 = *(byte *)((int)piVar10 + -1);
      iVar9 = 0;
      sVar5 = 0;
      piVar26 = piVar10;
      if (bVar43 != 0) {
        do {
          iVar9 = iVar9 + 1;
          iVar48 = *piVar26;
          *(short *)(piVar26 + 0x10) = sVar5;
          piVar26 = (int *)((int)piVar26 + 2);
          sVar5 = sVar5 + (short)iVar48;
        } while (iVar9 < (int)(uint)bVar43);
      }
      piVar10 = piVar10 + 0x3068;
    } while (piVar27 != piVar10);
    if (iVar16 < 2) goto LAB_003dc080;
    uVar24 = param_1[0x42f5];
    local_e0 = (uint *)param_1[0x42f3];
    local_e8 = (int *)param_1[0x42f7];
    uVar23 = uVar24 & 7;
    puVar35 = (uint *)((int)local_e0 + (uVar24 >> 3));
    iVar9 = -((int)(((uint)*(byte *)((int)local_e0 + (uVar24 >> 3)) << uVar23) << 0x18) >> 0x1f);
    if ((int)uVar24 < (int)local_e8) {
      uVar6 = uVar24 + 1;
      param_1[0x42f5] = uVar6;
      uVar23 = uVar6 & 7;
      puVar35 = (uint *)((int)local_e0 + (uVar6 >> 3));
      if (iVar9 != 0) {
        iVar9 = -((int)(((uint)*(byte *)((int)local_e0 + (uVar6 >> 3)) << uVar23) << 0x18) >> 0x1f);
        if ((int)local_e8 <= (int)uVar6) goto LAB_003dc0e2;
        uVar6 = uVar24 + 2;
        param_1[0x42f5] = uVar6;
        if (iVar9 != 0) goto LAB_003dc0e8;
        puVar35 = (uint *)((int)local_e0 + (uVar6 >> 3));
        uVar23 = uVar6 & 7;
      }
    }
    else {
      uVar6 = uVar24;
      if (iVar9 != 0) {
LAB_003dc0e2:
        if (iVar9 != 0) {
LAB_003dc0e8:
          iVar9 = 0;
          do {
            uVar6 = uVar6 + 4;
            iVar9 = iVar9 + 1;
            if (local_e8 <= uVar6) {
              uVar6 = (uint)local_e8;
            }
            param_1[0x42f5] = uVar6;
            iVar16 = *(int *)(iVar15 + 0x1a0);
          } while (iVar9 < iVar16 * iVar16);
          uVar23 = uVar6 & 7;
          puVar35 = (uint *)((int)local_e0 + (uVar6 >> 3));
        }
      }
    }
    cVar2 = *(char *)((int)param_1 + 0x10265);
  }
  if (cVar2 != '\0') {
    uVar24 = *puVar35;
    uVar6 = uVar6 + 8;
    iVar9 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
            uVar24 >> 0x18) << uVar23;
    if (local_e8 <= uVar6) {
      uVar6 = (uint)local_e8;
    }
    param_1[0x42f5] = uVar6;
    puVar35 = (uint *)((int)local_e0 + (uVar6 >> 3));
    uVar23 = uVar6 & 7;
    *(char *)(param_1 + 0x42f9) = (char)((uint)iVar9 >> 0x18);
  }
  piVar10 = param_1 + 0x42f3;
  iVar9 = ((uint)(byte)*puVar35 << uVar23) << 0x18;
  if ((int)uVar6 < (int)local_e8) {
    uVar24 = uVar6 + 1;
    param_1[0x42f5] = uVar24;
    local_d8 = (char *)(uVar24 & 7);
    local_d4 = (int *)(uVar24 >> 3);
    if (-1 < iVar9) goto LAB_003d8aa8;
    if ((int)uVar24 < (int)local_e8) {
      uVar6 = uVar6 + 2;
    }
    else {
      uVar6 = uVar24;
    }
    if ((int)uVar24 < (int)local_e8) {
      uVar24 = uVar6;
    }
    if (-1 < (int)(((uint)*(byte *)((int)local_e0 + (int)local_d4) << (int)local_d8) << 0x18))
    goto LAB_003d8a72;
LAB_003dc132:
    uVar6 = uVar6 + (0x1f - LZCOUNT(uVar38 << 1 | 1));
    if (local_e8 <= uVar6) {
      uVar6 = (uint)local_e8;
    }
    param_1[0x42f5] = uVar6;
    uVar24 = uVar6;
  }
  else {
    param_1[0x42f5] = uVar6;
    uVar24 = uVar6;
    if (-1 < iVar9) {
      local_d4 = (int *)(uVar6 >> 3);
      local_d8 = (char *)(uVar6 & 7);
      goto LAB_003d8aa8;
    }
    if ((int)(((uint)(byte)*puVar35 << uVar23) << 0x18) < 0) goto LAB_003dc132;
LAB_003d8a72:
    param_1[0x42f5] = uVar24;
  }
  uVar23 = uVar6;
  if ((int)uVar24 < (int)local_e8) {
    uVar24 = uVar6 + 1;
    uVar23 = uVar24;
  }
  if ((int)(((uint)*(byte *)((int)local_e0 + (uVar6 >> 3)) << (uVar6 & 7)) << 0x18) < 0) {
    uVar24 = (0x1f - LZCOUNT(uVar38 << 1 | 1)) + uVar23;
    if (local_e8 <= uVar24) {
      uVar24 = (uint)local_e8;
    }
    local_d8 = (char *)(uVar24 & 7);
    param_1[0x42f5] = uVar24;
    local_d4 = (int *)(uVar24 >> 3);
  }
  else {
    local_d4 = (int *)(uVar24 >> 3);
    param_1[0x42f5] = uVar24;
    local_d8 = (char *)(uVar24 & 7);
  }
LAB_003d8aa8:
  *(undefined1 *)((int)param_1 + 0x10be6) = 0;
  if (0 < iVar16) {
    *(undefined2 *)((int)param_1 + 0x11686) = 0;
    *(undefined1 *)(param_1 + 0x45a1) = 0;
    *(undefined1 *)(param_1 + 0x45a4) = 0;
    if (iVar16 != 1) {
      *(undefined2 *)((int)param_1 + 0x1d826) = 0;
      *(undefined1 *)(param_1 + 0x7609) = 0;
      *(undefined1 *)(param_1 + 0x760c) = 0;
      if (iVar16 != 2) {
        *(undefined2 *)((int)param_1 + 0x299c6) = 0;
        *(undefined1 *)(param_1 + 0xa671) = 0;
        *(undefined1 *)(param_1 + 0xa674) = 0;
        if (iVar16 != 3) {
          *(undefined2 *)((int)param_1 + 0x35b66) = 0;
          *(undefined1 *)(param_1 + 0xd6d9) = 0;
          *(undefined1 *)(param_1 + 0xd6dc) = 0;
          if (iVar16 != 4) {
            *(undefined2 *)((int)param_1 + 0x41d06) = 0;
            *(undefined1 *)(param_1 + 0x10741) = 0;
            *(undefined1 *)(param_1 + 0x10744) = 0;
            if (iVar16 != 5) {
              *(undefined2 *)((int)param_1 + 0x4dea6) = 0;
              *(undefined1 *)(param_1 + 0x137a9) = 0;
              *(undefined1 *)(param_1 + 0x137ac) = 0;
              if (iVar16 != 6) {
                *(undefined2 *)((int)param_1 + 0x5a046) = 0;
                *(undefined1 *)(param_1 + 0x16811) = 0;
                *(undefined1 *)(param_1 + 0x16814) = 0;
                if (iVar16 != 7) {
                  *(undefined2 *)((int)param_1 + 0x661e6) = 0;
                  *(undefined1 *)(param_1 + 0x19879) = 0;
                  *(undefined1 *)(param_1 + 0x1987c) = 0;
                  if (iVar16 != 8) {
                    *(undefined2 *)((int)param_1 + 0x72386) = 0;
                    *(undefined1 *)(param_1 + 0x1c8e1) = 0;
                    *(undefined1 *)(param_1 + 0x1c8e4) = 0;
                    if (iVar16 != 9) {
                      iVar9 = 9;
                      piVar27 = param_1 + 0x1f949;
                      do {
                        iVar9 = iVar9 + 1;
                        *(undefined2 *)((int)piVar27 + 2) = 0;
                        *(undefined1 *)piVar27 = 0;
                        *(undefined1 *)(piVar27 + 3) = 0;
                        piVar27 = piVar27 + 0x3068;
                      } while (iVar9 != iVar16);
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
  iVar9 = -0x10beb - (int)param_1;
  pcVar28 = (char *)((int)param_1 + 0x10bea);
  pbVar29 = (byte *)(param_1 + 0x42ff);
  pcVar30 = (char *)((int)param_1 + 0x10bf3);
  piVar27 = param_1 + 0x42fe;
  piVar26 = param_1 + 0x42fa;
  iVar48 = iVar16 * uVar38;
  param_1[0x42f0] = uVar24;
  uVar6 = uVar38;
  local_cc = iVar15;
  if (iVar16 < 1) goto LAB_003daf20;
LAB_003d8be4:
  *(undefined1 *)(param_1 + 0x45a2) = 0;
  if (*(ushort *)((int)param_1 + 0x11686) < uVar38) {
    uVar6 = (uint)*(ushort *)((int)param_1 + 0x11686);
    local_f0 = (uint)*(ushort *)((int)param_1 + (*(byte *)(param_1 + 0x45a1) + 0x8b00) * 2 + 4);
  }
  else {
    uVar6 = uVar38;
    local_f0 = uVar38;
  }
  pbVar51 = (byte *)(param_1 + 0x45a1);
  if (iVar16 != 1) {
    *(undefined1 *)(param_1 + 0x760a) = 0;
    if (*(ushort *)((int)param_1 + 0x1d826) < uVar6) {
      local_f0 = (uint)*(ushort *)((int)param_1 + (*(byte *)(param_1 + 0x7609) + 0xebd0) * 2 + 4);
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x1d826);
    }
    if (iVar16 != 2) {
      *(undefined1 *)(param_1 + 0xa672) = 0;
      if (*(ushort *)((int)param_1 + 0x299c6) < uVar6) {
        local_f0 = (uint)*(ushort *)
                          ((int)param_1 +
                          (int)("av_audio_fifo_size" + *(byte *)(param_1 + 0xa671)) * 2 + 4);
        uVar6 = (uint)*(ushort *)((int)param_1 + 0x299c6);
      }
      if (iVar16 != 3) {
        *(undefined1 *)(param_1 + 0xd6da) = 0;
        if (*(ushort *)((int)param_1 + 0x35b66) < uVar6) {
          local_f0 = (uint)*(ushort *)
                            ((int)param_1 + (*(byte *)(param_1 + 0xd6d9) + 0x1ad70) * 2 + 4);
          uVar6 = (uint)*(ushort *)((int)param_1 + 0x35b66);
        }
        if (iVar16 != 4) {
          *(undefined1 *)(param_1 + 0x10742) = 0;
          if (*(ushort *)((int)param_1 + 0x41d06) < uVar6) {
            local_f0 = (uint)*(ushort *)
                              ((int)param_1 + (*(byte *)(param_1 + 0x10741) + 0x20e40) * 2 + 4);
            uVar6 = (uint)*(ushort *)((int)param_1 + 0x41d06);
          }
          if (iVar16 != 5) {
            *(undefined1 *)(param_1 + 0x137aa) = 0;
            if (*(ushort *)((int)param_1 + 0x4dea6) < uVar6) {
              local_f0 = (uint)*(ushort *)
                                ((int)param_1 + (*(byte *)(param_1 + 0x137a9) + 0x26f10) * 2 + 4);
              uVar6 = (uint)*(ushort *)((int)param_1 + 0x4dea6);
            }
            if (iVar16 != 6) {
              *(undefined1 *)(param_1 + 0x16812) = 0;
              if (*(ushort *)((int)param_1 + 0x5a046) < uVar6) {
                local_f0 = (uint)*(ushort *)
                                  ((int)param_1 +
                                  (int)(&UNK_0002cfe0 + *(byte *)(param_1 + 0x16811)) * 2 + 4);
                uVar6 = (uint)*(ushort *)((int)param_1 + 0x5a046);
              }
              if (iVar16 != 7) {
                *(undefined1 *)(param_1 + 0x1987a) = 0;
                if (*(ushort *)((int)param_1 + 0x661e6) < uVar6) {
                  local_f0 = (uint)*(ushort *)
                                    ((int)param_1 + (*(byte *)(param_1 + 0x19879) + 0x330b0) * 2 + 4
                                    );
                  uVar6 = (uint)*(ushort *)((int)param_1 + 0x661e6);
                }
                if (iVar16 != 8) {
                  *(undefined1 *)(param_1 + 0x1c8e2) = 0;
                  if (*(ushort *)((int)param_1 + 0x72386) < uVar6) {
                    local_f0 = (uint)*(ushort *)
                                      ((int)param_1 +
                                      ((int)&DAT_00039180 + (uint)*(byte *)(param_1 + 0x1c8e1)) * 2
                                      + 4);
                    uVar6 = (uint)*(ushort *)((int)param_1 + 0x72386);
                  }
                  if (iVar16 != 9) {
                    iVar11 = 9;
                    pbVar31 = (byte *)(param_1 + 0x1f949);
                    do {
                      pbVar31[4] = 0;
                      if (*(ushort *)(pbVar31 + 2) < uVar6) {
                        local_f0 = (uint)*(ushort *)
                                          ((int)param_1 +
                                          (iVar11 * 0x60d0 + (uint)*pbVar31 + 0x8b00) * 2 + 4);
                        uVar6 = (uint)*(ushort *)(pbVar31 + 2);
                      }
                      iVar11 = iVar11 + 1;
                      pbVar31 = pbVar31 + 0xc1a0;
                    } while (iVar11 != iVar16);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_e4 = 0;
  *pcVar28 = '\0';
  iVar11 = 0;
  do {
    while ((iVar48 = iVar48 - (uint)*(ushort *)(pbVar51 + 2), uVar6 == *(ushort *)(pbVar51 + 2) &&
           (local_f0 ==
            *(ushort *)((int)param_1 + (iVar11 * 0x60d0 + (uint)*pbVar51 + 0x8b00) * 2 + 4)))) {
      *(short *)(pbVar51 + 2) = (short)uVar6 + (short)local_f0;
      cVar2 = (char)local_e4 + '\x01';
      iVar48 = iVar48 - local_f0;
      *(char *)((int)param_1 + (int)DWORD_ARRAY_00010518 + local_e4 + 0x6d3) = (char)iVar11;
      iVar11 = iVar11 + 1;
      local_e4 = (int)cVar2;
      pbVar51 = pbVar51 + 0xc1a0;
      *pcVar28 = cVar2;
      if (iVar11 == iVar16) goto LAB_003d8e22;
    }
    iVar11 = iVar11 + 1;
    pbVar51 = pbVar51 + 0xc1a0;
  } while (iVar11 != iVar16);
LAB_003d8e22:
  uVar23 = FUN_003e7d00(uVar38,local_f0);
  uVar23 = 0x1fU - LZCOUNT(uVar23 | 1) & 0xff;
  iVar16 = (short)uVar23 * 0x3a + 0x1027a;
LAB_003d8e4c:
  if (iVar48 == 0) {
    *(undefined1 *)((int)param_1 + 0x10be6) = 1;
  }
  *pbVar29 = (byte)uVar23;
  iVar48 = uVar6 + (uVar38 >> 1);
  *pcVar30 = *(char *)((int)param_1 + (int)DWORD_ARRAY_000100fc + uVar23 + 0x176);
  iVar11 = (int)*(short *)((int)param_1 + (uVar23 + 0x85c4) * 2 + 2);
  *piVar27 = iVar16 + (int)param_1;
  if ((((0 < local_e4) &&
       (param_1[*(char *)((int)param_1 + 0x10beb) * 0x3068 + 0x45e3] =
             (int)(param_1 + *(char *)((int)param_1 + 0x10beb) * 0x3068 + 0x45e8 + iVar48),
       local_e4 != 1)) &&
      (param_1[(char)param_1[0x42fb] * 0x3068 + 0x45e3] =
            (int)(param_1 + (char)param_1[0x42fb] * 0x3068 + 0x45e8 + iVar48), local_e4 != 2)) &&
     (((param_1[*(char *)((int)param_1 + 0x10bed) * 0x3068 + 0x45e3] =
             (int)(param_1 + *(char *)((int)param_1 + 0x10bed) * 0x3068 + 0x45e8 + iVar48),
       local_e4 != 3 &&
       (param_1[*(char *)((int)param_1 + 0x10bee) * 0x3068 + 0x45e3] =
             (int)(param_1 + *(char *)((int)param_1 + 0x10bee) * 0x3068 + 0x45e8 + iVar48),
       local_e4 != 4)) &&
      ((param_1[*(char *)((int)param_1 + 0x10bef) * 0x3068 + 0x45e3] =
             (int)(param_1 + *(char *)((int)param_1 + 0x10bef) * 0x3068 + 0x45e8 + iVar48),
       local_e4 != 5 &&
       ((param_1[(char)param_1[0x42fc] * 0x3068 + 0x45e3] =
              (int)(param_1 + (char)param_1[0x42fc] * 0x3068 + 0x45e8 + iVar48), local_e4 != 6 &&
        (param_1[*(char *)((int)param_1 + 0x10bf1) * 0x3068 + 0x45e3] =
              (int)(param_1 + *(char *)((int)param_1 + 0x10bf1) * 0x3068 + 0x45e8 + iVar48),
        local_e4 != 7)))))))) {
    param_1[*(char *)((int)param_1 + 0x10bf2) * 0x3068 + 0x45e3] =
         (int)(param_1 + *(char *)((int)param_1 + 0x10bf2) * 0x3068 + 0x45e8 + iVar48);
  }
  local_ec = (uint)(short)local_f0;
  *(short *)piVar26 = (short)local_f0;
  *(char *)((int)param_1 + 0x10bfd) = ' ' - (char)LZCOUNT(local_ec - 1 | 1);
  iVar16 = (uint)*(byte *)((int)local_e0 + (int)local_d4) << (int)local_d8;
  if ((int)uVar24 < (int)local_e8) {
    uVar24 = uVar24 + 1;
    local_d8 = (char *)(uVar24 & 7);
    local_d4 = (int *)(uVar24 >> 3);
  }
  puVar35 = (uint *)((int)local_e0 + (int)local_d4);
  param_1[0x42f5] = uVar24;
  if (iVar16 << 0x18 < 0) {
    uVar6 = *puVar35;
    piVar33 = (int *)(uVar24 + 2);
    if (local_e8 <= uVar24 + 2) {
      piVar33 = local_e8;
    }
    param_1[0x42f5] = (int)piVar33;
    uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18) << (int)local_d8) >> 0x1e;
    if (uVar6 == 0) {
      uVar6 = (int)piVar33 + 4;
      uVar23 = (uint)piVar33 & 7;
      uVar38 = *(uint *)((int)local_e0 + ((uint)piVar33 >> 3));
      piVar33 = (int *)uVar6;
      if (local_e8 <= uVar6) {
        piVar33 = local_e8;
      }
      param_1[0x42f5] = (int)piVar33;
      uVar6 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
               uVar38 >> 0x18) << uVar23) >> 0x1c;
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      else {
        uVar38 = (uint)piVar33 & 7;
        uVar24 = (int)piVar33 + uVar6;
        uVar23 = *(uint *)((int)local_e0 + ((uint)piVar33 >> 3));
        piVar33 = (int *)uVar24;
        if (local_e8 <= uVar24) {
          piVar33 = local_e8;
        }
        param_1[0x42f5] = (int)piVar33;
        uVar6 = (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                  uVar23 >> 0x18) << uVar38) >> (0x20 - uVar6 & 0xff)) + 1;
      }
    }
    if (param_1[0x42ee] < (int)(uVar6 + (int)piVar33)) {
      av_log(local_cc,0x10,"invalid number of fill bits\n");
      goto LAB_003d9742;
    }
    if ((int)uVar6 < -(int)piVar33) {
      local_d8 = (char *)0x0;
      uVar24 = 0;
      puVar35 = local_e0;
    }
    else {
      uVar24 = (int)local_e8 - (int)piVar33;
      if ((int)uVar6 < (int)uVar24) {
        uVar24 = uVar6;
      }
      uVar24 = (int)piVar33 + uVar24;
      local_d8 = (char *)(uVar24 & 7);
      puVar35 = (uint *)((int)local_e0 + (uVar24 >> 3));
    }
    param_1[0x42f5] = uVar24;
  }
  uVar6 = *puVar35;
  if ((int)uVar24 < (int)local_e8) {
    uVar24 = uVar24 + 1;
  }
  param_1[0x42f5] = uVar24;
  if ((int)(((uint)(byte)uVar6 << (int)local_d8) << 0x18) < 0) {
    avpriv_request_sample(local_cc,"Reserved bit");
    goto LAB_003d9742;
  }
  *(undefined1 *)((int)param_1 + 0x10bfe) = 0;
  pbVar51 = (byte *)((int)param_1 + 0x10bfe);
  if (1 < *(int *)(local_cc + 0x1a0)) {
    uVar6 = uVar24 & 7;
    bVar43 = *(byte *)((int)local_e0 + (uVar24 >> 3));
    if ((int)uVar24 < (int)local_e8) {
      uVar24 = uVar24 + 1;
    }
    param_1[0x42f5] = uVar24;
    if (-1 < (int)(((uint)bVar43 << uVar6) << 0x18)) {
      if (local_e4 != 0) {
        uVar6 = 0;
        local_e8 = (int *)local_e4;
        while ((int)uVar6 < local_e4) {
          iVar16 = uVar6 * 0x140;
          *(undefined2 *)(param_1 + uVar6 * 0x50 + 0x4300) = 0;
          pdVar36 = DWORD_ARRAY_00010d20 + uVar6 * 0x50;
          piVar33 = (int *)((int)param_1 + (int)pdVar36);
          if ((int)local_e8 < 3) {
            *(char *)(param_1 + uVar6 * 0x50 + 0x4300) = (char)local_e8;
            iVar17 = (int)*(char *)((int)param_1 + 0x10beb);
            if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
              piVar33 = piVar33 + 1;
              *(int *)((int)param_1 + (int)pdVar36) = param_1[iVar17 * 0x3068 + 0x45e3];
              local_e4 = (int)*pcVar28;
            }
            *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
            if (1 < local_e4) {
              iVar17 = (int)(char)param_1[0x42fb];
              piVar32 = piVar33;
              if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                piVar32 = piVar33 + 1;
                *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                local_e4 = (int)*pcVar28;
              }
              *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
              if (2 < local_e4) {
                iVar17 = (int)*(char *)((int)param_1 + 0x10bed);
                piVar33 = piVar32;
                if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                  piVar33 = piVar32 + 1;
                  *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                  local_e4 = (int)*pcVar28;
                }
                *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                if (3 < local_e4) {
                  iVar17 = (int)*(char *)((int)param_1 + 0x10bee);
                  piVar32 = piVar33;
                  if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                    piVar32 = piVar33 + 1;
                    *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                    local_e4 = (int)*pcVar28;
                  }
                  *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                  if (4 < local_e4) {
                    iVar17 = (int)*(char *)((int)param_1 + 0x10bef);
                    piVar33 = piVar32;
                    if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                      piVar33 = piVar32 + 1;
                      *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                      local_e4 = (int)*pcVar28;
                    }
                    *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                    if (5 < local_e4) {
                      iVar17 = (int)(char)param_1[0x42fc];
                      piVar32 = piVar33;
                      if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                        piVar32 = piVar33 + 1;
                        *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                        local_e4 = (int)*pcVar28;
                      }
                      *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                      if (6 < local_e4) {
                        iVar17 = (int)*(char *)((int)param_1 + 0x10bf1);
                        piVar33 = piVar32;
                        if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                          piVar33 = piVar32 + 1;
                          *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                          local_e4 = (int)*pcVar28;
                        }
                        *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                        if (7 < local_e4) {
                          iVar17 = (int)*(char *)((int)param_1 + 0x10bf2);
                          if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                            *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                          }
                          *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar17 = (int)*(char *)((int)param_1 + 0x10beb);
            if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
              uVar38 = param_1[0x42f5];
              uVar23 = uVar38 & 7;
              bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
              if ((int)uVar38 < param_1[0x42f7]) {
                uVar38 = uVar38 + 1;
              }
              param_1[0x42f5] = uVar38;
              if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                piVar33 = piVar33 + 1;
                *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                     (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                *(int *)((int)param_1 + (int)pdVar36) = param_1[iVar17 * 0x3068 + 0x45e3];
                local_e4 = (int)*pcVar28;
              }
            }
            if (1 < local_e4) {
              iVar17 = (int)(char)param_1[0x42fb];
              piVar32 = piVar33;
              if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                uVar38 = param_1[0x42f5];
                uVar23 = uVar38 & 7;
                bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                if ((int)uVar38 < param_1[0x42f7]) {
                  uVar38 = uVar38 + 1;
                }
                param_1[0x42f5] = uVar38;
                if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                  *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                       (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                  *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                  piVar32 = piVar33 + 1;
                  *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                  local_e4 = (int)*pcVar28;
                }
              }
              if (2 < local_e4) {
                iVar17 = (int)*(char *)((int)param_1 + 0x10bed);
                piVar33 = piVar32;
                if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                  uVar38 = param_1[0x42f5];
                  uVar23 = uVar38 & 7;
                  bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                  if ((int)uVar38 < param_1[0x42f7]) {
                    uVar38 = uVar38 + 1;
                  }
                  param_1[0x42f5] = uVar38;
                  if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                    *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                         (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                    *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                    piVar33 = piVar32 + 1;
                    *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                    local_e4 = (int)*pcVar28;
                  }
                }
                if (3 < local_e4) {
                  iVar17 = (int)*(char *)((int)param_1 + 0x10bee);
                  piVar32 = piVar33;
                  if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                    uVar38 = param_1[0x42f5];
                    uVar23 = uVar38 & 7;
                    bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                    if ((int)uVar38 < param_1[0x42f7]) {
                      uVar38 = uVar38 + 1;
                    }
                    param_1[0x42f5] = uVar38;
                    if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                      *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                           (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                      *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                      piVar32 = piVar33 + 1;
                      *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                      local_e4 = (int)*pcVar28;
                    }
                  }
                  if (4 < local_e4) {
                    iVar17 = (int)*(char *)((int)param_1 + 0x10bef);
                    piVar33 = piVar32;
                    if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                      uVar38 = param_1[0x42f5];
                      uVar23 = uVar38 & 7;
                      bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                      if ((int)uVar38 < param_1[0x42f7]) {
                        uVar38 = uVar38 + 1;
                      }
                      param_1[0x42f5] = uVar38;
                      if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                        *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                             (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                        *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                        piVar33 = piVar32 + 1;
                        *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                        local_e4 = (int)*pcVar28;
                      }
                    }
                    if (5 < local_e4) {
                      iVar17 = (int)(char)param_1[0x42fc];
                      piVar32 = piVar33;
                      if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                        uVar38 = param_1[0x42f5];
                        uVar23 = uVar38 & 7;
                        bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                        if ((int)uVar38 < param_1[0x42f7]) {
                          uVar38 = uVar38 + 1;
                        }
                        param_1[0x42f5] = uVar38;
                        if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                          *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                               (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                          *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                          piVar32 = piVar33 + 1;
                          *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                          local_e4 = (int)*pcVar28;
                        }
                      }
                      if (6 < local_e4) {
                        iVar17 = (int)*(char *)((int)param_1 + 0x10bf1);
                        piVar33 = piVar32;
                        if ((char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0') {
                          uVar38 = param_1[0x42f5];
                          uVar23 = uVar38 & 7;
                          bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                          if ((int)uVar38 < param_1[0x42f7]) {
                            uVar38 = uVar38 + 1;
                          }
                          param_1[0x42f5] = uVar38;
                          if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                            *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                                 (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                            *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                            piVar33 = piVar32 + 1;
                            *piVar32 = param_1[iVar17 * 0x3068 + 0x45e3];
                            local_e4 = (int)*pcVar28;
                          }
                        }
                        if ((7 < local_e4) &&
                           (iVar17 = (int)*(char *)((int)param_1 + 0x10bf2),
                           (char)param_1[iVar17 * 0x3068 + 0x45a2] == '\0')) {
                          uVar38 = param_1[0x42f5];
                          uVar23 = uVar38 & 7;
                          bVar43 = *(byte *)(*piVar10 + (uVar38 >> 3));
                          if ((int)uVar38 < param_1[0x42f7]) {
                            uVar38 = uVar38 + 1;
                          }
                          param_1[0x42f5] = uVar38;
                          if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                            *(char *)(param_1 + uVar6 * 0x50 + 0x4300) =
                                 (char)param_1[uVar6 * 0x50 + 0x4300] + '\x01';
                            *(undefined1 *)(param_1 + iVar17 * 0x3068 + 0x45a2) = 1;
                            *piVar33 = param_1[iVar17 * 0x3068 + 0x45e3];
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (*(byte *)(param_1 + uVar6 * 0x50 + 0x4300) == 2) {
            uVar38 = param_1[0x42f5];
            uVar23 = -((int)(((uint)*(byte *)(*piVar10 + (uVar38 >> 3)) << (uVar38 & 7)) << 0x18) >>
                      0x1f);
            if ((int)uVar38 < param_1[0x42f7]) {
              uVar24 = uVar38 + 1;
              param_1[0x42f5] = uVar24;
              if (uVar23 == 0) goto LAB_003d9f4a;
              uVar44 = uVar24 >> 3;
              uVar23 = uVar24 & 7;
              if ((int)uVar24 < param_1[0x42f7]) {
                uVar24 = uVar38 + 2;
              }
              uVar23 = ((uint)*(byte *)(*piVar10 + uVar44) << uVar23 & 0xff) >> 7;
              uVar38 = uVar24;
            }
            else if (uVar23 == 0) {
LAB_003d9f4a:
              iVar17 = *(int *)(*param_1 + 0x1a0);
              *(undefined1 *)((int)param_1 + uVar6 * 0x140 + 0x10c01) = 1;
              if (iVar17 == 2) {
                param_1[uVar6 * 0x50 + 0x4308] = 0x3f800000;
                param_1[uVar6 * 0x50 + 0x430a] = 0x3f800000;
                param_1[uVar6 * 0x50 + 0x430b] = 0x3f800000;
                param_1[uVar6 * 0x50 + 0x4309] = -0x40800000;
              }
              else {
                param_1[uVar6 * 0x50 + 0x4309] = -0x40cb0000;
                param_1[uVar6 * 0x50 + 0x4308] = 0x3f350000;
                param_1[uVar6 * 0x50 + 0x430a] = 0x3f350000;
                param_1[uVar6 * 0x50 + 0x430b] = 0x3f350000;
              }
              goto LAB_003d9490;
            }
            param_1[0x42f5] = uVar38;
            if (uVar23 != 0) {
              avpriv_request_sample(*param_1,"Unknown channel transform type");
              goto LAB_003d9742;
            }
          }
          else if (2 < *(byte *)(param_1 + uVar6 * 0x50 + 0x4300)) {
            uVar38 = param_1[0x42f5];
            iVar17 = *piVar10;
            iVar45 = param_1[0x42f7];
            iVar12 = ((uint)*(byte *)(iVar17 + (uVar38 >> 3)) << (uVar38 & 7)) << 0x18;
            if ((int)uVar38 < iVar45) {
              uVar23 = uVar38 + 1;
              param_1[0x42f5] = uVar23;
              if (iVar12 < 0) {
                uVar24 = uVar23 & 7;
                *(undefined1 *)((int)param_1 + uVar6 * 0x140 + 0x10c01) = 1;
                bVar43 = *(byte *)(iVar17 + (uVar23 >> 3));
                if ((int)uVar23 < iVar45) {
                  uVar23 = uVar38 + 2;
                }
                param_1[0x42f5] = uVar23;
                if (-1 < (int)(((uint)bVar43 << uVar24) << 0x18)) goto LAB_003d946e;
LAB_003d9db8:
                piVar33 = param_1 + uVar6 * 0x50 + 0x4308;
                memset(piVar33,0,*(int *)(*param_1 + 0x1a0) * *(int *)(*param_1 + 0x1a0) * 4);
                uVar38 = (uint)*(byte *)(param_1 + uVar6 * 0x50 + 0x4300);
                iVar17 = (int)(uVar38 * (uVar38 - 1)) >> 1;
                if (0 < iVar17) {
                  uVar24 = param_1[0x42f7];
                  iVar12 = *piVar10;
                  uVar23 = param_1[0x42f5];
                  pfVar39 = &local_78;
                  do {
                    uVar50 = uVar23 & 7;
                    uVar47 = uVar23 + 6;
                    uVar44 = *(uint *)(iVar12 + (uVar23 >> 3));
                    uVar23 = uVar47;
                    if (uVar24 <= uVar47) {
                      uVar23 = uVar24;
                    }
                    param_1[0x42f5] = uVar23;
                    pfVar40 = (float *)((int)pfVar39 + 1);
                    *(byte *)pfVar39 =
                         (byte)(((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                  (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << uVar50) >> 0x1a)
                    ;
                    pfVar39 = pfVar40;
                  } while ((float *)(iVar17 + (int)&local_78) != pfVar40);
                }
                if (uVar38 != 0) {
                  iVar12 = *piVar10;
                  iVar17 = param_1[0x42f7];
                  uVar24 = 0;
                  uVar23 = param_1[0x42f5];
                  do {
                    while( true ) {
                      uVar44 = uVar23 & 7;
                      uVar24 = uVar24 + 1;
                      bVar43 = *(byte *)(iVar12 + (uVar23 >> 3));
                      if ((int)uVar23 < iVar17) {
                        uVar23 = uVar23 + 1;
                      }
                      param_1[0x42f5] = uVar23;
                      if (-1 < (int)(((uint)bVar43 << uVar44) << 0x18)) break;
                      *piVar33 = 0x3f800000;
                      piVar33 = piVar33 + uVar38 + 1;
                      if (uVar38 == uVar24) goto LAB_003d9e70;
                    }
                    *piVar33 = -0x40800000;
                    piVar33 = piVar33 + uVar38 + 1;
                  } while (uVar24 != uVar38);
LAB_003d9e70:
                  if (1 < uVar38) {
                    uVar24 = 1;
                    iVar17 = (short)uVar6 * 0x50;
                    iVar12 = 0;
                    uVar23 = uVar38;
                    do {
                      iVar17 = iVar17 + 1;
                      pbVar41 = (byte *)((int)&local_78 + iVar12);
                      iVar45 = 0;
                      pbVar31 = pbVar41;
                      do {
                        pbVar42 = pbVar31 + 1;
                        iVar55 = (int)(char)*pbVar31;
                        if (iVar55 < 0x20) {
                          pfVar40 = (float *)(param_1 + uVar6 * 0x50 + iVar45 + 0x4308);
                          fVar59 = *(float *)(&DAT_00a5228c + (0x20 - iVar55) * 4);
                          fVar62 = *(float *)(&DAT_00a5228c + iVar55 * 4);
                          pfVar39 = (float *)(param_1 + uVar6 * 0x50 + uVar23 + 0x4308);
                          do {
                            fVar61 = *pfVar39;
                            fVar60 = *pfVar40;
                            *pfVar40 = fVar60 * fVar62 - fVar61 * fVar59;
                            pfVar40 = pfVar40 + 1;
                            *pfVar39 = fVar61 * fVar62 + fVar60 * fVar59;
                            pfVar39 = pfVar39 + 1;
                          } while (pfVar40 != (float *)(param_1 + iVar17 + iVar45 + 0x4309));
                        }
                        else {
                          pfVar40 = (float *)(param_1 + uVar6 * 0x50 + iVar45 + 0x4308);
                          fVar59 = *(float *)(&DAT_00a5228c + (iVar55 + -0x20) * 4);
                          fVar62 = *(float *)(&DAT_00a5228c + (0x40 - iVar55) * 4);
                          pfVar39 = (float *)(param_1 + uVar6 * 0x50 + uVar23 + 0x4308);
                          do {
                            fVar61 = *pfVar39;
                            fVar60 = *pfVar40;
                            *pfVar40 = fVar60 * fVar62 - -fVar59 * fVar61;
                            pfVar40 = pfVar40 + 1;
                            *pfVar39 = fVar61 * fVar62 + -fVar59 * fVar60;
                            pfVar39 = pfVar39 + 1;
                          } while (pfVar40 != (float *)(param_1 + iVar17 + iVar45 + 0x4309));
                        }
                        iVar45 = iVar45 + uVar38;
                        pbVar31 = pbVar42;
                      } while (pbVar41 + uVar24 != pbVar42);
                      uVar23 = uVar23 + uVar38;
                      iVar12 = iVar12 + uVar24;
                      uVar24 = uVar24 + 1;
                    } while (uVar24 != uVar38);
                  }
                }
              }
            }
            else if (iVar12 < 0) {
              *(undefined1 *)((int)param_1 + uVar6 * 0x140 + 0x10c01) = 1;
              bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
              param_1[0x42f5] = uVar38;
              if ((int)(((uint)bVar43 << (uVar38 & 7)) << 0x18) < 0) goto LAB_003d9db8;
LAB_003d946e:
              bVar43 = *(byte *)(param_1 + uVar6 * 0x50 + 0x4300);
              if (bVar43 < 7) {
                memcpy(param_1 + uVar6 * 0x50 + 0x4308,*(void **)(&DAT_005bd5c0 + (uint)bVar43 * 4),
                       (int)(short)(ushort)bVar43 * (int)(short)(ushort)bVar43 * 4);
              }
              else {
                avpriv_request_sample(*param_1,"Coupled channels > 6");
              }
            }
          }
LAB_003d9490:
          if (*(char *)((int)param_1 + uVar6 * 0x140 + 0x10c01) != '\0') {
            uVar38 = param_1[0x42f5];
            iVar17 = *piVar10;
            uVar23 = uVar38 & 7;
            iVar12 = param_1[0x42f7];
            bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
            if ((int)uVar38 < iVar12) {
              uVar38 = uVar38 + 1;
            }
            param_1[0x42f5] = uVar38;
            if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
              memset((void *)(iVar16 + 0x10c02 + (int)param_1),1,(int)*pcVar30);
            }
            else if (0 < *pcVar30) {
              uVar24 = uVar38 >> 3;
              puVar18 = (undefined1 *)((int)param_1 + iVar16 + *pcVar30 + 0x10c02);
              puVar22 = (undefined1 *)(iVar16 + 0x10c02 + (int)param_1);
              uVar23 = uVar38 & 7;
              do {
                uVar44 = ((uint)*(byte *)(iVar17 + uVar24) << uVar23 & 0xff) >> 7;
                uVar46 = (undefined1)uVar44;
                puVar4 = puVar22;
                while ((int)uVar38 < iVar12) {
                  uVar38 = uVar38 + 1;
                  param_1[0x42f5] = uVar38;
                  *puVar4 = (char)uVar44;
                  if (puVar4 + 1 == puVar18) goto LAB_003d94e0;
                  uVar24 = uVar38 >> 3;
                  uVar23 = uVar38 & 7;
                  uVar44 = ((uint)*(byte *)(iVar17 + uVar24) << uVar23 & 0xff) >> 7;
                  uVar46 = (undefined1)uVar44;
                  puVar4 = puVar4 + 1;
                }
                param_1[0x42f5] = uVar38;
                puVar22 = puVar4 + 1;
                *puVar4 = uVar46;
              } while (puVar18 != puVar22);
            }
          }
LAB_003d94e0:
          bVar43 = *(byte *)(param_1 + uVar6 * 0x50 + 0x4300);
          uVar6 = (uint)(byte)(*pbVar51 + 1);
          *pbVar51 = *pbVar51 + 1;
          local_e8 = (int *)((int)local_e8 - (uint)bVar43);
          if (local_e8 == (int *)0x0) {
            local_e4 = (int)*pcVar28;
            local_ec = (uint)(short)*piVar26;
            goto LAB_003d9f96;
          }
          local_e4 = (int)*pcVar28;
        }
        local_ec = (uint)(short)*piVar26;
        if (0 < local_e4) goto LAB_003d9f9e;
      }
LAB_003db1e4:
      if (0x2000 < (int)local_ec) {
LAB_003db1ee:
        av_log(0,0,"Assertion %s failed at %s:%d\n","s->subframe_len <= (1 << 13)",
               "libavcodec/wmaprodec.c",0x4ad);
                    /* WARNING: Subroutine does not return */
        abort();
      }
LAB_003da5f8:
      if (0 < local_e4) {
        bVar57 = false;
        local_c8 = iVar9;
        goto LAB_003da612;
      }
      goto LAB_003daed8;
    }
    avpriv_request_sample(local_cc,"Channel transform bit");
    goto LAB_003d9742;
  }
LAB_003d9f96:
  if (local_e4 < 1) goto LAB_003db1e4;
LAB_003d9f9e:
  uVar38 = param_1[0x42f5];
  pcVar19 = (char *)((int)param_1 + 0x10beb);
  iVar16 = (int)*(char *)((int)param_1 + 0x10beb);
  uVar23 = uVar38 & 7;
  iVar17 = *piVar10;
  uVar6 = param_1[0x42f7];
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  uVar23 = ((uint)bVar43 << uVar23 & 0xff) >> 7;
  *(char *)((int)param_1 + iVar16 * 0xc1a0 + 0x11602) = (char)uVar23;
  if (local_e4 == 1) {
LAB_003da5e8:
    if (0x2000 < (int)local_ec) goto LAB_003db1ee;
    if (uVar23 != 0) goto LAB_003da1a6;
    goto LAB_003da5f8;
  }
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + (char)param_1[0x42fb] * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 2) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + *(char *)((int)param_1 + 0x10bed) * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 3) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + *(char *)((int)param_1 + 0x10bee) * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 4) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + *(char *)((int)param_1 + 0x10bef) * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 5) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + (char)param_1[0x42fc] * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 6) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  if (iVar12 != 0) {
    uVar23 = 1;
  }
  *(char *)((int)param_1 + *(char *)((int)param_1 + 0x10bf1) * 0xc1a0 + 0x11602) = (char)iVar12;
  if (local_e4 == 7) goto LAB_003da5e8;
  uVar24 = uVar38 & 7;
  bVar43 = *(byte *)(iVar17 + (uVar38 >> 3));
  if ((int)uVar38 < (int)uVar6) {
    uVar38 = uVar38 + 1;
  }
  param_1[0x42f5] = uVar38;
  iVar12 = -((int)(((uint)bVar43 << uVar24) << 0x18) >> 0x1f);
  *(char *)((int)param_1 + *(char *)((int)param_1 + 0x10bf2) * 0xc1a0 + 0x11602) = (char)iVar12;
  if (iVar12 == 0) goto LAB_003da5e8;
  if (0x2000 < (int)local_ec) goto LAB_003db1ee;
LAB_003da1a6:
  uVar24 = param_1[0x42f5];
  bVar43 = *(byte *)((int)param_1 + 0x10266);
  uVar44 = uVar24 & 7;
  uVar38 = uVar24 >> 3;
  uVar23 = uVar24;
  if ((int)uVar24 < (int)uVar6) {
    uVar23 = uVar24 + 1;
  }
  bVar1 = *(byte *)(iVar17 + uVar38);
  uVar47 = uVar24;
  if ((int)uVar24 < (int)uVar6) {
    uVar47 = uVar23;
  }
  param_1[0x42f5] = uVar23;
  if ((int)uVar24 < (int)uVar6) {
    uVar38 = uVar23 >> 3;
  }
  puVar35 = (uint *)(uVar38 + iVar17);
  iVar12 = (uint)bVar1 << uVar44;
  if ((int)uVar24 < (int)uVar6) {
    uVar44 = uVar23 & 7;
  }
  iVar12 = -((iVar12 << 0x18) >> 0x1f);
  *(char *)(param_1 + 0x42fd) = (char)iVar12;
  if (iVar12 == 0) {
    piVar33 = (int *)0xc1a0;
    *(undefined2 *)(param_1 + iVar16 * 0x3068 + 0x45e4) = (undefined2)local_ec;
    if (((((local_e4 != 1) &&
          (*(undefined2 *)(param_1 + (char)param_1[0x42fb] * 0x3068 + 0x45e4) = (undefined2)local_ec
          , local_e4 != 2)) &&
         (*(undefined2 *)(param_1 + *(char *)((int)param_1 + 0x10bed) * 0x3068 + 0x45e4) =
               (undefined2)local_ec, local_e4 != 3)) &&
        ((*(undefined2 *)(param_1 + *(char *)((int)param_1 + 0x10bee) * 0x3068 + 0x45e4) =
               (undefined2)local_ec, local_e4 != 4 &&
         (*(undefined2 *)(param_1 + *(char *)((int)param_1 + 0x10bef) * 0x3068 + 0x45e4) =
               (undefined2)local_ec, local_e4 != 5)))) &&
       (*(undefined2 *)(param_1 + (char)param_1[0x42fc] * 0x3068 + 0x45e4) = (undefined2)local_ec,
       local_e4 != 6)) {
      *(undefined2 *)(param_1 + *(char *)((int)param_1 + 0x10bf1) * 0x3068 + 0x45e4) =
           (undefined2)local_ec;
      if (local_e4 != 7) {
        piVar33 = param_1 + *(char *)((int)param_1 + 0x10bf2) * 0x3068 + 0x4580;
      }
      if (local_e4 != 7) {
        *(undefined2 *)(piVar33 + 100) = (undefined2)local_ec;
      }
    }
  }
  else {
    uVar38 = *(uint *)(iVar17 + (uVar23 >> 3));
    iVar12 = local_ec + 6;
    if (-1 < (int)(local_ec + 3)) {
      iVar12 = local_ec + 3;
    }
    iVar45 = LZCOUNT(iVar12 >> 2 | 1);
    iVar12 = 0x20 - iVar45;
    iVar55 = (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
               uVar38 >> 0x18) << (uVar23 & 7)) >> iVar45) * 4;
    uVar47 = uVar23 + iVar12;
    if (uVar6 <= uVar23 + iVar12) {
      uVar47 = uVar6;
    }
    param_1[0x42f5] = uVar47;
    if ((int)local_ec < iVar55) {
LAB_003dbab6:
      av_log(*param_1,0x10,"num_vec_coeffs %d is too large\n",iVar55);
      goto LAB_003d9742;
    }
    if (0x3000 < (uint)(iVar48 + iVar55)) {
LAB_003dc27e:
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "num_vec_coeffs + offset <= (sizeof(s->channel[c].out) / sizeof((s->channel[c].out)[0]))"
             ,"libavcodec/wmaprodec.c",0x4bc);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(short *)(param_1 + iVar16 * 0x3068 + 0x45e4) = (short)iVar55;
    if (local_e4 != 1) {
      uVar24 = uVar47 & 7;
      uVar38 = uVar47 + iVar12;
      uVar23 = *(uint *)(iVar17 + (uVar47 >> 3));
      uVar47 = uVar38;
      if (uVar6 <= uVar38) {
        uVar47 = uVar6;
      }
      param_1[0x42f5] = uVar47;
      iVar55 = (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18) << uVar24) >> iVar45) * 4;
      if ((int)local_ec < iVar55) goto LAB_003dbab6;
      if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
      *(short *)(param_1 + (char)param_1[0x42fb] * 0x3068 + 0x45e4) = (short)iVar55;
      if (local_e4 != 2) {
        uVar23 = uVar47 & 7;
        uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
        uVar47 = uVar47 + iVar12;
        if (uVar6 <= uVar47) {
          uVar47 = uVar6;
        }
        param_1[0x42f5] = uVar47;
        iVar55 = (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
                   uVar38 >> 0x18) << uVar23) >> iVar45) * 4;
        if ((int)local_ec < iVar55) goto LAB_003dbab6;
        if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
        *(short *)(param_1 + *(char *)((int)param_1 + 0x10bed) * 0x3068 + 0x45e4) = (short)iVar55;
        if (local_e4 != 3) {
          uVar23 = uVar47 & 7;
          uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
          uVar47 = uVar47 + iVar12;
          if (uVar6 <= uVar47) {
            uVar47 = uVar6;
          }
          param_1[0x42f5] = uVar47;
          uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
                    uVar38 >> 0x18) << uVar23) >> iVar45;
          iVar55 = uVar38 * 4;
          if ((int)local_ec < (int)(uVar38 * 4)) goto LAB_003dbab6;
          if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
          *(short *)(param_1 + *(char *)((int)param_1 + 0x10bee) * 0x3068 + 0x45e4) = (short)iVar55;
          if (local_e4 != 4) {
            uVar23 = uVar47 & 7;
            uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
            uVar47 = uVar47 + iVar12;
            if (uVar6 <= uVar47) {
              uVar47 = uVar6;
            }
            param_1[0x42f5] = uVar47;
            uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8
                      | uVar38 >> 0x18) << uVar23) >> iVar45;
            iVar55 = uVar38 * 4;
            if ((int)local_ec < (int)(uVar38 * 4)) goto LAB_003dbab6;
            if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
            *(short *)(param_1 + *(char *)((int)param_1 + 0x10bef) * 0x3068 + 0x45e4) =
                 (short)iVar55;
            if (local_e4 != 5) {
              uVar23 = uVar47 & 7;
              uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
              uVar47 = uVar47 + iVar12;
              if (uVar6 <= uVar47) {
                uVar47 = uVar6;
              }
              param_1[0x42f5] = uVar47;
              uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                         (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << uVar23) >> iVar45;
              iVar55 = uVar38 * 4;
              if ((int)local_ec < (int)(uVar38 * 4)) goto LAB_003dbab6;
              if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
              *(short *)(param_1 + (char)param_1[0x42fc] * 0x3068 + 0x45e4) = (short)iVar55;
              if (local_e4 != 6) {
                uVar23 = uVar47 & 7;
                uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
                uVar47 = uVar47 + iVar12;
                if (uVar6 <= uVar47) {
                  uVar47 = uVar6;
                }
                param_1[0x42f5] = uVar47;
                iVar55 = (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                            (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << uVar23) >> iVar45) * 4
                ;
                if ((int)local_ec < iVar55) goto LAB_003dbab6;
                if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
                *(short *)(param_1 + *(char *)((int)param_1 + 0x10bf1) * 0x3068 + 0x45e4) =
                     (short)iVar55;
                if (local_e4 != 7) {
                  uVar23 = uVar47 & 7;
                  uVar38 = *(uint *)(iVar17 + (uVar47 >> 3));
                  uVar47 = iVar12 + uVar47;
                  if (uVar6 <= uVar47) {
                    uVar47 = uVar6;
                  }
                  param_1[0x42f5] = uVar47;
                  uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                             (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << uVar23) >> iVar45;
                  iVar55 = uVar38 * 4;
                  if ((int)local_ec < (int)(uVar38 * 4)) goto LAB_003dbab6;
                  if (0x3000 < (uint)(iVar48 + iVar55)) goto LAB_003dc27e;
                  *(short *)(param_1 + *(char *)((int)param_1 + 0x10bf2) * 0x3068 + 0x45e4) =
                       (short)iVar55;
                }
              }
            }
          }
        }
      }
    }
    puVar35 = (uint *)(iVar17 + (uVar47 >> 3));
    uVar44 = uVar47 & 7;
  }
  uVar23 = *puVar35;
  uVar38 = uVar47 + 6;
  if (uVar6 <= uVar47 + 6) {
    uVar38 = uVar6;
  }
  param_1[0x42f5] = uVar38;
  uVar23 = (int)((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18) << uVar44) >> 0x1a;
  iVar16 = ((short)(ushort)bVar43 * 0x5a >> 4) + uVar23;
  if (uVar23 == 0xffffffe0 || uVar23 == 0x1f) {
    bVar57 = uVar23 != 0x1f;
    uVar24 = uVar38 + 5;
    if ((int)uVar24 < param_1[0x42ee]) {
      iVar48 = 0;
      while( true ) {
        uVar44 = uVar38 & 7;
        uVar23 = *(uint *)(iVar17 + (uVar38 >> 3));
        uVar38 = uVar24;
        if (uVar6 <= uVar24) {
          uVar38 = uVar6;
        }
        param_1[0x42f5] = uVar38;
        uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                  uVar23 >> 0x18) << uVar44) >> 0x1b;
        if (uVar23 != 0x1f) {
          uVar23 = iVar48 + uVar23;
          goto LAB_003da31a;
        }
        uVar24 = uVar38 + 5;
        if (param_1[0x42ee] <= (int)uVar24) break;
        iVar48 = iVar48 + 0x1f;
      }
      uVar23 = iVar48 + 0x3e;
    }
LAB_003da31a:
    iVar16 = iVar16 + (-(uint)bVar57 ^ uVar23) + (uint)bVar57;
  }
  if (iVar16 < 0) {
    av_log(*param_1,0x30,"negative quant step\n");
    local_e4 = (int)*pcVar28;
  }
  if (local_e4 == 1) {
    local_f4 = (uint)*pcVar19;
    param_1[local_f4 * 0x3068 + 0x45a3] = iVar16;
LAB_003da352:
    iVar48 = DAT_00a50730;
    iVar16 = DAT_00a4fd80;
    local_e8 = param_1 + 0x42fb;
    do {
      if ((char)param_1[local_f4 * 0x3068 + 0x45e0] == '\0') {
        iVar17 = 0x74;
      }
      else {
        iVar17 = 0;
      }
      piVar33 = (int *)(iVar17 + local_f4 * 0xc1a0 + 0x11698 + (int)param_1);
      param_1[local_f4 * 0x3068 + 0x45e1] = (int)piVar33;
      piVar32 = piVar33 + *pcVar30;
      if ((char)param_1[local_f4 * 0x3068 + 0x45a4] == '\0') {
        if ((char)param_1[local_f4 * 0x3068 + 0x45a1] != '\0') goto LAB_003da3d4;
LAB_003db01e:
        uVar24 = param_1[0x42f5];
        uVar38 = param_1[0x42f7];
        iVar17 = *piVar10;
        uVar23 = *(uint *)(iVar17 + (uVar24 >> 3));
        uVar6 = uVar24 + 2;
        if (uVar38 <= uVar24 + 2) {
          uVar6 = uVar38;
        }
        param_1[0x42f5] = uVar6;
        *(byte *)((int)param_1 + local_f4 * 0xc1a0 + 0x11691) =
             (byte)(((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) << (uVar24 & 7)) >> 0x1e) + 1;
        iVar12 = FUN_003e7d00(0x2d);
        piVar33 = (int *)param_1[local_f4 * 0x3068 + 0x45e1];
        if (piVar33 < piVar32) {
          while( true ) {
            uVar23 = *(uint *)(iVar17 + (uVar6 >> 3));
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (uVar6 & 7)) >> 0x18;
            iVar55 = (int)*(short *)(iVar16 + uVar23 * 4);
            iVar20 = (int)*(short *)(iVar16 + uVar23 * 4 + 2);
            iVar45 = iVar20;
            if (iVar20 < 0) {
              uVar6 = uVar6 + 8;
              if (uVar38 <= uVar6) {
                uVar6 = uVar38;
              }
              uVar23 = *(uint *)(iVar17 + (uVar6 >> 3));
              iVar45 = iVar55 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                   (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar6 & 7)) >>
                                (iVar20 + 0x20U & 0xff));
              iVar55 = (int)*(short *)(iVar16 + iVar45 * 4);
              iVar45 = (int)*(short *)(iVar16 + iVar45 * 4 + 2);
              if (iVar45 < 0) {
                uVar6 = uVar6 - iVar20;
                if (uVar38 <= uVar6) {
                  uVar6 = uVar38;
                }
                uVar23 = *(uint *)(iVar17 + (uVar6 >> 3));
                iVar45 = iVar55 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                     (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar6 & 7))
                                  >> (iVar45 + 0x20U & 0xff));
                iVar55 = (int)*(short *)(iVar16 + iVar45 * 4);
                iVar45 = (int)*(short *)(iVar16 + iVar45 * 4 + 2);
              }
            }
            iVar12 = iVar12 + iVar55 + -0x3c;
            if (uVar6 + iVar45 <= uVar38) {
              uVar38 = uVar6 + iVar45;
            }
            param_1[0x42f5] = uVar38;
            *piVar33 = iVar12;
            if (piVar32 <= piVar33 + 1) break;
            uVar6 = param_1[0x42f5];
            uVar38 = param_1[0x42f7];
            piVar33 = piVar33 + 1;
          }
        }
LAB_003da568:
        piVar33 = (int *)param_1[local_f4 * 0x3068 + 0x45e1];
        *(bool *)(param_1 + local_f4 * 0x3068 + 0x45e0) =
             (char)param_1[local_f4 * 0x3068 + 0x45e0] == '\0';
        bVar43 = *pbVar29;
        *(undefined1 *)(param_1 + local_f4 * 0x3068 + 0x45a4) = 1;
        *(byte *)(param_1 + local_f4 * 0x3068 + 0x45e2) = bVar43;
      }
      else {
        if (*pcVar30 < 1) {
          if ((char)param_1[local_f4 * 0x3068 + 0x45a1] != '\0') goto LAB_003da3d4;
          goto LAB_003da568;
        }
        piVar8 = piVar33 + -1;
        iVar17 = 0;
        pcVar19 = (char *)((short)(ushort)*(byte *)(param_1 + local_f4 * 0x3068 + 0x45e2) * 0x1d +
                           (short)(ushort)*pbVar29 * 0xe8 + 0x1044a + (int)param_1);
        do {
          iVar17 = iVar17 + 1;
          piVar8 = piVar8 + 1;
          *piVar8 = param_1[(char)param_1[local_f4 * 0x3068 + 0x45e0] * 0x1d + local_f4 * 0x3068 +
                            (int)*pcVar19 + 0x45a6];
          pcVar19 = pcVar19 + 1;
        } while (iVar17 < *pcVar30);
        if ((char)param_1[local_f4 * 0x3068 + 0x45a1] == '\0') {
LAB_003da400:
          if ((char)param_1[local_f4 * 0x3068 + 0x45a4] == '\0') goto LAB_003db01e;
          iVar17 = (int)*pcVar30;
          if (0 < iVar17) {
            iVar12 = *piVar10;
            iVar45 = 0;
            do {
              uVar6 = param_1[0x42f5];
              uVar23 = param_1[0x42f7];
              uVar38 = *(uint *)(iVar12 + (uVar6 >> 3));
              uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                         (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar6 & 7)) >> 0x17;
              iVar20 = (int)*(short *)(iVar48 + uVar38 * 4);
              iVar13 = (int)*(short *)(iVar48 + uVar38 * 4 + 2);
              iVar55 = iVar13;
              if (iVar13 < 0) {
                uVar6 = uVar6 + 9;
                if (uVar23 <= uVar6) {
                  uVar6 = uVar23;
                }
                uVar38 = *(uint *)(iVar12 + (uVar6 >> 3));
                iVar55 = iVar20 + (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                     (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar6 & 7))
                                  >> (iVar13 + 0x20U & 0xff));
                iVar20 = (int)*(short *)(iVar48 + iVar55 * 4);
                iVar55 = (int)*(short *)(iVar48 + iVar55 * 4 + 2);
                if (iVar55 < 0) {
                  uVar6 = uVar6 - iVar13;
                  if (uVar23 <= uVar6) {
                    uVar6 = uVar23;
                  }
                  uVar38 = *(uint *)(iVar12 + (uVar6 >> 3));
                  iVar55 = iVar20 + (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                       (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar6 & 7)
                                     ) >> (iVar55 + 0x20U & 0xff));
                  iVar20 = (int)*(short *)(iVar48 + iVar55 * 4);
                  iVar55 = (int)*(short *)(iVar48 + iVar55 * 4 + 2);
                }
              }
              uVar38 = iVar55 + uVar6;
              if (uVar23 <= iVar55 + uVar6) {
                uVar38 = uVar23;
              }
              param_1[0x42f5] = uVar38;
              if (iVar20 == 0) {
                uVar24 = *(uint *)(iVar12 + (uVar38 >> 3));
                uVar6 = uVar38 + 0xe;
                if (uVar23 <= uVar38 + 0xe) {
                  uVar6 = uVar23;
                }
                param_1[0x42f5] = uVar6;
                uVar23 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar38 & 7);
                uVar44 = (uVar23 & 0xffffff) >> 0x13;
                uVar6 = (uVar23 & 0x7ffff) >> 0x12;
                uVar23 = uVar23 >> 0x18;
              }
              else {
                if (iVar20 == 1) break;
                uVar24 = uVar38 >> 3;
                uVar6 = uVar38 & 7;
                if ((int)uVar38 < (int)uVar23) {
                  uVar38 = uVar38 + 1;
                }
                uVar44 = (uint)(byte)(&DAT_00591414)[iVar20];
                uVar23 = (uint)(byte)(&DAT_0059148c)[iVar20];
                uVar6 = -((int)(((uint)*(byte *)(iVar12 + uVar24) << uVar6) << 0x18) >> 0x1f);
                param_1[0x42f5] = uVar38;
              }
              iVar55 = uVar44 + iVar45;
              if (iVar17 <= iVar55) {
                av_log(*param_1,0x10,"invalid scale factor coding\n");
                goto LAB_003d9742;
              }
              iVar45 = iVar55 + 1;
              piVar33[iVar55] = ((uVar23 ^ uVar6 - 1) - (uVar6 - 1)) + piVar33[iVar55];
              iVar17 = (int)*pcVar30;
            } while (iVar45 < iVar17);
          }
          goto LAB_003da568;
        }
LAB_003da3d4:
        uVar6 = param_1[0x42f5];
        uVar38 = uVar6 & 7;
        bVar43 = *(byte *)(*piVar10 + (uVar6 >> 3));
        if ((int)uVar6 < param_1[0x42f7]) {
          uVar6 = uVar6 + 1;
        }
        param_1[0x42f5] = uVar6;
        if ((int)(((uint)bVar43 << uVar38) << 0x18) < 0) goto LAB_003da400;
      }
      iVar17 = *piVar33;
      param_1[local_f4 * 0x3068 + 0x45a5] = iVar17;
      while (piVar33 = piVar33 + 1, piVar33 < piVar32) {
        if (iVar17 < *piVar33) {
          iVar17 = *piVar33;
        }
        param_1[local_f4 * 0x3068 + 0x45a5] = iVar17;
      }
      if ((int)*pcVar28 <= (int)((-0x10beb - (int)param_1) + (int)local_e8)) goto LAB_003dbb52;
      local_f4 = (uint)(char)*local_e8;
      local_e8 = (int *)((int)local_e8 + 1);
    } while( true );
  }
  uVar23 = param_1[0x42f5];
  iVar48 = *piVar10;
  uVar24 = param_1[0x42f7];
  uVar38 = *(uint *)(iVar48 + (uVar23 >> 3));
  uVar6 = uVar23 + 3;
  if (uVar24 <= uVar23 + 3) {
    uVar6 = uVar24;
  }
  param_1[0x42f5] = uVar6;
  uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
            uVar38 >> 0x18) << (uVar23 & 7)) >> 0x1d;
  if (0 < local_e4) {
    if (uVar38 == 0) {
      uVar38 = uVar6 >> 3;
      uVar23 = uVar6 & 7;
      if ((int)uVar6 < (int)uVar24) {
        uVar6 = uVar6 + 1;
      }
      cVar2 = *pcVar19;
      param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
      bVar43 = *(byte *)(iVar48 + uVar38);
      param_1[0x42f5] = uVar6;
      if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
        param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
      }
      if (local_e4 != 1) {
        uVar38 = uVar6 >> 3;
        uVar23 = uVar6 & 7;
        iVar17 = param_1[0x42fb];
        if ((int)uVar6 < (int)uVar24) {
          uVar6 = uVar6 + 1;
        }
        param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16;
        bVar43 = *(byte *)(iVar48 + uVar38);
        param_1[0x42f5] = uVar6;
        if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
          param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16 + 1;
        }
        if (local_e4 != 2) {
          uVar38 = uVar6 >> 3;
          uVar23 = uVar6 & 7;
          if ((int)uVar6 < (int)uVar24) {
            uVar6 = uVar6 + 1;
          }
          cVar2 = *(char *)((int)param_1 + 0x10bed);
          param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
          bVar43 = *(byte *)(iVar48 + uVar38);
          param_1[0x42f5] = uVar6;
          if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
            param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
          }
          if (local_e4 != 3) {
            uVar38 = uVar6 >> 3;
            uVar23 = uVar6 & 7;
            if ((int)uVar6 < (int)uVar24) {
              uVar6 = uVar6 + 1;
            }
            cVar2 = *(char *)((int)param_1 + 0x10bee);
            param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
            bVar43 = *(byte *)(iVar48 + uVar38);
            param_1[0x42f5] = uVar6;
            if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
              param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
            }
            if (local_e4 != 4) {
              uVar38 = uVar6 >> 3;
              uVar23 = uVar6 & 7;
              if ((int)uVar6 < (int)uVar24) {
                uVar6 = uVar6 + 1;
              }
              cVar2 = *(char *)((int)param_1 + 0x10bef);
              param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
              bVar43 = *(byte *)(iVar48 + uVar38);
              param_1[0x42f5] = uVar6;
              if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
              }
              if (local_e4 != 5) {
                uVar38 = uVar6 >> 3;
                uVar23 = uVar6 & 7;
                if ((int)uVar6 < (int)uVar24) {
                  uVar6 = uVar6 + 1;
                }
                iVar17 = param_1[0x42fc];
                param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16;
                bVar43 = *(byte *)(iVar48 + uVar38);
                param_1[0x42f5] = uVar6;
                if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                  param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16 + 1;
                }
                if (local_e4 != 6) {
                  uVar38 = uVar6 >> 3;
                  uVar23 = uVar6 & 7;
                  if ((int)uVar6 < (int)uVar24) {
                    uVar6 = uVar6 + 1;
                  }
                  cVar2 = *(char *)((int)param_1 + 0x10bf1);
                  param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
                  bVar43 = *(byte *)(iVar48 + uVar38);
                  param_1[0x42f5] = uVar6;
                  if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                    param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
                  }
                  if (local_e4 != 7) {
                    uVar38 = uVar6 >> 3;
                    uVar23 = uVar6 & 7;
                    if ((int)uVar6 < (int)uVar24) {
                      uVar6 = uVar6 + 1;
                    }
                    cVar2 = *(char *)((int)param_1 + 0x10bf2);
                    param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
                    bVar43 = *(byte *)(iVar48 + uVar38);
                    param_1[0x42f5] = uVar6;
                    if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
                      param_1[cVar2 * 0x3068 + 0x45a3] = iVar16 + 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar23 = uVar6;
      if ((int)uVar6 < (int)uVar24) {
        uVar23 = uVar6 + 1;
      }
      cVar2 = *pcVar19;
      uVar44 = uVar6;
      if ((int)uVar6 < (int)uVar24) {
        uVar44 = uVar23;
      }
      param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
      bVar43 = *(byte *)(iVar48 + (uVar6 >> 3));
      param_1[0x42f5] = uVar23;
      if ((int)(((uint)bVar43 << (uVar6 & 7)) << 0x18) < 0) {
        uVar6 = *(uint *)(iVar48 + (uVar23 >> 3));
        uVar44 = uVar38 + uVar23;
        if (uVar24 <= uVar38 + uVar23) {
          uVar44 = uVar24;
        }
        param_1[0x42f5] = uVar44;
        param_1[cVar2 * 0x3068 + 0x45a3] =
             (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar23 & 7)) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
      }
      if (local_e4 != 1) {
        uVar6 = uVar44 >> 3;
        uVar23 = uVar44 & 7;
        iVar17 = param_1[0x42fb];
        if ((int)uVar44 < (int)uVar24) {
          uVar44 = uVar44 + 1;
        }
        param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16;
        bVar43 = *(byte *)(iVar48 + uVar6);
        param_1[0x42f5] = uVar44;
        if ((int)(((uint)bVar43 << uVar23) << 0x18) < 0) {
          uVar6 = *(uint *)(iVar48 + (uVar44 >> 3));
          uVar23 = uVar44 & 7;
          uVar44 = uVar44 + uVar38;
          if (uVar24 <= uVar44) {
            uVar44 = uVar24;
          }
          param_1[0x42f5] = uVar44;
          param_1[(char)iVar17 * 0x3068 + 0x45a3] =
               (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) << uVar23) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
        }
        if (local_e4 != 2) {
          uVar6 = uVar44;
          if ((int)uVar44 < (int)uVar24) {
            uVar6 = uVar44 + 1;
          }
          cVar2 = *(char *)((int)param_1 + 0x10bed);
          uVar23 = uVar44;
          if ((int)uVar44 < (int)uVar24) {
            uVar23 = uVar6;
          }
          param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
          bVar43 = *(byte *)(iVar48 + (uVar44 >> 3));
          param_1[0x42f5] = uVar6;
          if ((int)(((uint)bVar43 << (uVar44 & 7)) << 0x18) < 0) {
            uVar44 = *(uint *)(iVar48 + (uVar6 >> 3));
            uVar6 = uVar6 + uVar38;
            if (uVar24 <= uVar6) {
              uVar6 = uVar24;
            }
            param_1[0x42f5] = uVar6;
            param_1[cVar2 * 0x3068 + 0x45a3] =
                 (((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
                   uVar44 >> 0x18) << (uVar23 & 7)) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
          }
          if (local_e4 != 3) {
            uVar23 = uVar6;
            if ((int)uVar6 < (int)uVar24) {
              uVar23 = uVar6 + 1;
            }
            cVar2 = *(char *)((int)param_1 + 0x10bee);
            uVar44 = uVar6;
            if ((int)uVar6 < (int)uVar24) {
              uVar44 = uVar23;
            }
            param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
            bVar43 = *(byte *)(iVar48 + (uVar6 >> 3));
            param_1[0x42f5] = uVar23;
            if ((int)(((uint)bVar43 << (uVar6 & 7)) << 0x18) < 0) {
              uVar6 = *(uint *)(iVar48 + (uVar23 >> 3));
              uVar23 = uVar23 + uVar38;
              if (uVar24 <= uVar23) {
                uVar23 = uVar24;
              }
              param_1[0x42f5] = uVar23;
              param_1[cVar2 * 0x3068 + 0x45a3] =
                   (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18) << (uVar44 & 7)) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
            }
            if (local_e4 != 4) {
              uVar6 = uVar23;
              if ((int)uVar23 < (int)uVar24) {
                uVar6 = uVar23 + 1;
              }
              cVar2 = *(char *)((int)param_1 + 0x10bef);
              uVar44 = uVar23;
              if ((int)uVar23 < (int)uVar24) {
                uVar44 = uVar6;
              }
              param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
              bVar43 = *(byte *)(iVar48 + (uVar23 >> 3));
              param_1[0x42f5] = uVar6;
              if ((int)(((uint)bVar43 << (uVar23 & 7)) << 0x18) < 0) {
                uVar23 = *(uint *)(iVar48 + (uVar6 >> 3));
                uVar6 = uVar6 + uVar38;
                if (uVar24 <= uVar6) {
                  uVar6 = uVar24;
                }
                param_1[0x42f5] = uVar6;
                param_1[cVar2 * 0x3068 + 0x45a3] =
                     (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18) << (uVar44 & 7)) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
              }
              if (local_e4 != 5) {
                uVar23 = uVar6;
                if ((int)uVar6 < (int)uVar24) {
                  uVar23 = uVar6 + 1;
                }
                iVar17 = param_1[0x42fc];
                uVar44 = uVar6;
                if ((int)uVar6 < (int)uVar24) {
                  uVar44 = uVar23;
                }
                param_1[(char)iVar17 * 0x3068 + 0x45a3] = iVar16;
                bVar43 = *(byte *)(iVar48 + (uVar6 >> 3));
                param_1[0x42f5] = uVar23;
                if ((int)(((uint)bVar43 << (uVar6 & 7)) << 0x18) < 0) {
                  uVar6 = *(uint *)(iVar48 + (uVar23 >> 3));
                  uVar23 = uVar23 + uVar38;
                  if (uVar24 <= uVar23) {
                    uVar23 = uVar24;
                  }
                  param_1[0x42f5] = uVar23;
                  param_1[(char)iVar17 * 0x3068 + 0x45a3] =
                       (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                         | uVar6 >> 0x18) << (uVar44 & 7)) >> (0x20 - uVar38 & 0xff)) + iVar16 + 1;
                }
                if (local_e4 != 6) {
                  uVar6 = uVar23;
                  if ((int)uVar23 < (int)uVar24) {
                    uVar6 = uVar23 + 1;
                  }
                  cVar2 = *(char *)((int)param_1 + 0x10bf1);
                  uVar44 = uVar23;
                  if ((int)uVar23 < (int)uVar24) {
                    uVar44 = uVar6;
                  }
                  param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
                  bVar43 = *(byte *)(iVar48 + (uVar23 >> 3));
                  param_1[0x42f5] = uVar6;
                  if ((int)(((uint)bVar43 << (uVar23 & 7)) << 0x18) < 0) {
                    uVar23 = *(uint *)(iVar48 + (uVar6 >> 3));
                    uVar6 = uVar6 + uVar38;
                    if (uVar24 <= uVar6) {
                      uVar6 = uVar24;
                    }
                    param_1[0x42f5] = uVar6;
                    param_1[cVar2 * 0x3068 + 0x45a3] =
                         (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                            (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar44 & 7)) >>
                         (0x20 - uVar38 & 0xff)) + iVar16 + 1;
                  }
                  if (local_e4 != 7) {
                    uVar23 = uVar6 >> 3;
                    uVar44 = uVar6 & 7;
                    if ((int)uVar6 < (int)uVar24) {
                      uVar6 = uVar6 + 1;
                    }
                    cVar2 = *(char *)((int)param_1 + 0x10bf2);
                    param_1[cVar2 * 0x3068 + 0x45a3] = iVar16;
                    bVar43 = *(byte *)(iVar48 + uVar23);
                    param_1[0x42f5] = uVar6;
                    if ((int)(((uint)bVar43 << uVar44) << 0x18) < 0) {
                      uVar44 = *(uint *)(iVar48 + (uVar6 >> 3));
                      uVar23 = uVar6 + uVar38;
                      if (uVar24 <= uVar6 + uVar38) {
                        uVar23 = uVar24;
                      }
                      param_1[0x42f5] = uVar23;
                      param_1[cVar2 * 0x3068 + 0x45a3] =
                           (((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                              (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar6 & 7)) >>
                           (0x20 - uVar38 & 0xff)) + iVar16 + 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_f4 = (uint)*pcVar19;
    goto LAB_003da352;
  }
  bVar43 = *pbVar51;
  goto LAB_003dbb72;
LAB_003dbb52:
  if (*pcVar28 < 1) {
    bVar43 = *pbVar51;
LAB_003dbb72:
    local_c8 = -LZCOUNT(local_f0 | 1) + 0x19;
    uVar6 = (uint)bVar43;
    local_d4 = param_1 + (-LZCOUNT(local_f0 | 1) + 0x21a) * 0x10;
    if (uVar6 == 0) goto LAB_003daed8;
LAB_003db230:
    pcVar19 = (char *)((int)param_1 + 0x10c02);
    iVar16 = 0;
LAB_003db254:
    do {
      if (pcVar19[-1] != '\0') {
        piVar33 = (int *)(pcVar19 + 0x11e);
        bVar43 = pcVar19[-2];
        iVar48 = (int)*pcVar30;
        piVar32 = piVar33 + bVar43;
        psVar14 = (short *)*piVar27;
        if (psVar14 < psVar14 + iVar48) {
          pfVar39 = &local_78 + bVar43;
          psVar37 = psVar14;
          pcVar49 = pcVar19;
          do {
            while (*pcVar49 == '\x01') {
              iVar17 = (int)psVar37[1];
              if ((int)(short)*piVar26 <= (int)psVar37[1]) {
                iVar17 = (int)(short)*piVar26;
              }
              if (iVar17 <= *psVar37) goto LAB_003db290;
              iVar48 = (int)*psVar37 << 2;
              do {
                if (piVar33 < piVar32) {
                  piVar8 = piVar33;
                  pfVar40 = &local_78;
                  do {
                    piVar7 = piVar8 + 1;
                    *pfVar40 = *(float *)(*piVar8 + iVar48);
                    piVar8 = piVar7;
                    pfVar40 = pfVar40 + 1;
                  } while (piVar7 < piVar32);
                  piVar8 = piVar33;
                  pfVar40 = (float *)(pcVar19 + 0x1e);
                  do {
                    fVar62 = 0.0;
                    if (&local_78 < pfVar39) {
                      pfVar52 = pfVar40;
                      pfVar56 = &local_78;
                      do {
                        fVar59 = *pfVar56;
                        pfVar56 = pfVar56 + 1;
                        fVar60 = *pfVar52;
                        pfVar52 = pfVar52 + 1;
                        fVar62 = fVar62 + fVar59 * fVar60;
                      } while (pfVar56 < pfVar39);
                      pfVar40 = pfVar40 + bVar43;
                    }
                    piVar7 = piVar8 + 1;
                    *(float *)(*piVar8 + iVar48) = fVar62;
                    piVar8 = piVar7;
                  } while (piVar7 < piVar32);
                }
                iVar48 = iVar48 + 4;
              } while (iVar48 != iVar17 << 2);
LAB_003db302:
              psVar37 = psVar37 + 1;
              iVar48 = (int)*pcVar30;
              pcVar49 = pcVar49 + 1;
              if (psVar14 + iVar48 <= psVar37) goto LAB_003db312;
            }
            if (*(int *)(*param_1 + 0x1a0) == 2) {
              iVar48 = (int)*psVar37;
              if ((int)(short)*piVar26 < (int)psVar37[1]) {
                iVar17 = (short)*piVar26 - iVar48;
              }
              else {
                iVar17 = psVar37[1] - iVar48;
              }
              iVar48 = *(int *)(pcVar19 + 0x11e) + iVar48 * 4;
              (**(code **)(param_1[1] + 8))(0x3fb50000,iVar48,iVar48,iVar17);
              iVar48 = *(int *)(pcVar19 + 0x122) + *psVar37 * 4;
              (**(code **)(param_1[1] + 8))(0x3fb50000,iVar48,iVar48,iVar17);
              psVar14 = (short *)*piVar27;
              goto LAB_003db302;
            }
LAB_003db290:
            psVar37 = psVar37 + 1;
            pcVar49 = pcVar49 + 1;
          } while (psVar37 < psVar14 + iVar48);
LAB_003db312:
          pcVar19 = pcVar19 + 0x140;
          iVar16 = iVar16 + 1;
          uVar6 = (uint)*pbVar51;
          if ((int)uVar6 <= iVar16) break;
          goto LAB_003db254;
        }
      }
      iVar16 = iVar16 + 1;
      pcVar19 = pcVar19 + 0x140;
    } while (iVar16 < (int)uVar6);
    iVar16 = (int)*pcVar28;
LAB_003db32c:
    local_e0 = (uint *)((int)param_1 + 0x10beb);
    if (iVar16 < 1) goto LAB_003daed8;
    iVar48 = local_c8 * 0x10;
    do {
      pcVar19 = (char *)((int)local_e0 + 1);
      iVar16 = (int)*(char *)local_e0;
      piVar33 = (int *)param_1[iVar16 * 0x3068 + 0x45e1];
      if ((char)param_1[0x409b] == iVar16) {
        memset(param_1 + iVar11 + 0x2090,0,(local_f0 - iVar11) * 4);
      }
      if ('\0' < *pcVar30) {
        iVar17 = 0;
        do {
          iVar17 = iVar17 + 1;
          iVar12 = *piVar27;
          dVar58 = (double)VectorSignedToFloat(param_1[iVar16 * 0x3068 + 0x45a3] -
                                               (int)*(char *)((int)param_1 +
                                                             iVar16 * 0xc1a0 + 0x11691) *
                                               (param_1[iVar16 * 0x3068 + 0x45a5] - *piVar33),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar58 = pow(10.0,dVar58 / 20.0);
          iVar45 = (int)*(short *)(iVar12 + iVar17 * 2);
          iVar12 = (int)*(short *)(iVar17 * 2 + iVar12 + -2);
          if ((short)*piVar26 < iVar45) {
            iVar45 = (short)*piVar26 - iVar12;
          }
          else {
            iVar45 = iVar45 - iVar12;
          }
          (**(code **)(param_1[1] + 8))
                    ((float)dVar58,param_1 + 0x2090 + iVar12,
                     param_1[iVar16 * 0x3068 + 0x45e3] + iVar12 * 4,iVar45);
          piVar33 = piVar33 + 1;
        } while (iVar17 < *pcVar30);
      }
      (*(code *)param_1[iVar48 + 0x201b])
                (local_d4,param_1[iVar16 * 0x3068 + 0x45e3],param_1 + 0x2090);
      iVar16 = (int)*pcVar28;
      local_e0 = (uint *)pcVar19;
      local_c8 = iVar9;
    } while ((int)(pcVar19 + iVar9) < iVar16);
  }
  else {
    bVar57 = true;
    local_c8 = -0x10beb - (int)param_1;
LAB_003da612:
    local_e0 = (uint *)((int)param_1 + 0x10beb);
    local_d8 = (char *)local_e0;
    do {
      pcVar19 = local_d8 + 1;
      iVar16 = (int)*local_d8;
      if ((*(char *)((int)param_1 + iVar16 * 0xc1a0 + 0x11602) == '\0') ||
         (uVar6 = param_1[0x42f5], param_1[0x42ee] <= (int)uVar6)) {
        memset((void *)param_1[iVar16 * 0x3068 + 0x45e3],0,local_f0 << 2);
      }
      else {
        uVar38 = uVar6 & 7;
        bVar43 = *(byte *)(*piVar10 + (uVar6 >> 3));
        if ((int)uVar6 < param_1[0x42f7]) {
          uVar6 = uVar6 + 1;
        }
        param_1[0x42f5] = uVar6;
        uVar6 = ((uint)bVar43 << uVar38 & 0xff) >> 7;
        if (uVar6 == 0) {
          local_bc = &DAT_005907fc;
          local_b8 = &DAT_00590c3c;
        }
        else {
          local_bc = &DAT_00590e5c;
          local_b8 = &DAT_0059122c;
        }
        iVar48 = 0;
        iVar17 = 0xc;
        local_ec = 0;
        bVar43 = 0;
        do {
          if ((int)(uint)*(ushort *)(param_1 + iVar16 * 0x3068 + 0x45e4) <= (int)(local_ec + 3))
          break;
          uVar23 = param_1[0x42f5];
          iVar45 = *piVar10;
          uVar24 = *(uint *)(iVar45 + (uVar23 >> 3));
          uVar38 = param_1[0x42f7];
          uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                    uVar24 >> 0x18) << (uVar23 & 7)) >> 0x17;
          iVar12 = (int)*(short *)(DAT_00a50760 + uVar24 * 4);
          iVar55 = (int)*(short *)(DAT_00a50760 + uVar24 * 4 + 2);
          if (iVar55 < 0) {
            uVar23 = uVar23 + 9;
            if (uVar38 <= uVar23) {
              uVar23 = uVar38;
            }
            uVar24 = *(uint *)(iVar45 + (uVar23 >> 3));
            iVar55 = iVar12 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                 (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar23 & 7)) >>
                              (iVar55 + 0x20U & 0xff));
            iVar12 = (int)*(short *)(DAT_00a50760 + iVar55 * 4);
            iVar55 = (int)*(short *)(DAT_00a50760 + iVar55 * 4 + 2);
          }
          uVar24 = uVar23 + iVar55;
          if (uVar38 <= uVar23 + iVar55) {
            uVar24 = uVar38;
          }
          param_1[0x42f5] = uVar24;
          if (iVar12 == 0x7e) {
            uVar23 = *(uint *)(iVar45 + (uVar24 >> 3));
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (uVar24 & 7)) >> 0x17;
            iVar55 = (int)*(short *)(DAT_00a510e0 + uVar23 * 4);
            iVar12 = (int)*(short *)(DAT_00a510e0 + uVar23 * 4 + 2);
            if (iVar12 < 0) {
              uVar24 = uVar24 + 9;
              if (uVar38 <= uVar24) {
                uVar24 = uVar38;
              }
              uVar23 = *(uint *)(iVar45 + (uVar24 >> 3));
              iVar12 = iVar55 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                   (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar24 & 7))
                                >> (iVar12 + 0x20U & 0xff));
              iVar55 = (int)*(short *)(DAT_00a510e0 + iVar12 * 4);
              iVar12 = (int)*(short *)(DAT_00a510e0 + iVar12 * 4 + 2);
            }
            uVar23 = uVar24 + iVar12;
            if (uVar38 <= uVar24 + iVar12) {
              uVar23 = uVar38;
            }
            param_1[0x42f5] = uVar23;
            iVar12 = DAT_00a519b8;
            if (iVar55 == 0x88) {
              uVar24 = *(uint *)(iVar45 + (uVar23 >> 3));
              uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                         (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar23 & 7)) >> 0x17;
              iVar55 = (int)*(short *)(DAT_00a519b8 + uVar24 * 4);
              iVar20 = (int)*(short *)(DAT_00a519b8 + uVar24 * 4 + 2);
              if (iVar20 < 0) {
                uVar23 = uVar23 + 9;
                if (uVar38 <= uVar23) {
                  uVar23 = uVar38;
                }
                uVar24 = *(uint *)(iVar45 + (uVar23 >> 3));
                iVar20 = iVar55 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                     (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar23 & 7))
                                  >> (iVar20 + 0x20U & 0xff));
                iVar55 = (int)*(short *)(DAT_00a519b8 + iVar20 * 4);
                iVar20 = (int)*(short *)(DAT_00a519b8 + iVar20 * 4 + 2);
              }
              uVar24 = uVar23 + iVar20;
              if (uVar38 <= uVar23 + iVar20) {
                uVar24 = uVar38;
              }
              param_1[0x42f5] = uVar24;
              if (iVar55 == 100) {
                iVar55 = FUN_003d24f4(piVar10);
                uVar24 = param_1[0x42f5];
                uVar38 = param_1[0x42f7];
                iVar45 = *piVar10;
                iVar55 = iVar55 + 100;
                iVar12 = DAT_00a519b8;
              }
              uVar23 = *(uint *)(iVar45 + (uVar24 >> 3));
              uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar24 & 7)) >> 0x17;
              iVar20 = (int)*(short *)(iVar12 + uVar23 * 4);
              iVar13 = (int)*(short *)(iVar12 + uVar23 * 4 + 2);
              if (iVar13 < 0) {
                uVar24 = uVar24 + 9;
                if (uVar38 <= uVar24) {
                  uVar24 = uVar38;
                }
                uVar23 = *(uint *)(iVar45 + (uVar24 >> 3));
                iVar45 = iVar20 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                     (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar24 & 7))
                                  >> (iVar13 + 0x20U & 0xff));
                iVar20 = (int)*(short *)(iVar12 + iVar45 * 4);
                iVar13 = (int)*(short *)(iVar12 + iVar45 * 4 + 2);
              }
              if (iVar13 + uVar24 <= uVar38) {
                uVar38 = iVar13 + uVar24;
              }
              param_1[0x42f5] = uVar38;
              if (iVar20 == 100) {
                iVar20 = FUN_003d24f4(piVar10);
                iVar20 = iVar20 + 100;
              }
              local_78 = (float)VectorUnsignedToFloat(iVar55,(byte)(in_fpscr >> 0x16) & 3);
              uStack_74 = VectorUnsignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              uStack_74 = *(uint *)(&DAT_00591590 + ((byte)(&DAT_00591504)[iVar55] & 0xf) * 4);
              local_78 = *(float *)(&DAT_00591590 + (uint)((byte)(&DAT_00591504)[iVar55] >> 4) * 4);
            }
            uVar38 = param_1[0x42f5];
            iVar55 = *piVar10;
            uVar24 = param_1[0x42f7];
            uVar23 = *(uint *)(iVar55 + (uVar38 >> 3));
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (uVar38 & 7)) >> 0x17;
            iVar12 = (int)*(short *)(DAT_00a510e0 + uVar23 * 4);
            iVar45 = (int)*(short *)(DAT_00a510e0 + uVar23 * 4 + 2);
            if (iVar45 < 0) {
              uVar38 = uVar38 + 9;
              if (uVar24 <= uVar38) {
                uVar38 = uVar24;
              }
              uVar23 = *(uint *)(iVar55 + (uVar38 >> 3));
              iVar45 = iVar12 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                   (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar38 & 7))
                                >> (iVar45 + 0x20U & 0xff));
              iVar12 = (int)*(short *)(DAT_00a510e0 + iVar45 * 4);
              iVar45 = (int)*(short *)(DAT_00a510e0 + iVar45 * 4 + 2);
            }
            uVar23 = uVar38 + iVar45;
            if (uVar24 <= uVar38 + iVar45) {
              uVar23 = uVar24;
            }
            param_1[0x42f5] = uVar23;
            iVar45 = DAT_00a519b8;
            if (iVar12 == 0x88) {
              uVar38 = *(uint *)(iVar55 + (uVar23 >> 3));
              uVar38 = ((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                         (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar23 & 7)) >> 0x17;
              iVar12 = (int)*(short *)(DAT_00a519b8 + uVar38 * 4);
              iVar20 = (int)*(short *)(DAT_00a519b8 + uVar38 * 4 + 2);
              if (iVar20 < 0) {
                uVar23 = uVar23 + 9;
                if (uVar24 <= uVar23) {
                  uVar23 = uVar24;
                }
                uVar38 = *(uint *)(iVar55 + (uVar23 >> 3));
                iVar20 = iVar12 + (((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                     (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar23 & 7))
                                  >> (iVar20 + 0x20U & 0xff));
                iVar12 = (int)*(short *)(DAT_00a519b8 + iVar20 * 4);
                iVar20 = (int)*(short *)(DAT_00a519b8 + iVar20 * 4 + 2);
              }
              uVar38 = uVar23 + iVar20;
              if (uVar24 <= uVar23 + iVar20) {
                uVar38 = uVar24;
              }
              param_1[0x42f5] = uVar38;
              if (iVar12 == 100) {
                iVar12 = FUN_003d24f4(piVar10);
                uVar38 = param_1[0x42f5];
                uVar24 = param_1[0x42f7];
                iVar55 = *piVar10;
                iVar12 = iVar12 + 100;
                iVar45 = DAT_00a519b8;
              }
              uVar23 = *(uint *)(iVar55 + (uVar38 >> 3));
              uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar38 & 7)) >> 0x17;
              iVar20 = (int)*(short *)(iVar45 + uVar23 * 4);
              iVar13 = (int)*(short *)(iVar45 + uVar23 * 4 + 2);
              if (iVar13 < 0) {
                uVar38 = uVar38 + 9;
                if (uVar24 <= uVar38) {
                  uVar38 = uVar24;
                }
                uVar23 = *(uint *)(iVar55 + (uVar38 >> 3));
                iVar55 = iVar20 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                     (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar38 & 7))
                                  >> (iVar13 + 0x20U & 0xff));
                iVar20 = (int)*(short *)(iVar45 + iVar55 * 4);
                iVar13 = (int)*(short *)(iVar45 + iVar55 * 4 + 2);
              }
              uVar23 = iVar13 + uVar38;
              if (uVar24 <= iVar13 + uVar38) {
                uVar23 = uVar24;
              }
              param_1[0x42f5] = uVar23;
              if (iVar20 == 100) {
                iVar20 = FUN_003d24f4(piVar10);
                iVar20 = iVar20 + 100;
              }
              local_70 = VectorUnsignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
              local_6c = VectorUnsignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              local_6c = *(uint *)(&DAT_00591590 + ((byte)(&DAT_00591504)[iVar12] & 0xf) * 4);
              local_70 = *(uint *)(&DAT_00591590 + (uint)((byte)(&DAT_00591504)[iVar12] >> 4) * 4);
            }
            uVar38 = local_70;
            uVar23 = local_6c;
            uVar24 = uStack_74;
            fVar62 = local_78;
            if (local_78 != 0.0) goto LAB_003daaca;
LAB_003da7b0:
            iVar48 = iVar48 + 1;
            cVar2 = *(char *)((int)param_1 + 0x10be9);
            *(undefined4 *)(param_1[iVar16 * 0x3068 + 0x45e3] + local_ec * 4) = 0;
            if (cVar2 < iVar48) {
              bVar43 = 1;
            }
          }
          else {
            uVar24 = (uint)*(ushort *)(&DAT_005915d0 + iVar12 * 2);
            uVar38 = *(uint *)(&DAT_00591590 + ((uVar24 & 0xff) >> 4) * 4);
            uVar23 = *(uint *)(&DAT_00591590 + (uVar24 & 0xf) * 4);
            uVar24 = *(uint *)(&DAT_00591590 + ((uVar24 & 0xfff) >> 8) * 4);
            fVar62 = *(float *)(&DAT_00591590 +
                               (uint)(*(ushort *)(&DAT_005915d0 + iVar12 * 2) >> 0xc) * 4);
            if (*(float *)(&DAT_00591590 +
                          (uint)(*(ushort *)(&DAT_005915d0 + iVar12 * 2) >> 0xc) * 4) == 0.0)
            goto LAB_003da7b0;
LAB_003daaca:
            uVar44 = param_1[0x42f5];
            uVar47 = uVar44 & 7;
            iVar12 = param_1[iVar16 * 0x3068 + 0x45e3];
            bVar1 = *(byte *)(*piVar10 + (uVar44 >> 3));
            if ((int)uVar44 < param_1[0x42f7]) {
              uVar44 = uVar44 + 1;
            }
            param_1[0x42f5] = uVar44;
            iVar48 = 0;
            *(uint *)(iVar12 + local_ec * 4) =
                 (uint)fVar62 ^
                 (-1 - ((int)(((uint)bVar1 << uVar47) << 0x18) >> 0x1f)) * -0x80000000;
          }
          if (uVar24 == 0) {
            iVar48 = iVar48 + 1;
            cVar2 = *(char *)((int)param_1 + 0x10be9);
            *(undefined4 *)(param_1[iVar16 * 0x3068 + 0x45e3] + iVar17 + -8) = 0;
            if (cVar2 < iVar48) {
              bVar43 = 1;
            }
          }
          else {
            uVar44 = param_1[0x42f5];
            uVar47 = uVar44 & 7;
            bVar1 = *(byte *)(*piVar10 + (uVar44 >> 3));
            if ((int)uVar44 < param_1[0x42f7]) {
              uVar44 = uVar44 + 1;
            }
            iVar12 = param_1[iVar16 * 0x3068 + 0x45e3];
            param_1[0x42f5] = uVar44;
            iVar48 = 0;
            *(uint *)(iVar12 + iVar17 + -8) =
                 uVar24 ^ (-1 - ((int)(((uint)bVar1 << uVar47) << 0x18) >> 0x1f)) * -0x80000000;
          }
          if (uVar38 == 0) {
            iVar48 = iVar48 + 1;
            cVar2 = *(char *)((int)param_1 + 0x10be9);
            *(undefined4 *)(param_1[iVar16 * 0x3068 + 0x45e3] + iVar17 + -4) = 0;
            if (cVar2 < iVar48) {
              bVar43 = 1;
            }
          }
          else {
            uVar24 = param_1[0x42f5];
            uVar44 = uVar24 & 7;
            iVar12 = param_1[iVar16 * 0x3068 + 0x45e3];
            bVar1 = *(byte *)(*piVar10 + (uVar24 >> 3));
            if ((int)uVar24 < param_1[0x42f7]) {
              uVar24 = uVar24 + 1;
            }
            param_1[0x42f5] = uVar24;
            iVar48 = 0;
            *(uint *)(iVar12 + iVar17 + -4) =
                 uVar38 ^ (-1 - ((int)(((uint)bVar1 << uVar44) << 0x18) >> 0x1f)) * -0x80000000;
          }
          if (uVar23 == 0) {
            iVar48 = iVar48 + 1;
            cVar2 = *(char *)((int)param_1 + 0x10be9);
            *(undefined4 *)(param_1[iVar16 * 0x3068 + 0x45e3] + iVar17) = 0;
            if (cVar2 < iVar48) {
              bVar43 = 1;
            }
          }
          else {
            uVar38 = param_1[0x42f5];
            uVar24 = uVar38 & 7;
            iVar12 = param_1[iVar16 * 0x3068 + 0x45e3];
            bVar1 = *(byte *)(*piVar10 + (uVar38 >> 3));
            if ((int)uVar38 < param_1[0x42f7]) {
              uVar38 = uVar38 + 1;
            }
            param_1[0x42f5] = uVar38;
            iVar48 = 0;
            *(uint *)(iVar12 + iVar17) =
                 uVar23 ^ (-1 - ((int)(((uint)bVar1 << uVar24) << 0x18) >> 0x1f)) * -0x80000000;
          }
          iVar17 = iVar17 + 0x10;
          bVar21 = (bool)(bVar43 ^ 1);
          local_ec = local_ec + 4;
          if ((char)param_1[0x42fd] != '\0') {
            bVar21 = true;
          }
        } while (bVar21);
        if ((int)local_ec < (int)(short)*piVar26) {
          memset((void *)(param_1[iVar16 * 0x3068 + 0x45e3] + local_ec * 4),0,
                 ((int)(short)*piVar26 - local_ec) * 4);
          FUN_003d25dc(*param_1,piVar10,&DAT_00a5073c + uVar6 * 0x10,local_bc,local_b8,1,
                       param_1[iVar16 * 0x3068 + 0x45e3],local_ec,(int)(short)*piVar26,
                       (int)(short)*piVar26,(int)*(char *)((int)param_1 + 0x10bfd),0);
        }
      }
      iVar16 = (int)*pcVar28;
      local_d8 = pcVar19;
    } while ((int)(pcVar19 + local_c8) < iVar16);
    if (bVar57) {
      local_c8 = -LZCOUNT(local_f0 | 1) + 0x19;
      uVar6 = (uint)*pbVar51;
      local_d4 = param_1 + (-LZCOUNT(local_f0 | 1) + 0x21a) * 0x10;
      if (uVar6 != 0) goto LAB_003db230;
      goto LAB_003db32c;
    }
  }
  local_e0 = (uint *)((int)param_1 + 0x10beb);
  if (0 < iVar16) {
    sVar5 = (short)*piVar26;
    puVar35 = local_e0;
    do {
      uVar38 = (uint)sVar5;
      pcVar19 = (char *)((int)puVar35 + 1);
      iVar17 = (int)*(char *)puVar35;
      uVar6 = (uint)(short)param_1[iVar17 * 0x3068 + 0x4580];
      iVar11 = param_1[iVar17 * 0x3068 + 0x45e3];
      iVar16 = (int)uVar6 >> 1;
      iVar48 = iVar11 + iVar16 * -4;
      if ((int)uVar38 < (int)uVar6) {
        iVar16 = (int)uVar38 >> 1;
        iVar48 = iVar48 + ((int)(uVar6 - uVar38) >> 1) * 4;
        iVar11 = iVar48 + iVar16 * 4;
        uVar6 = uVar38;
      }
      (**(code **)(param_1[1] + 0x10))
                (iVar48,iVar48,iVar11,param_1[0x40a9 - LZCOUNT(uVar6 | 1)],iVar16);
      sVar5 = (short)*piVar26;
      *(short *)(param_1 + iVar17 * 0x3068 + 0x4580) = sVar5;
      iVar16 = (int)*pcVar28;
      puVar35 = (uint *)pcVar19;
    } while ((int)(pcVar19 + local_c8) < iVar16);
    if (0 < iVar16) {
      cVar2 = *(char *)local_e0;
      if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
          *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) {
LAB_003daf66:
        av_log(*param_1,0x10,"broken subframe\n");
        goto LAB_003d9742;
      }
      *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
           *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
      if (iVar16 != 1) {
        cVar2 = (char)param_1[0x42fb];
        if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
            *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
        *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
             *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
        if (iVar16 != 2) {
          cVar2 = *(char *)((int)param_1 + 0x10bed);
          if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
              *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
          *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
               *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
          if (iVar16 != 3) {
            cVar2 = *(char *)((int)param_1 + 0x10bee);
            if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
                *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
            *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
                 *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
            if (iVar16 != 4) {
              cVar2 = *(char *)((int)param_1 + 0x10bef);
              if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
                  *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
              *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
                   *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
              if (iVar16 != 5) {
                cVar2 = (char)param_1[0x42fc];
                if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
                    *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
                *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
                     *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
                if (iVar16 != 6) {
                  cVar2 = *(char *)((int)param_1 + 0x10bf1);
                  if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
                      *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
                  *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
                       *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
                  if (iVar16 != 7) {
                    cVar2 = *(char *)((int)param_1 + 0x10bf2);
                    if (*(byte *)((int)param_1 + cVar2 * 0xc1a0 + 0x11603) <=
                        *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1)) goto LAB_003daf66;
                    *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) =
                         *(byte *)(param_1 + cVar2 * 0x3068 + 0x45a1) + 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003daed8:
  if (*(char *)((int)param_1 + 0x10be6) == '\0') {
    local_cc = *param_1;
    uVar24 = param_1[0x42f5];
    uVar38 = (uint)*(ushort *)(param_1 + 0x409a);
    iVar16 = *(int *)(local_cc + 0x1a0);
    local_d8 = (char *)(uVar24 & 7);
    local_e0 = (uint *)*piVar10;
    iVar48 = iVar16 * uVar38;
    local_d4 = (int *)(uVar24 >> 3);
    local_e8 = (int *)param_1[0x42f7];
    param_1[0x42f0] = uVar24;
    uVar6 = uVar38;
    if (0 < iVar16) goto LAB_003d8be4;
LAB_003daf20:
    uVar23 = 0;
    iVar16 = 0x1027a;
    *pcVar28 = '\0';
    local_e4 = 0;
    uVar38 = uVar6;
    local_f0 = uVar6;
    goto LAB_003d8e4c;
  }
  *(uint *)(param_2 + 0x4c) = (uint)*(ushort *)(param_1 + 0x409a);
  iVar16 = FUN_00340694(iVar15,param_2,0);
  if (iVar16 < 0) goto LAB_003d9742;
  if (0 < *(int *)(iVar15 + 0x1a0)) {
    iVar16 = 0;
    piVar10 = param_1 + 0x45e8;
    do {
      iVar9 = iVar16 * 4;
      iVar16 = iVar16 + 1;
      memcpy(*(void **)(*(int *)(param_2 + 0x40) + iVar9),piVar10,
             (uint)*(ushort *)(param_1 + 0x409a) << 2);
      piVar10 = piVar10 + 0x3068;
    } while (iVar16 < *(int *)(iVar15 + 0x1a0));
    if (0 < *(int *)(iVar15 + 0x1a0)) {
      iVar16 = 0;
      piVar10 = param_1 + 0x45e8;
      do {
        uVar6 = (uint)*(ushort *)(param_1 + 0x409a);
        iVar9 = iVar16 * 0x3068;
        iVar16 = iVar16 + 1;
        memcpy(piVar10,param_1 + iVar9 + uVar6 + 0x45e8,uVar6 << 1);
        piVar10 = piVar10 + 0x3068;
      } while (iVar16 < *(int *)(iVar15 + 0x1a0));
    }
  }
  if (*(char *)((int)param_1 + 0x10be5) == '\0') {
    *param_3 = 1;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x10be5) = 0;
    *param_3 = 0;
    av_frame_unref(param_2);
  }
  if ((char)param_1[0x4099] == '\0') {
    iVar15 = param_1[0x42f7];
    uVar23 = param_1[0x42f5];
    iVar16 = param_1[0x42f3];
    uVar6 = uVar23 & 7;
    uVar38 = uVar23 >> 3;
    do {
      while( true ) {
        if (param_1[0x42ee] <= (int)uVar23) goto LAB_003dc058;
        iVar9 = ((uint)*(byte *)(iVar16 + uVar38) << uVar6) << 0x18;
        if (iVar15 <= (int)uVar23) break;
        uVar23 = uVar23 + 1;
        param_1[0x42f5] = uVar23;
        uVar6 = uVar23 & 7;
        uVar38 = uVar23 >> 3;
        if (iVar9 < 0) goto LAB_003dc058;
      }
      param_1[0x42f5] = uVar23;
    } while (-1 < iVar9);
  }
  else {
    iVar16 = param_1[0x42f5];
    iVar15 = iVar16 - param_1[0x42ef];
    if (local_84 != iVar15 + 2U) {
      av_log(*param_1,0x10,"frame[%u] would have to skip %i bits\n",param_1[0x42f2],
             (local_84 - iVar15) + -1);
      *(undefined1 *)(param_1 + 0x42f1) = 1;
      return 0;
    }
    iVar9 = (local_84 - iVar15) + -1;
    iVar15 = param_1[0x42f7];
    if (iVar9 < -iVar16) {
      uVar6 = 0;
      uVar38 = 0;
      uVar23 = 0;
    }
    else {
      iVar48 = iVar15 - iVar16;
      if (iVar9 < iVar48) {
        iVar48 = iVar9;
      }
      uVar23 = iVar16 + iVar48;
      uVar6 = uVar23 & 7;
      uVar38 = uVar23 >> 3;
    }
    iVar16 = param_1[0x42f3];
    param_1[0x42f5] = uVar23;
  }
LAB_003dc058:
  bVar43 = *(byte *)(iVar16 + uVar38);
  if ((int)uVar23 < iVar15) {
    uVar23 = uVar23 + 1;
  }
  param_1[0x42f5] = uVar23;
  param_1[0x42f2] = param_1[0x42f2] + 1;
  return ((uint)bVar43 << uVar6 & 0xff) >> 7;
}
