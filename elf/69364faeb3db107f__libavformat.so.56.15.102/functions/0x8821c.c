// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_000ad2d8、memcpy、memcmp、avio_close_dyn_buf，使用字符串 "Too short RTP/JPEG packet. "，并访问全局量 LAB_00088a8a，根据条件分支处理。
// 名称：FUN_0008821c
// 地址：0x8821c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008821c(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int *param_5
                ,int param_6,int param_7,undefined4 param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint extraout_r1;
  int *__s1;
  uint uVar10;
  uint uVar11;
  size_t __n;
  ushort *puVar12;
  ushort *puVar13;
  ushort uVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  undefined8 uVar21;
  ushort *local_4d4;
  int *local_4d0;
  ushort *local_4b8;
  undefined1 *local_4b4;
  undefined4 *local_4b0;
  undefined4 local_4ac;
  int local_4a8 [32];
  undefined4 local_428;
  undefined2 local_424;
  undefined4 local_422;
  undefined1 local_41e;
  undefined1 local_41d;
  undefined1 local_41c;
  undefined1 local_41b;
  undefined2 local_41a;
  undefined4 local_418;
  undefined2 local_414;
  ushort local_410;
  ushort auStack_40e [499];
  undefined1 auStack_28 [4];

  if (param_7 < 8) {
LAB_00088a8a:
    av_log(param_1,0x10,"Too short RTP/JPEG packet.\n");
    return -0x41444e49;
  }
  iVar19 = param_7 + -8;
  uVar18 = (uint)*(byte *)(param_6 + 4);
  uVar8 = (uint)*(byte *)(param_6 + 3);
  local_4d4 = (ushort *)(uVar18 & 0x40);
  uVar11 = (uint)*(byte *)(param_6 + 2) << 8 | (uint)*(byte *)(param_6 + 1) << 0x10 | uVar8;
  if ((*(byte *)(param_6 + 4) & 0x40) == 0) {
    piVar20 = (int *)(param_6 + 8);
  }
  else {
    if (iVar19 < 4) goto LAB_00088a8a;
    iVar19 = param_7 + -0xc;
    uVar18 = uVar18 & 0xbf;
    piVar20 = (int *)(param_6 + 0xc);
    local_4d4 = (ushort *)
                ((*(ushort *)(param_6 + 8) & 0xff) << 8 | (uint)(*(ushort *)(param_6 + 8) >> 8));
  }
  if (0x3f < uVar18) {
    av_log(param_1,0x10,"Unimplemented RTP/JPEG restart marker header.\n");
    return -0x45574150;
  }
  if (1 < uVar18) {
    av_log(param_1,0x10,"Unimplemented RTP/JPEG type %d\n",uVar18);
    return -0x45574150;
  }
  if (uVar11 != 0) goto LAB_0008827a;
  bVar3 = *(byte *)(param_6 + 5);
  uVar8 = (uint)bVar3;
  bVar1 = *(byte *)(param_6 + 6);
  bVar2 = *(byte *)(param_6 + 7);
  if ((bVar3 & 0x80) == 0) {
    if (0x62 < uVar8 - 1) {
      av_log(param_1,0x10,"Reserved q value %d\n",uVar8);
      return -0x41444e49;
    }
    if (uVar8 < 0x32) {
      bVar3 = FUN_000ad2d8(5000,uVar8);
    }
    else {
      bVar3 = ('d' - bVar3) * '\x02';
    }
    puVar15 = (undefined1 *)((int)&local_4ac + 3);
    pbVar9 = &UNK_000c6dcc;
    uVar14 = 0x10;
    while( true ) {
      uVar8 = (int)(short)uVar14 * (int)(short)(ushort)bVar3;
      if (uVar8 < 0x32) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0xff;
        if (uVar8 < 0x63ce) {
          uVar17 = (undefined1)
                   (((uint)((ulonglong)(uVar8 + 0x32) * 0x51eb851f >> 0x20) & 0x1fff) >> 5);
        }
      }
      puVar15 = puVar15 + 1;
      *puVar15 = uVar17;
      if (pbVar9 == (byte *)0xc6e4b) break;
      pbVar9 = pbVar9 + 1;
      uVar14 = (ushort)*pbVar9;
    }
    uVar16 = 0x80;
    local_4d0 = local_4a8;
  }
  else {
    if (iVar19 < 4) {
LAB_00088982:
      av_log(param_1,0x10,"Too short RTP/JPEG packet.\n");
      return -0x41444e49;
    }
    uVar14 = *(ushort *)((int)piVar20 + 2);
    __s1 = piVar20 + 1;
    iVar19 = iVar19 + -4;
    uVar16 = (uint)(ushort)(uVar14 << 8 | uVar14 >> 8);
    if (*(char *)((int)piVar20 + 1) != '\0') {
      av_log(param_1,0x18,"Only 8-bit precision is supported.\n");
    }
    if (uVar16 == 0) {
      if (uVar8 == 0xff) {
        av_log(param_1,0x10,"Invalid RTP/JPEG packet. Quantization tables not found.\n");
        return -0x41444e49;
      }
      bVar3 = *(byte *)((int)param_2 + uVar8 + 0x3f8c);
      if (bVar3 == 0) {
        av_log(param_1,0x10,"No quantization tables known for q=%d yet.\n",uVar8);
        return -0x41444e49;
      }
      local_4d0 = param_2 + (uVar8 - 0x80) * 0x20 + 3;
      uVar16 = (uint)bVar3;
      piVar20 = __s1;
    }
    else {
      if (iVar19 < (int)uVar16) goto LAB_00088982;
      iVar19 = iVar19 - uVar16;
      piVar20 = (int *)((int)__s1 + uVar16);
      local_4d0 = __s1;
      if (uVar8 != 0xff) {
        uVar10 = (uint)*(byte *)((int)param_2 + uVar8 + 0x3f8c);
        if (uVar10 == 0) {
          if (uVar16 < 0x81) {
            memcpy(param_2 + (uVar8 - 0x80) * 0x20 + 3,__s1,uVar16);
            *(char *)((int)param_2 + uVar8 + 0x3f8c) = (char)(uVar14 >> 8);
          }
        }
        else {
          if (uVar10 == uVar16) {
            iVar4 = memcmp(__s1,param_2 + (uVar8 - 0x80) * 0x20 + 3,uVar16);
            if (iVar4 == 0) goto LAB_000883a2;
          }
          av_log(param_1,0x18,"Quantization tables for q=%d changed\n",uVar8);
        }
      }
    }
  }
