// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00268e10、FUN_00268bf8、av_mul_q、VectorShiftRight，使用字符串 "frame skip %d "，并访问全局量 LAB_0026ed16，根据条件分支处理。
// 名称：FUN_0026ec8c
// 地址：0x26ec8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0026ec8c(int param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  ushort uVar17;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 local_80;
  undefined4 local_38;
  undefined4 uStack_34;

  uVar7 = param_2[2];
  if ((-uVar7 & 7) != 0) {
    uVar7 = uVar7 + (-uVar7 & 7);
    param_2[2] = uVar7;
  }
  if (*(int *)(param_1 + 0x2a8) != 0x46315657) {
LAB_0026ed16:
    do {
      uVar13 = 0xff;
      do {
        if (param_2[3] <= (int)uVar7) {
          if (((param_2[3] == 8) &&
              ((-1 < *(int *)(param_1 + 0x19fc) || (-1 < *(int *)(param_1 + 0x1a04))))) ||
             (*(int *)(param_1 + 0x2a8) == 0x34504d51)) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x28,"frame skip %d\n");
            return 100;
          }
          return -1;
        }
        uVar6 = *(uint *)(*param_2 + (uVar7 >> 3));
        param_2[2] = uVar7 + 8;
        uVar15 = uVar13 << 8;
        uVar13 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18) << (uVar7 & 7)) >> 0x18 | uVar15;
        uVar7 = uVar7 + 8;
      } while (uVar15 != 0x100);
      if (*(int *)(*(int *)(param_1 + 0x254) + 0x2b0) << 0x17 < 0) {
        av_log(*(int *)(param_1 + 0x254),0x30,"startcode: %3X ",uVar13);
        if (uVar13 < 0x120) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Video Object Start");
        }
        else if (uVar13 < 0x130) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Video Object Layer Start");
        }
        else if (uVar13 < 0x140) {
LAB_0026ee4a:
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Reserved");
        }
        else if (uVar13 < 0x160) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"FGS bp start");
        }
        else {
          if (uVar13 < 0x1b0) goto LAB_0026ee4a;
          if (uVar13 == 0x1b0) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Visual Object Seq Start");
          }
          else if (uVar13 == 0x1b1) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Visual Object Seq End");
          }
          else if (uVar13 == 0x1b2) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"User Data");
          }
          else if (uVar13 == 0x1b3) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Group of VOP start");
          }
          else if (uVar13 == 0x1b4) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Video Session Error");
          }
          else if (uVar13 == 0x1b5) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Visual Object Start");
          }
          else if (uVar13 == 0x1b6) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Video Object Plane start");
          }
          else if (uVar13 == 0x1b7) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"slice start");
          }
          else if (uVar13 == 0x1b8) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"extension start");
          }
          else if (uVar13 == 0x1b9) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"fgs start");
          }
          else if (uVar13 == 0x1ba) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"FBA Object start");
          }
          else if (uVar13 == 0x1bb) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"FBA Object Plane start");
          }
          else if (uVar13 == 0x1bc) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Mesh Object start");
          }
          else if (uVar13 == 0x1bd) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Mesh Object Plane start");
          }
          else if (uVar13 == 0x1be) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Still Texture Object start");
          }
          else if (uVar13 == 0x1bf) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Texture Spatial Layer start");
          }
          else if (uVar13 == 0x1c0) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Texture SNR Layer start");
          }
          else if (uVar13 == 0x1c1) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Texture Tile start");
          }
          else if (uVar13 == 0x1c2) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"Texture Shape Layer start");
          }
          else if (uVar13 == 0x1c3) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,"stuffing start");
          }
          else {
            if (uVar13 < 0x1c6) {
              pcVar8 = "reserved";
            }
            else {
              pcVar8 = "System start";
            }
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,pcVar8);
          }
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30," at %d\n",param_2[2]);
        if (0xf < uVar13 - 0x120) goto LAB_0026ece6;
LAB_0026ee72:
        iVar4 = FUN_00268e10(param_1,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        goto LAB_0026ed08;
      }
      if (uVar13 - 0x120 < 0x10) goto LAB_0026ee72;