LAB_000883a2:
  if (*param_2 != 0) {
    avio_close_dyn_buf(*param_2,&local_428);
    av_free(local_428);
    *param_2 = 0;
  }
  iVar4 = avio_open_dyn_buf(param_2);
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar16 = uVar16 >> 6;
  local_422 = 0x4649464a;
  local_41e = 0;
  param_2[1] = *param_5;
  local_4b4 = auStack_28;
  local_424 = 0x1000;
  local_41d = 2;
  local_428 = 0xe0ffd8ff;
  local_41c = 1;
  local_4b8 = &local_414;
  local_4ac = 0;
  local_41b = 0;
  local_41a = 0x100;
  local_418 = 0x100;
  if (local_4d4 != (ushort *)0x0) {
    local_410 = (ushort)(((uint)local_4d4 & 0xff) << 8) | (ushort)((uint)local_4d4 >> 8);
    local_4b8 = auStack_40e;
    _local_414 = 0x400ddff;
  }
  *(undefined1 *)local_4b8 = 0xff;
  puVar12 = (ushort *)((int)local_4b8 + 1);
  local_4b0 = &local_428;
  if ((int)local_4b4 - ((int)local_4b8 + 1) < 1) {
LAB_000889a0:
    local_4b8 = puVar12;
    local_4ac = 1;
    local_4d4 = local_4b8;
    puVar12 = local_4b8;
    if (uVar16 != 0) {
LAB_00088484:
      uVar8 = 0;
      local_4d4 = local_4b8;
      do {
        if ((local_4ac == 0) && (0 < (int)local_4b4 - (int)local_4d4)) {
          *(char *)local_4d4 = (char)uVar8;
          local_4b8 = (ushort *)((int)local_4b8 + 1);
          __n = (int)local_4b4 - (int)local_4b8;
          if (__n < 0x40) {
            local_4ac = 1;
          }
          else {
            __n = 0x40;
          }
          memcpy(local_4b8,local_4d0,__n);
          local_4d4 = (ushort *)((int)local_4b8 + __n);
          local_4b8 = local_4d4;
        }
        else {
          local_4ac = 1;
        }
        uVar8 = uVar8 + 1;
        local_4d0 = local_4d0 + 0x10;
      } while (uVar16 != uVar8);
      goto LAB_000884e6;
    }
LAB_000889ac:
    local_4b8 = puVar12;
    local_4ac = 1;
  }
  else {
    *(undefined1 *)((int)local_4b8 + 1) = 0xdb;
    puVar12 = local_4b8 + 1;
    if ((int)local_4b4 - (int)(local_4b8 + 1) < 2) goto LAB_000889a0;
    uVar8 = uVar16 * 0x41 + 2;
    local_4b8[1] = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
    local_4d4 = local_4b8 + 2;
    local_4b8 = local_4d4;
    if (uVar16 != 0) goto LAB_00088484;
LAB_000884e6:
    puVar12 = local_4b8;
    if ((local_4ac != 0) || ((int)local_4b4 - (int)local_4d4 < 1)) goto LAB_000889ac;
    *(undefined1 *)local_4d4 = 0xff;
    local_4d4 = (ushort *)((int)local_4b8 + 1);
    puVar12 = local_4d4;
    if ((int)local_4b4 - (int)local_4d4 < 1) goto LAB_000889ac;
    *(undefined1 *)((int)local_4b8 + 1) = 0xc4;
    local_4d4 = local_4b8 + 1;
    puVar12 = local_4d4;
    if ((int)local_4b4 - (int)local_4d4 < 2) goto LAB_000889ac;
    *(undefined1 *)(local_4b8 + 1) = 0;
    *(undefined1 *)((int)local_4b8 + 3) = 0;
    local_4b8 = local_4b8 + 2;
  }
  iVar4 = FUN_00087f44(&local_4b8,0,0,&avpriv_mjpeg_bits_dc_luminance,&avpriv_mjpeg_val_dc);
  iVar5 = FUN_00087f44(&local_4b8,0,1,&avpriv_mjpeg_bits_dc_chrominance,&avpriv_mjpeg_val_dc);
  iVar6 = FUN_00087f44(&local_4b8,1,0,&avpriv_mjpeg_bits_ac_luminance,&avpriv_mjpeg_val_ac_luminance
                      );
  iVar7 = FUN_00087f44(&local_4b8,1,1,&avpriv_mjpeg_bits_ac_chrominance,
                       &avpriv_mjpeg_val_ac_chrominance);
  uVar8 = iVar4 + 2 + iVar5 + iVar6 + iVar7;
  *local_4d4 = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
  puVar12 = local_4b8;
  puVar13 = local_4b8;
  if ((local_4ac == 0) && (0 < (int)local_4b4 - (int)local_4b8)) {
    *(undefined1 *)local_4b8 = 0xff;
    puVar12 = (ushort *)((int)local_4b8 + 1);
    puVar13 = puVar12;
    if (0 < (int)local_4b4 - (int)puVar12) {
      *(undefined1 *)((int)local_4b8 + 1) = 0xc0;
      puVar12 = local_4b8 + 1;
      puVar13 = puVar12;
      if (1 < (int)local_4b4 - (int)puVar12) {
        *(undefined1 *)(local_4b8 + 1) = 0;
        *(undefined1 *)((int)local_4b8 + 3) = 0x11;
        puVar12 = local_4b8 + 2;
        puVar13 = puVar12;
        if (0 < (int)local_4b4 - (int)puVar12) {
          *(undefined1 *)(local_4b8 + 2) = 8;
          puVar12 = (ushort *)((int)local_4b8 + 5);
          puVar13 = puVar12;
          if (1 < (int)local_4b4 - (int)puVar12) {
            *(ushort *)((int)local_4b8 + 5) = (ushort)bVar2 << 0xb | (ushort)(bVar2 >> 5);
            puVar12 = (ushort *)((int)local_4b8 + 7);
            puVar13 = puVar12;
            if (1 < (int)local_4b4 - (int)puVar12) {
              *(ushort *)((int)local_4b8 + 7) = (ushort)bVar1 << 0xb | (ushort)(bVar1 >> 5);
              puVar12 = (ushort *)((int)local_4b8 + 9);
              puVar13 = puVar12;
              if (0 < (int)local_4b4 - (int)puVar12) {
                *(undefined1 *)((int)local_4b8 + 9) = 3;
                puVar12 = local_4b8 + 5;
                puVar13 = puVar12;
                if (0 < (int)local_4b4 - (int)puVar12) {
                  *(undefined1 *)(local_4b8 + 5) = 1;
                  uVar17 = 0x21;
                  puVar12 = (ushort *)((int)local_4b8 + 0xb);
                  if (uVar18 != 0) {
                    uVar17 = 0x22;
                  }
                  puVar13 = puVar12;
                  if (0 < (int)local_4b4 - (int)puVar12) {
                    *(undefined1 *)((int)local_4b8 + 0xb) = uVar17;
                    puVar12 = local_4b8 + 6;
                    puVar13 = puVar12;
                    if (0 < (int)local_4b4 - (int)puVar12) {
                      *(undefined1 *)(local_4b8 + 6) = 0;
                      puVar12 = (ushort *)((int)local_4b8 + 0xd);
                      puVar13 = puVar12;
                      if (0 < (int)local_4b4 - (int)puVar12) {
                        *(undefined1 *)((int)local_4b8 + 0xd) = 2;
                        puVar12 = local_4b8 + 7;
                        puVar13 = puVar12;
                        if (0 < (int)local_4b4 - (int)puVar12) {
                          *(undefined1 *)(local_4b8 + 7) = 0x11;
                          puVar12 = (ushort *)((int)local_4b8 + 0xf);
                          puVar13 = puVar12;
                          if (0 < (int)local_4b4 - (int)puVar12) {
                            *(bool *)((int)local_4b8 + 0xf) = uVar16 == 2;
                            puVar12 = local_4b8 + 8;
                            puVar13 = puVar12;
                            if (0 < (int)local_4b4 - (int)puVar12) {
                              *(undefined1 *)(local_4b8 + 8) = 3;
                              puVar12 = (ushort *)((int)local_4b8 + 0x11);
                              puVar13 = puVar12;
                              if (0 < (int)local_4b4 - (int)puVar12) {
                                *(undefined1 *)((int)local_4b8 + 0x11) = 0x11;
                                puVar12 = local_4b8 + 9;
                                puVar13 = puVar12;
                                if (0 < (int)local_4b4 - (int)puVar12) {
                                  *(bool *)(local_4b8 + 9) = uVar16 == 2;
                                  puVar12 = (ushort *)((int)local_4b8 + 0x13);
                                  puVar13 = puVar12;
                                  if (0 < (int)local_4b4 - (int)puVar12) {
                                    *(undefined1 *)((int)local_4b8 + 0x13) = 0xff;
                                    puVar12 = local_4b8 + 10;
                                    puVar13 = puVar12;
                                    if (0 < (int)local_4b4 - (int)puVar12) {
                                      *(undefined1 *)(local_4b8 + 10) = 0xda;
                                      puVar12 = (ushort *)((int)local_4b8 + 0x15);
                                      puVar13 = puVar12;
                                      if (1 < (int)local_4b4 - (int)puVar12) {
                                        *(undefined1 *)((int)local_4b8 + 0x15) = 0;
                                        *(undefined1 *)(local_4b8 + 0xb) = 0xc;
                                        puVar12 = (ushort *)((int)local_4b8 + 0x17);
                                        puVar13 = puVar12;
                                        if (0 < (int)local_4b4 - (int)puVar12) {
                                          *(undefined1 *)((int)local_4b8 + 0x17) = 3;
                                          puVar12 = local_4b8 + 0xc;
                                          puVar13 = puVar12;
                                          if (0 < (int)local_4b4 - (int)puVar12) {
                                            *(undefined1 *)(local_4b8 + 0xc) = 1;
                                            puVar12 = (ushort *)((int)local_4b8 + 0x19);
                                            puVar13 = puVar12;
                                            if (0 < (int)local_4b4 - (int)puVar12) {
                                              *(undefined1 *)((int)local_4b8 + 0x19) = 0;
                                              puVar12 = local_4b8 + 0xd;
                                              puVar13 = puVar12;
                                              if (0 < (int)local_4b4 - (int)puVar12) {
                                                *(undefined1 *)(local_4b8 + 0xd) = 2;
                                                puVar12 = (ushort *)((int)local_4b8 + 0x1b);
                                                puVar13 = puVar12;
                                                if (0 < (int)local_4b4 - (int)puVar12) {
                                                  *(undefined1 *)((int)local_4b8 + 0x1b) = 0x11;
                                                  puVar12 = local_4b8 + 0xe;
                                                  puVar13 = puVar12;
                                                  if (0 < (int)local_4b4 - (int)puVar12) {
                                                    *(undefined1 *)(local_4b8 + 0xe) = 3;
                                                    puVar12 = (ushort *)((int)local_4b8 + 0x1d);
                                                    puVar13 = puVar12;
                                                    if (0 < (int)local_4b4 - (int)puVar12) {
                                                      *(undefined1 *)((int)local_4b8 + 0x1d) = 0x11;
                                                      puVar12 = local_4b8 + 0xf;
                                                      puVar13 = puVar12;
                                                      if (0 < (int)local_4b4 - (int)puVar12) {
                                                        *(undefined1 *)(local_4b8 + 0xf) = 0;
                                                        puVar12 = (ushort *)((int)local_4b8 + 0x1f);
                                                        puVar13 = puVar12;
                                                        if (0 < (int)local_4b4 - (int)puVar12) {
                                                          *(undefined1 *)((int)local_4b8 + 0x1f) =
                                                               0x3f;
                                                          puVar13 = local_4b8 + 0x10;
                                                          puVar12 = puVar13;
                                                          if (0 < (int)local_4b4 - (int)puVar13) {
                                                            *(undefined1 *)(local_4b8 + 0x10) = 0;
                                                            puVar12 = (ushort *)
                                                                      ((int)local_4b8 + 0x21);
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
  }
  local_4b8 = puVar13;
  param_2[2] = (int)puVar12 - (int)local_4b0;
  avio_write(*param_2,&local_428);
  uVar8 = extraout_r1;
LAB_0008827a:
  iVar4 = *param_2;
  if (iVar4 == 0) {
    iVar19 = -0xb;
    av_log(param_1,0x10,"Received packet without a start chunk; dropping frame.\n");
  }
  else if (param_2[1] == *param_5) {
    uVar21 = avio_seek(iVar4,uVar8,0,0,1);
    uVar8 = param_2[2];
    if ((int)((ulonglong)uVar21 >> 0x20) - ((int)uVar8 >> 0x1f) == (uint)((uint)uVar21 < uVar8) &&
        uVar11 == (uint)uVar21 - uVar8) {
      avio_write(*param_2,piVar20,iVar19);
      if (param_9 << 0x1e < 0) {
        local_428 = CONCAT22(local_428._2_2_,0xd9ff);
        avio_write(*param_2,&local_428,2);
        iVar19 = FUN_000867c0(param_4,param_2,*param_3);
        if (iVar19 < 0) {
          av_log(param_1,0x10,"Error occurred when getting frame buffer.\n");
          return iVar19;
        }
        iVar19 = 0;
      }
      else {
        iVar19 = -0xb;
      }
    }
    else {
      iVar19 = -0xb;
      av_log(param_1,0x10,"Missing packets; dropping frame.\n");
    }
  }
  else {
    iVar19 = -0x41444e49;
    avio_close_dyn_buf(iVar4,&local_428);
    av_free(local_428);
    *param_2 = 0;
    av_log(param_1,0x10,"RTP timestamps don\'t match.\n");
  }
  return iVar19;
}