LAB_0026ece6:
      if (uVar13 == 0x1b2) {
        FUN_00268bf8(param_1,param_2);
        uVar7 = param_2[2];
      }
      else if (uVar13 == 0x1b3) {
        uVar7 = param_2[2];
        iVar4 = *param_2;
        uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
        uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << (uVar7 & 7);
        if (uVar13 >> 9 == 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x18,"GOP header invalid\n");
          uVar7 = param_2[2];
        }
        else {
          uVar18 = uVar7 + 5;
          uVar14 = uVar7 + 0xc;
          param_2[2] = uVar18;
          uVar15 = *(uint *)(iVar4 + (uVar18 >> 3));
          param_2[2] = uVar14;
          uVar6 = *(uint *)(iVar4 + (uVar14 >> 3));
          param_2[2] = uVar7 + 0x12;
          *(uint *)(param_1 + 0x1604) =
               ((uVar13 >> 0x1b) * 0x3c +
               (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18) << (uVar18 & 7)) >> 0x1a)) * 0x3c +
               (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) << (uVar14 & 7)) >> 0x1a);
          uVar7 = param_2[2] + 2;
          param_2[2] = uVar7;
        }
      }
      else {
        if (uVar13 == 0x1b0) {
          uVar7 = param_2[2];
          iVar4 = *param_2;
          iVar5 = *(int *)(param_1 + 0x254);
          uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
          param_2[2] = uVar7 + 4;
          *(uint *)(iVar5 + 0x348) =
               ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1c;
          uVar7 = param_2[2];
          uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
          param_2[2] = uVar7 + 4;
          uVar7 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1c;
          *(uint *)(iVar5 + 0x34c) = uVar7;
          if (*(int *)(iVar5 + 0x348) == 0 && uVar7 == 8) {
            *(undefined4 *)(iVar5 + 0x34c) = 0;
            uVar7 = param_2[2];
            goto LAB_0026ed0a;
          }
        }
        else if (uVar13 == 0x1b6) {
          iVar4 = *param_2;
          goto LAB_0026eff4;
        }
LAB_0026ed08:
        uVar7 = param_2[2];
      }
LAB_0026ed0a:
      if ((-uVar7 & 7) != 0) {
        uVar7 = uVar7 + (-uVar7 & 7);
        param_2[2] = uVar7;
      }
    } while( true );
  }
  iVar4 = *param_2;
  uVar15 = uVar7 & 7;
  uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
  if ((undefined *)
      (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
        uVar13 >> 0x18) << uVar15) >> 8) != &UNK_00575630) goto LAB_0026ed16;
  uVar13 = uVar7 + 0x18;
  param_2[2] = uVar13;
  uVar7 = uVar7 + 0x20;
  uVar13 = *(uint *)(iVar4 + (uVar13 >> 3));
  param_2[2] = uVar7;
  if (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
       uVar13 >> 0x18) << uVar15) >> 0x18 != 0xf0) goto LAB_0026ed16;
LAB_0026eff4:
  piVar16 = (int *)(param_1 + 0x1660);
  iVar5 = *(int *)(param_1 + 0x254);
  if (*(int *)(param_1 + 0x28c) << 0xc < 0) {
    uVar7 = 0;
    *piVar16 = 1;
  }
  else {
    uVar7 = (uint)(*piVar16 == 0);
  }
  *(uint *)(iVar5 + 0xb0) = uVar7;
  uVar7 = param_2[2];
  uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
  param_2[2] = uVar7 + 2;
  iVar11 = (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1e) + 1;
  *(int *)(param_1 + 0x7a8) = iVar11;
  if (iVar11 == 3) {
    if (((*piVar16 != 0) && (*(int *)(param_1 + 0x1a10) == 0)) &&
       ((*(uint *)(param_1 + 0x28c) & 0x80000) == 0)) {
      av_log(iVar5,0x10,"low_delay flag set incorrectly, clearing it\n");
      iVar4 = *param_2;
      *piVar16 = 0;
      goto LAB_0026f03c;
    }
LAB_0026f074:
    *(undefined4 *)(param_1 + 0x165c) = 0;
    *(undefined4 *)(param_1 + 0x17ec) = 0x26af65;
  }
  else {
LAB_0026f03c:
    if ((*(int *)(param_1 + 0x1658) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) goto LAB_0026f074;
    *(undefined4 *)(param_1 + 0x165c) = 1;
    *(undefined4 *)(param_1 + 0x17ec) = 0x26c5c1;
  }
  uVar15 = param_2[2];
  uVar13 = uVar15 + 1;
  bVar1 = *(byte *)(iVar4 + (uVar15 >> 3));
  param_2[2] = uVar13;
  uVar7 = (uint)bVar1 << (uVar15 & 7);
  uVar6 = (uVar7 & 0xff) >> 7;
  if ((int)(uVar7 << 0x18) < 0) {
    uVar7 = uVar15 + 2;
    do {
      uVar13 = uVar7;
      uVar6 = ~uVar15 + uVar13;
      bVar1 = *(byte *)(iVar4 + (uVar13 - 1 >> 3));
      param_2[2] = uVar13;
      uVar7 = uVar13 + 1;
    } while ((int)(((uint)bVar1 << (uVar13 - 1 & 7)) << 0x18) < 0);
  }
  bVar1 = *(byte *)(iVar4 + (uVar13 >> 3));
  param_2[2] = uVar13 + 1;
  uVar7 = (uint)bVar1 << (uVar13 & 7);
  if (-1 < (int)(uVar7 << 0x18)) {
    av_log((uVar7 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before time_increment");
  }
  uVar7 = *(uint *)(param_1 + 0x19b0);
  if (uVar7 == 0) {
LAB_0026f560:
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,
           "hmm, seems the headers are not complete, trying to guess time_increment_bits\n");
    iVar4 = *param_2;
    *(undefined4 *)(param_1 + 0x19b0) = 1;
    if (*(int *)(param_1 + 0x7a8) == 2) {
      uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
      if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x19 & 0x37) == 0x30) {
LAB_0026ffce:
        iVar5 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x19b0) = 2;
        uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
        iVar5 = 2;
        if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x18 & 0x37) != 0x30) {
          iVar5 = 3;
          *(undefined4 *)(param_1 + 0x19b0) = 3;
          uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
          if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x17 & 0x37) != 0x30) {
            iVar5 = 4;
            *(undefined4 *)(param_1 + 0x19b0) = 4;
            uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
            if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x16 & 0x37) != 0x30) {
              iVar5 = 5;
              *(undefined4 *)(param_1 + 0x19b0) = 5;
              uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
              if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x15 & 0x37) != 0x30) {
                iVar5 = 6;
                *(undefined4 *)(param_1 + 0x19b0) = 6;
                uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x14 & 0x37) != 0x30) {
                  iVar5 = 7;
                  *(undefined4 *)(param_1 + 0x19b0) = 7;
                  uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                  if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x13 & 0x37) != 0x30) {
                    iVar5 = 8;
                    *(undefined4 *)(param_1 + 0x19b0) = 8;
                    uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                    if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (param_2[2] & 7U)) >> 0x12 & 0x37) != 0x30) {
                      *(undefined4 *)(param_1 + 0x19b0) = 9;
                      uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                      if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U)) >>
                           0x11 & 0x37) == 0x30) {
                        iVar5 = 9;
                      }
                      else {
                        iVar5 = 10;
                        *(undefined4 *)(param_1 + 0x19b0) = 10;
                        uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                        if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                               (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U)) >>
                             0x10 & 0x37) != 0x30) {
                          iVar5 = 0xb;
                          *(undefined4 *)(param_1 + 0x19b0) = 0xb;
                          uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                          if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                 (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U))
                               >> 0xf & 0x37) != 0x30) {
                            iVar5 = 0xc;
                            *(undefined4 *)(param_1 + 0x19b0) = 0xc;
                            uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                            if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U)
                                 ) >> 0xe & 0x37) != 0x30) {
                              iVar5 = 0xd;
                              *(undefined4 *)(param_1 + 0x19b0) = 0xd;
                              uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                              if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                     (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                   (param_2[2] & 7U)) >> 0xd & 0x37) != 0x30) {
                                iVar5 = 0xe;
                                *(undefined4 *)(param_1 + 0x19b0) = 0xe;
                                uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                                if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                       (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                     (param_2[2] & 7U)) >> 0xc & 0x37) != 0x30) {
                                  iVar5 = 0xf;
                                  *(undefined4 *)(param_1 + 0x19b0) = 0xf;
                                  uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                                  if ((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                         (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                       (param_2[2] & 7U)) >> 0xb & 0x37) != 0x30) {
                                    iVar5 = 0x10;
                                    *(undefined4 *)(param_1 + 0x19b0) = 0x10;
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
    else if (*(int *)(param_1 + 0x7a8) == 4) {
      iVar5 = 1;
      do {
        uVar7 = param_2[2];
        if (*(int *)(param_1 + 0x19b8) == 2) {
          uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
          if ((((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar7 & 7)) >> (0x1aU - iVar5 & 0xff) & 0x37) == 0x30) break;
        }
        else {
          uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
          if ((((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar7 & 7)) >> (0x1bU - iVar5 & 0xff) & 0x1f) == 0x18) break;
        }
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 0x19b0) = iVar5;
      } while (iVar5 != 0x10);
    }
    else {
      uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
      if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (param_2[2] & 7U) & 0x7fffffff) >> 0x1a == 0x18) goto LAB_0026ffce;
      iVar5 = 2;
      *(undefined4 *)(param_1 + 0x19b0) = 2;
      uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
      if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (param_2[2] & 7U) & 0x3fffffff) >> 0x19 != 0x18) {
        iVar5 = 3;
        *(undefined4 *)(param_1 + 0x19b0) = 3;
        uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
        if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (param_2[2] & 7U) & 0x1fffffff) >> 0x18 != 0x18) {
          iVar5 = 4;
          *(undefined4 *)(param_1 + 0x19b0) = 4;
          uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
          if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (param_2[2] & 7U) & 0xfffffff) >> 0x17 != 0x18) {
            iVar5 = 5;
            *(undefined4 *)(param_1 + 0x19b0) = 5;
            uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
            if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (param_2[2] & 7U) & 0x7ffffff) >> 0x16 != 0x18) {
              iVar5 = 6;
              *(undefined4 *)(param_1 + 0x19b0) = 6;
              uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
              if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (param_2[2] & 7U) & 0x3ffffff) >> 0x15 != 0x18) {
                iVar5 = 7;
                *(undefined4 *)(param_1 + 0x19b0) = 7;
                uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (param_2[2] & 7U) & 0x1ffffff) >> 0x14 != 0x18) {
                  *(undefined4 *)(param_1 + 0x19b0) = 8;
                  uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                  if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (param_2[2] & 7U) & 0xffffff) >> 0x13 == 0x18) {
                    iVar5 = 8;
                  }
                  else {
                    iVar5 = 9;
                    *(undefined4 *)(param_1 + 0x19b0) = 9;
                    uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                    if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (param_2[2] & 7U) & 0x7fffff) >> 0x12 != 0x18) {
                      iVar5 = 10;
                      *(undefined4 *)(param_1 + 0x19b0) = 10;
                      uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                      if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U) &
                          0x3fffff) >> 0x11 != 0x18) {
                        iVar5 = 0xb;
                        *(undefined4 *)(param_1 + 0x19b0) = 0xb;
                        uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                        if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                              (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U) &
                            0x1fffff) >> 0x10 != 0x18) {
                          iVar5 = 0xc;
                          *(undefined4 *)(param_1 + 0x19b0) = 0xc;
                          uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                          if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U) &
                              0xfffff) >> 0xf != 0x18) {
                            iVar5 = 0xd;
                            *(undefined4 *)(param_1 + 0x19b0) = 0xd;
                            uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                            if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                  (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (param_2[2] & 7U)
                                & 0x7ffff) >> 0xe != 0x18) {
                              iVar5 = 0xe;
                              *(undefined4 *)(param_1 + 0x19b0) = 0xe;
                              uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                              if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                    (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                   (param_2[2] & 7U) & 0x3ffff) >> 0xd != 0x18) {
                                iVar5 = 0xf;
                                *(undefined4 *)(param_1 + 0x19b0) = 0xf;
                                uVar7 = *(uint *)(iVar4 + ((uint)param_2[2] >> 3));
                                if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                      (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                     (param_2[2] & 7U) & 0x1ffff) >> 0xc != 0x18) {
                                  iVar5 = 0x10;
                                  *(undefined4 *)(param_1 + 0x19b0) = 0x10;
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
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"my guess is %d bits ;)\n",iVar5);
    iVar4 = *(int *)(param_1 + 0x254);
    if (*(int *)(iVar4 + 0x380) == 0) {
      uVar15 = param_2[2];
      uVar7 = *(uint *)(param_1 + 0x19b0);
      uVar13 = *(uint *)(*param_2 + (uVar15 >> 3));
      uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << (uVar15 & 7);
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x19b0);
      iVar5 = 1 << (uVar7 & 0xff);
      if (*(int *)(iVar4 + 0x380) * 4 < iVar5) {
        *(int *)(iVar4 + 0x380) = iVar5;
        av_mul_q(&local_38,*(undefined4 *)(iVar4 + 0x380),*(undefined4 *)(iVar4 + 900),
                 *(undefined4 *)(iVar4 + 0x70),1);
        *(undefined4 *)(iVar4 + 0x68) = uStack_34;
        *(undefined4 *)(iVar4 + 0x6c) = local_38;
      }
      uVar15 = param_2[2];
      uVar13 = *(uint *)(*param_2 + (uVar15 >> 3));
      uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << (uVar15 & 7);
    }
  }
  else {
    uVar15 = param_2[2];
    uVar13 = *(uint *)(*param_2 + (uVar15 >> 3));
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar15 & 7);
    if (-1 < (int)((uVar13 >> (0x1f - uVar7 & 0xff)) << 0x1f)) goto LAB_0026f560;
    iVar4 = *(int *)(param_1 + 0x254);
  }
  param_2[2] = uVar15 + uVar7;
  uVar13 = uVar13 >> (0x20 - uVar7 & 0xff);
  if (*(int *)(param_1 + 0x7a8) == 3) {
    iVar4 = *(int *)(iVar4 + 0x380) * (*(int *)(param_1 + 0x1600) + uVar6) + uVar13;
    uVar7 = ((uint)*(ushort *)(param_1 + 0x1618) - (uint)*(ushort *)(param_1 + 0x1610)) + iVar4;
    uVar13 = uVar7 & 0xffff;
    uVar23 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    *(undefined8 *)(param_1 + 0x1608) = uVar23;
    *(short *)(param_1 + 0x161a) = (short)uVar7;
    if (uVar13 == 0 || *(ushort *)(param_1 + 0x1618) <= uVar13) {
      return 100;
    }
    FUN_00267380(param_1);
    iVar4 = *(int *)(param_1 + 0x19e4);
    if (iVar4 == 0) {
      uVar17 = *(ushort *)(param_1 + 0x161a);
      uVar7 = (uint)uVar17;
      if (uVar7 == 0) {
        uVar23 = 1;
        *(undefined4 *)(param_1 + 0x19e4) = 1;
        local_80 = 0;
      }
      else {
        *(uint *)(param_1 + 0x19e4) = uVar7;
        local_80 = VectorShiftRight(CONCAT44((int)uVar7 >> 1,(int)uVar7 >> 1),0x20);
        uVar23 = VectorShiftRight(CONCAT44(CONCAT22(uVar17,uVar17),CONCAT22(uVar17,uVar17)),0x30);
      }
    }
    else {
      uVar23 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
      local_80 = VectorShiftRight(CONCAT44(iVar4 >> 1,iVar4 >> 1),0x20);
    }
    uVar7 = *(uint *)(param_1 + 0x1610);
    iVar4 = *(int *)(param_1 + 0x1614);
    uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar22 = (undefined4)uVar23;
    if (iVar4 < (int)(uint)(uVar7 == 0)) {
      sVar2 = FUN_003e8544(uVar7 - (int)(char *)local_80,
                           (iVar4 - local_80._4_4_) - (uint)(uVar7 < (char *)local_80),uVar22,uVar12
                          );
      uVar13 = uVar7 - *(ushort *)(param_1 + 0x1618);
      iVar4 = iVar4 - (uint)(uVar7 < *(ushort *)(param_1 + 0x1618));
LAB_0026feb6:
      iVar5 = uVar13 - (int)(char *)local_80;
      iVar4 = (iVar4 - local_80._4_4_) - (uint)(uVar13 < (char *)local_80);
    }
    else {
      sVar2 = FUN_003e8544((int)(char *)local_80 + uVar7,
                           local_80._4_4_ + iVar4 + (uint)CARRY4((uint)(char *)local_80,uVar7),
                           uVar22,uVar12);
      uVar13 = uVar7 - *(ushort *)(param_1 + 0x1618);
      iVar4 = iVar4 - (uint)(uVar7 < *(ushort *)(param_1 + 0x1618));
      if (iVar4 < (int)(uint)(uVar13 == 0)) goto LAB_0026feb6;
      iVar5 = (int)(char *)local_80 + uVar13;
      iVar4 = local_80._4_4_ + iVar4 + (uint)CARRY4((uint)(char *)local_80,uVar13);
    }
    sVar3 = FUN_003e8544(iVar5,iVar4,uVar22,uVar12);
    uVar13 = *(uint *)(param_1 + 0x1608);
    iVar5 = *(int *)(param_1 + 0x160c);
    uVar17 = (sVar2 - sVar3) * 2;
    *(ushort *)(param_1 + 0x161c) = uVar17;
    if (iVar5 < (int)(uint)(uVar13 == 0)) {
      bVar20 = uVar13 < (char *)local_80;
      local_80._0_4_ = (char *)-(int)(char *)local_80;
      local_80._4_4_ = (iVar5 - local_80._4_4_) - (uint)bVar20;
    }
    else {
      local_80._4_4_ = local_80._4_4_ + iVar5 + (uint)CARRY4((uint)(char *)local_80,uVar13);
    }
    sVar2 = FUN_003e8544((int)(char *)local_80 + uVar13,local_80._4_4_,uVar22,uVar12);
    uVar10 = (sVar2 - sVar3) * 2;
    *(ushort *)(param_1 + 0x161e) = uVar10;
    bVar21 = uVar10 <= uVar17;
    bVar20 = uVar17 == uVar10;
    if (bVar21 && !bVar20) {
      bVar21 = uVar10 != 0;
      bVar20 = uVar10 == 1;
    }
    if ((!bVar21 || bVar20) &&
       (*(undefined4 *)(param_1 + 0x161c) = 0x20004, *(int *)(param_1 + 0x1724) == 0)) {
      return 100;
    }
    iVar4 = *(int *)(param_1 + 0x254);
  }
  else {
    uVar15 = *(uint *)(iVar4 + 0x380);
    iVar9 = *(int *)(param_1 + 0x1604) + uVar6;
    *(int *)(param_1 + 0x1600) = *(int *)(param_1 + 0x1604);
    uVar13 = uVar15 * iVar9 + uVar13;
    *(int *)(param_1 + 0x1604) = iVar9;
    uVar7 = *(uint *)(param_1 + 0x1610);
    iVar11 = *(int *)(param_1 + 0x1614);
    iVar5 = (int)uVar13 >> 0x1f;
    *(uint *)(param_1 + 0x1608) = uVar13;
    *(int *)(param_1 + 0x160c) = iVar5;
    if (((*(uint *)(param_1 + 0x2a4) & 8) != 0) &&
       ((int)((iVar5 - iVar11) - (uint)(uVar13 < uVar7)) < 0 !=
        (SBORROW4(iVar5,iVar11) != SBORROW4(iVar5 - iVar11,(uint)(uVar13 < uVar7))))) {
      bVar20 = CARRY4(uVar13,uVar15);
      uVar13 = uVar13 + uVar15;
      iVar5 = iVar5 + ((int)uVar15 >> 0x1f) + (uint)bVar20;
      *(int *)(param_1 + 0x1604) = iVar9 + 1;
      *(uint *)(param_1 + 0x1608) = uVar13;
      *(int *)(param_1 + 0x160c) = iVar5;
    }
    *(short *)(param_1 + 0x1618) = (short)uVar13 - (short)uVar7;
    *(uint *)(param_1 + 0x1610) = uVar13;
    *(int *)(param_1 + 0x1614) = iVar5;
  }
  iVar11 = *(int *)(iVar4 + 900);
  uVar23 = 0x8000000000000000;
  if (iVar11 != 0) {
    uVar7 = iVar11 >> 1;
    iVar9 = iVar11 >> 0x1f;
    if (iVar5 < (int)(uint)(uVar13 == 0)) {
      bVar20 = uVar13 < uVar7;
      uVar7 = -uVar7;
      iVar5 = (iVar5 - iVar9) - (uint)bVar20;
    }
    else {
      iVar5 = iVar5 + iVar9 + (uint)CARRY4(uVar13,uVar7);
    }
    uVar23 = FUN_003e8544(uVar13 + uVar7,iVar5,iVar11,iVar9);
  }
  iVar5 = *(int *)(iVar4 + 0x2b0) << 0x16;
  if (iVar5 < 0) {
    av_log(iVar4,0x30,"MPEG4 PTS: %lld\n",iVar5,uVar23);
  }
  uVar7 = param_2[2];
  iVar4 = *param_2;
  uVar13 = uVar7 + 1;
  bVar1 = *(byte *)(iVar4 + (uVar7 >> 3));
  param_2[2] = uVar13;
  uVar7 = (uint)bVar1 << (uVar7 & 7);
  if (-1 < (int)(uVar7 << 0x18)) {
    av_log((uVar7 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before vop_coded");
    iVar4 = *param_2;
    uVar13 = param_2[2];
  }
  bVar1 = *(byte *)(iVar4 + (uVar13 >> 3));
  param_2[2] = uVar13 + 1;
  if (-1 < (int)(((uint)bVar1 << (uVar13 & 7)) << 0x18)) {
    if (*(int *)(*(int *)(param_1 + 0x254) + 0x2b0) << 0x1f < 0) {
      av_log(*(int *)(param_1 + 0x254),0x10,"vop not coded\n");
    }
    return 100;
  }
  if (*(int *)(param_1 + 0x19e8) != 0) {
    FUN_00268db4(*(undefined4 *)(param_1 + 0x19b0),param_2);
  }
  if ((*(int *)(param_1 + 0x19b4) == 2) ||
     ((*(int *)(param_1 + 0x7a8) != 2 &&
      ((*(int *)(param_1 + 0x7a8) != 4 || (*(int *)(param_1 + 0x19b8) != 2)))))) {
    *(undefined4 *)(param_1 + 0x10a8) = 0;
    if (*(int *)(param_1 + 0x19b4) == 0) goto LAB_0026f23e;
LAB_0026f7d0:
    if ((*(int *)(param_1 + 0x19b8) == 1) && (*(int *)(param_1 + 0x7a8) == 1)) {
      iVar4 = param_2[2];
    }
    else {
      iVar4 = param_2[2] + 0x37;
    }
    uVar7 = iVar4 + 1;
    param_2[2] = uVar7;
    if ((int)(((uint)*(byte *)(*param_2 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) < 0) {
      iVar4 = iVar4 + 10;
    }
    else {
      iVar4 = iVar4 + 2;
    }
    param_2[2] = iVar4;
    if (*(int *)(param_1 + 0x19b4) != 2) goto LAB_0026f240;
    uVar7 = *(uint *)(param_1 + 0x1754);
LAB_0026f2ea:
    if (uVar7 == 0) goto LAB_0026fb2c;
    iVar4 = param_1 + 0x908;
    FUN_0003a480(iVar4,param_1 + 0x44,&DAT_004a833c);
    FUN_0003a480(iVar4,param_1 + 200,&DAT_004a833c);
    FUN_0003a480(iVar4,param_1 + 0x14c,&DAT_004a833c);
    FUN_0003a480(iVar4,param_1 + 0x1d0,&DAT_004a833c);
  }
  else {
    uVar7 = param_2[2];
    bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
    param_2[2] = uVar7 + 1;
    *(uint *)(param_1 + 0x10a8) = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
    if (*(int *)(param_1 + 0x19b4) != 0) goto LAB_0026f7d0;
LAB_0026f23e:
    iVar4 = param_2[2];
LAB_0026f240:
    uVar7 = iVar4 + *(int *)(param_1 + 0x1a14);
    param_2[2] = uVar7;
    if (*(int *)(param_1 + 0x7a8) != 1) {
      uVar7 = uVar7 + *(int *)(param_1 + 0x1a18);
      param_2[2] = uVar7;
      if (*(int *)(param_1 + 0x7a8) == 3) {
        uVar7 = uVar7 + *(int *)(param_1 + 0x1a1c);
        param_2[2] = uVar7;
      }
    }
    if ((int)(param_2[3] - uVar7) < 3) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Header truncated\n");
      return -0x41444e49;
    }
    iVar4 = *param_2;
    uVar13 = *(uint *)(iVar4 + (uVar7 >> 3));
    param_2[2] = uVar7 + 3;
    *(uint *)(param_1 + 0x19f8) =
         (uint)(byte)(&DAT_004a3078)
                     [((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1d];
    if (*(int *)(param_1 + 0x1724) == 0) {
      uVar7 = param_2[2];
      bVar1 = *(byte *)(iVar4 + (uVar7 >> 3));
      param_2[2] = uVar7 + 1;
      *(uint *)(param_1 + 0x1744) = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
      uVar7 = param_2[2];
      bVar1 = *(byte *)(iVar4 + (uVar7 >> 3));
      param_2[2] = uVar7 + 1;
      uVar7 = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
      *(uint *)(param_1 + 0x1754) = uVar7;
      goto LAB_0026f2ea;
    }
    *(undefined4 *)(param_1 + 0x1754) = 0;
LAB_0026fb2c:
    iVar4 = param_1 + 0x908;
    FUN_0003a480(iVar4,param_1 + 0x44,&DAT_0045d448);
    FUN_0003a480(iVar4,param_1 + 200,&DAT_0045d448);
    FUN_0003a480(iVar4,param_1 + 0x14c,&DAT_004a837c);
    FUN_0003a480(iVar4,param_1 + 0x1d0,&DAT_004a833c);
  }
  if ((*(int *)(param_1 + 0x7a8) == 4) && (*(int *)(param_1 + 0x19b8) - 1U < 2)) {
    iVar4 = FUN_0026839c(param_1,param_2);
    if (iVar4 < 0) {
      return -0x41444e49;
    }
    if (*(int *)(param_1 + 0x19bc) != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"sprite_brightness_change not supported\n");
    }
    if (*(int *)(param_1 + 0x19b8) == 1) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"static sprite not supported\n");
    }
  }
  if (*(int *)(param_1 + 0x19b4) == 2) goto LAB_0026f50a;
  uVar7 = param_2[2];
  iVar5 = *param_2;
  iVar4 = *(int *)(param_1 + 0x1648);
  uVar13 = *(uint *)(iVar5 + (uVar7 >> 3));
  param_2[2] = iVar4 + uVar7;
  uVar7 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18) << (uVar7 & 7)) >> (0x20U - iVar4 & 0xff);
  *(uint *)(param_1 + 0x788) = uVar7;
  *(uint *)(param_1 + 0x78c) = uVar7;
  if (uVar7 == 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,
           "Error, header damaged or not MPEG4 header (qscale=0)\n");
    return -0x41444e49;
  }
  if (*(int *)(param_1 + 0x7a8) == 1) {
    *(undefined4 *)(param_1 + 0xd14) = 1;
LAB_0026f3ac:
    *(undefined4 *)(param_1 + 0xd18) = 1;
    uVar7 = 1;
  }
  else {
    uVar7 = param_2[2];
    uVar13 = *(uint *)(iVar5 + (uVar7 >> 3));
    param_2[2] = uVar7 + 3;
    uVar7 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1d;
    *(uint *)(param_1 + 0xd14) = uVar7;
    if (uVar7 == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,
             "Error, header damaged or not MPEG4 header (f_code=0)\n");
      *(undefined4 *)(param_1 + 0xd14) = 1;
      return -0x41444e49;
    }
    if (*(int *)(param_1 + 0x7a8) != 3) goto LAB_0026f3ac;
    uVar7 = param_2[2];
    uVar13 = *(uint *)(iVar5 + (uVar7 >> 3));
    param_2[2] = uVar7 + 3;
    uVar7 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1d;
    *(uint *)(param_1 + 0xd18) = uVar7;
    if (uVar7 == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,
             "Error, header damaged or not MPEG4 header (b_code=0)\n");
      *(undefined4 *)(param_1 + 0xd18) = 1;
      return -0x41444e49;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x2b0) << 0x1f < 0) {
    iVar4 = *(int *)(param_1 + 0x7a8);
    if (iVar4 == 1) {
      pcVar8 = "I";
    }
    else if (iVar4 == 2) {
      pcVar8 = "P";
    }
    else if (iVar4 == 3) {
      pcVar8 = "B";
    }
    else {
      pcVar8 = "S";
    }
    if (*(int *)(param_1 + 0x164c) == 0) {
      local_80._0_4_ = "h";
    }
    else {
      local_80._0_4_ = "q";
    }
    if (*(int *)(param_1 + 0x1a10) == 0) {
      pcVar19 = " ";
    }
    else {
      pcVar19 = " VOLC";
    }
    av_log(*(int *)(param_1 + 0x254),0x30,
           "qp:%d fc:%d,%d %s size:%d pro:%d alt:%d top:%d %spel part:%d resync:%d w:%d a:%d rnd:%d vot:%d%s dc:%d ce:%d/%d/%d time:%lld tincr:%d\n"
           ,*(undefined4 *)(param_1 + 0x788),*(undefined4 *)(param_1 + 0xd14),uVar7,pcVar8,
           param_2[3],*(undefined4 *)(param_1 + 0x1724),*(undefined4 *)(param_1 + 0x1754),
           *(undefined4 *)(param_1 + 0x1744),(char *)local_80,*(undefined4 *)(param_1 + 0x1658),
           *(undefined4 *)(param_1 + 0x19e0),*(undefined4 *)(param_1 + 0x19c0),
           *(undefined4 *)(param_1 + 0x1654),1 - *(int *)(param_1 + 0x10a8),
           *(undefined4 *)(param_1 + 0x1664),pcVar19,*(undefined4 *)(param_1 + 0x19f8),
           *(undefined4 *)(param_1 + 0x1a14),*(undefined4 *)(param_1 + 0x1a18),
           *(undefined4 *)(param_1 + 0x1a1c));
  }
  if (*(int *)(param_1 + 0x19f0) == 0) {
    if ((*(int *)(param_1 + 0x19b4) != 0) && (*(int *)(param_1 + 0x7a8) != 1)) {
      param_2[2] = param_2[2] + 1;
    }
    goto LAB_0026f50a;
  }
  if (*(int *)(param_1 + 0x19ec) == 0) {
LAB_0026fe88:
    iVar4 = param_2[2];
  }
  else {
    uVar7 = param_2[2];
    iVar4 = uVar7 + 1;
    bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
    param_2[2] = iVar4;
    if ((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) < 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"load backward shape isn\'t supported\n");
      goto LAB_0026fe88;
    }
  }
  param_2[2] = iVar4 + 2;
LAB_0026f50a:
  if (((*(int *)(param_1 + 0x1664) == 0) && (*(int *)(param_1 + 0x1a10) == 0)) &&
     (*(int *)(param_1 + 0x19fc) == -1)) {
    iVar4 = *(int *)(param_1 + 700);
    if (iVar4 == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x18,
             "looks like this file was encoded with (divx4/(old)xvid/opendivx) -> forcing low_delay flag\n"
            );
      iVar4 = *(int *)(param_1 + 700);
      *piVar16 = 1;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 700);
  }
  *(int *)(param_1 + 700) = iVar4 + 1;
  *(undefined **)(param_1 + 0x740) = &DAT_004a30b0;
  *(undefined **)(param_1 + 0x744) = &DAT_004a3090;
  if ((*(uint *)(param_1 + 0x2a4) & 0x400) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_1 + 600);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x25c);
  return 0;
}
