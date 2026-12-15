// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、overflow、FUN_00217850、SBORROW4、FUN_002179d8，使用字符串 "Stack overflow (corrupted binary tree)! "，并访问全局量 LAB_0021837e，按多分支选择处理路径。
// 名称：FUN_00218348
// 地址：0x218348
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00218348(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,short *param_5,
            int param_6,int param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  short sVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  undefined **ppuVar26;
  byte **ppbVar27;
  byte *local_4c;
  uint local_48;
  uint local_44;
  undefined *local_40;
  undefined *puStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  char *local_2c;

  if (param_6 == 0) {
    av_log(param_2,0x10,"Stack overflow (corrupted binary tree)!\n");
    return 0xbebbb1b7;
  }
  local_38 = *(undefined4 *)param_5;
  local_34 = *(undefined4 *)(param_5 + 2);
  local_30 = *(uint *)(param_5 + 4);
  local_2c = *(char **)(param_5 + 6);
  if (param_4 == 0) {
    sVar13 = param_5[3];
    if (sVar13 < 3) {
      sVar21 = 1;
    }
    else {
      sVar21 = (short)((sVar13 + 2 >> 2) << 1);
    }
    sVar13 = sVar13 - sVar21;
    local_34 = CONCAT22(sVar21,(short)local_34);
    param_5[1] = sVar21 + param_5[1];
    param_5[3] = sVar13;
  }
  else {
    if (param_4 != 1) goto LAB_0021837e;
    local_34._2_2_ = (short)((uint)local_34 >> 0x10);
    if (param_7 < (short)local_34) {
      sVar13 = param_5[2];
      if (param_7 * 2 < (int)(short)local_34) {
        sVar21 = 2;
      }
      else {
        sVar21 = 1;
      }
      sVar21 = (short)param_7 * sVar21;
    }
    else {
      sVar13 = param_5[2];
      if (sVar13 < 3) {
        sVar21 = 1;
      }
      else {
        sVar21 = (short)((sVar13 + 2 >> 2) << 1);
      }
    }
    local_34 = CONCAT22(local_34._2_2_,sVar21);
    sVar13 = sVar13 - sVar21;
    param_5[2] = sVar13;
    *param_5 = sVar21 + *param_5;
  }
  if (sVar13 < 1) {
    return 0xbebbb1b7;
  }
LAB_0021837e:
  uVar11 = param_1[0x37];
  iVar18 = param_1[0x38];
  if (1 < (int)(iVar18 - uVar11)) {
    do {
      iVar4 = param_1[0x3a];
      if (iVar4 == 0) {
        uVar23 = param_1[0x39];
        uVar14 = uVar11 >> 3;
        uVar19 = uVar11 & 7;
        uVar11 = uVar11 + 2;
      }
      else {
        uVar19 = uVar11 & 7;
        if (uVar19 == 0) {
          iVar4 = param_1[0x3b];
          uVar23 = param_1[0x39];
          if (iVar4 < (int)-uVar11) {
            uVar11 = 2;
            uVar15 = 0;
            uVar14 = 0;
          }
          else {
            iVar9 = uVar23 - uVar11;
            if (iVar4 < iVar9) {
              iVar9 = iVar4;
            }
            uVar15 = uVar11 + iVar9;
            uVar19 = uVar15 & 7;
            uVar11 = uVar15 + 2;
            uVar14 = uVar15 >> 3;
          }
          iVar4 = 0;
          param_1[0x37] = uVar15;
          param_1[0x3a] = 0;
          param_1[0x3b] = 0;
        }
        else {
          uVar23 = param_1[0x39];
          uVar14 = uVar11 >> 3;
          uVar11 = uVar11 + 2;
        }
      }
      puVar22 = (uint *)param_1[0x35];
      if (uVar23 <= uVar11) {
        uVar11 = uVar23;
      }
      uVar15 = *(uint *)((int)puVar22 + uVar14);
      param_1[0x37] = uVar11;
      uVar19 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << uVar19) >> 0x1e;
      if (uVar19 == 2) {
        if ((local_30 & 0xff) != 0) {
          if (iVar4 == 0) {
            puVar22 = (uint *)((int)puVar22 + (uVar11 >> 3));
            uVar15 = uVar11 + 2;
            uVar19 = uVar11 & 7;
          }
          else {
            uVar19 = uVar11 & 7;
            if (uVar19 == 0) {
              iVar18 = param_1[0x3b];
              if (iVar18 < (int)-uVar11) {
                uVar15 = 2;
                uVar11 = 0;
              }
              else {
                iVar4 = uVar23 - uVar11;
                if (iVar18 < iVar4) {
                  iVar4 = iVar18;
                }
                uVar11 = iVar4 + uVar11;
                uVar19 = uVar11 & 7;
                uVar15 = uVar11 + 2;
                puVar22 = (uint *)((int)puVar22 + (uVar11 >> 3));
              }
              param_1[0x37] = uVar11;
              param_1[0x3a] = 0;
              param_1[0x3b] = 0;
            }
            else {
              puVar22 = (uint *)((int)puVar22 + (uVar11 >> 3));
              uVar15 = uVar11 + 2;
            }
          }
          uVar11 = *puVar22;
          if (uVar23 <= uVar15) {
            uVar15 = uVar23;
          }
          param_1[0x37] = uVar15;
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << uVar19) >> 0x1e;
          if (1 < uVar11) {
            av_log(param_2,0x10,"Invalid VQ_NULL code: %d\n");
            return 0xbebbb1b7;
          }
          if (uVar11 == 1) {
            av_log(param_2,0x10,"SkipCell procedure not implemented yet!\n");
          }
          if ((*(uint *)(param_3 + 0x10) >> 2 < (uint)((int)(short)local_38 + (int)(short)local_34))
             || (*(uint *)(param_3 + 0x14) >> 2 < (uint)((int)local_38._2_2_ + (int)local_34._2_2_))
             ) {
            av_log(param_2,0x10,"Invalid cell: x=%d, y=%d, w=%d, h=%d\n",(int)(short)local_38,
                   (int)local_38._2_2_,(int)(short)local_34,(int)local_34._2_2_);
            return 0xbebbb1b7;
          }
          if (local_2c == (char *)0x0) {
            return 0xbebbb1b7;
          }
          uVar8 = FUN_00217850(param_1,param_3,&local_38);
          return uVar8;
        }
        local_30 = CONCAT31(local_30._1_3_,1);
        local_2c = (char *)0x0;
      }
      else if (uVar19 == 3) {
        if ((char)local_30 != '\0') {
          if (iVar4 == 0) {
            param_1[0x3c] = (int)puVar22 + ((int)(uVar11 + 7) >> 3);
          }
          iVar4 = (int)(short)local_38;
          uVar11 = iVar4 + (short)local_34;
          iVar18 = (int)local_38._2_2_;
          if (*(uint *)(param_3 + 0x10) >> 2 < uVar11) {
LAB_00218964:
            av_log(param_2,0x10,"Invalid cell: x=%d, y=%d, w=%d, h=%d\n",iVar4,iVar18,
                   (int)(short)local_34,(int)local_34._2_2_);
            return 0xbebbb1b7;
          }
          uVar19 = iVar18 + local_34._2_2_;
          if (*(uint *)(param_3 + 0x14) >> 2 < uVar19) goto LAB_00218964;
          iVar20 = *(int *)(param_3 + 0x18);
          pbVar5 = (byte *)param_1[0x3c];
          iVar17 = iVar20 * iVar18 * 4 + iVar4 * 4;
          local_4c = pbVar5 + 1;
          uVar14 = (uint)*pbVar5;
          uVar8 = param_1[0x3d];
          uVar23 = uVar14 & 0xf;
          bVar2 = *pbVar5 >> 4;
          uVar15 = (uint)bVar2;
          iVar9 = iVar17 + *(int *)(param_3 + (*(byte *)((int)param_1 + 0x10f) + 2) * 4);
          if (local_2c == (char *)0x0) {
            iVar20 = iVar9 - iVar20;
LAB_002186ac:
            if (uVar15 != 4 && uVar15 != 1) goto LAB_0021886a;
            uVar14 = (uint)*(byte *)(param_1[0x4a] + uVar23);
            uVar19 = (uVar14 & 0xf) + (uint)*(byte *)((int)param_1 + 0x10e);
            uVar11 = (uint)*(byte *)((int)param_1 + 0x10e) +
                     (uint)(*(byte *)(param_1[0x4a] + uVar23) >> 4);
          }
          else {
            if (uVar15 < 10) {
              iVar24 = (int)*local_2c;
              iVar6 = (int)local_2c[1];
              if ((((iVar18 * 4 + iVar24 < -1) || (iVar4 * 4 + iVar6 < 0)) ||
                  (*(uint *)(param_3 + 0x14) < iVar24 + uVar19 * 4)) ||
                 (*(uint *)(param_3 + 0x10) < iVar6 + uVar11 * 4)) {
                av_log(*param_1,0x10,"Motion vectors point out of the frame.\n");
                return 0xbebbb1b7;
              }
              iVar20 = *(int *)(param_3 + ((*(byte *)((int)param_1 + 0x10f) ^ 1) + 2) * 4) +
                       iVar17 + iVar20 * iVar24 + iVar6;
              goto LAB_002186ac;
            }
            iVar18 = FUN_00217850(param_1,param_3,&local_38);
            if (iVar18 < 0) {
              return 0xbebbb1b7;
            }
            iVar20 = 0;
LAB_0021886a:
            uVar19 = uVar23 + *(byte *)((int)param_1 + 0x10e);
            uVar11 = uVar19;
            uVar23 = uVar19;
          }
          uVar3 = uVar19;
          if (uVar19 < 0x18) {
            uVar3 = uVar11;
          }
          if (0x17 < uVar3) {
            av_log(param_2,0x10,"Invalid VQ table indexes! Primary: %d, secondary: %d!\n",uVar11,
                   uVar19);
            return 0xbebbb1b7;
          }
          local_48 = (uint)(0xf < uVar19);
          local_40 = &UNK_005b2618 + uVar19 * 0xc;
          puStack_3c = &UNK_005b2618 + uVar11 * 0xc;
          local_44 = (uint)(0xf < uVar11);
          bVar25 = iVar20 != 0;
          iVar18 = 0;
          if (bVar25) {
            iVar18 = uVar23 - 7;
          }
          if (((bVar25 && uVar23 != 7) && iVar18 < 0 == (bVar25 && SBORROW4(uVar23,7))) &&
             (0 < (short)local_34 * 4)) {
            pbVar10 = (byte *)(iVar20 + -1);
            do {
              pbVar1 = pbVar10 + 1;
              pbVar16 = pbVar10 + (2 - iVar20);
              *pbVar1 = *(byte *)((uVar23 & 7) * 0x80 + 0x6eb9ec + (*pbVar1 & 0x7f));
              pbVar10 = pbVar1;
            } while ((int)pbVar16 < (short)local_34 * 4);
          }
          uVar11 = uVar15;
          if (uVar15 < 5) {
            if (uVar15 == 2) goto LAB_00218922;
            if ((2 < uVar15) && (local_2c != (char *)0x0)) {
              av_log(param_2,0x10,"Attempt to apply Mode 3/4 to an INTER cell!\n");
              return 0xbebbb1b7;
            }
            ppbVar27 = &local_4c;
            puVar22 = &local_48;
            ppuVar26 = &local_40;
            uVar19 = (uint)(2 < bVar2);
            uVar23 = 0;
            uVar7 = FUN_002179d8(&local_38,iVar9);
          }
          else {
            if (1 < uVar15 - 10) {
LAB_00218922:
              av_log(param_2,0x10,"Unsupported coding mode: %d\n",uVar15);
              return 0xbebbb1b7;
            }
            if (uVar15 == 10) {
              if (local_2c == (char *)0x0) {
                ppbVar27 = &local_4c;
                puVar22 = &local_48;
                ppuVar26 = &local_40;
                uVar23 = 1;
                uVar19 = 1;
                uVar7 = FUN_002179d8(&local_38,iVar9);
                goto LAB_0021878a;
              }
            }
            else if (local_2c == (char *)0x0) {
              av_log(param_2,0x10,"Attempt to use Mode 11 for an INTRA cell!\n");
              return 0xbebbb1b7;
            }
            ppbVar27 = &local_4c;
            puVar22 = &local_48;
            ppuVar26 = &local_40;
            uVar19 = 1;
            uVar23 = (uint)(uVar15 == 10);
            uVar7 = FUN_002179d8(&local_38,iVar9);
          }
LAB_0021878a:
          switch(uVar7) {
          case 1:
            pcVar12 = "Mode %d: RLE code %X is not allowed at the current line\n";
            break;
          case 2:
            av_log(param_2,0x10,"Mode %d: invalid VQ data\n",uVar15,uVar23,uVar19,uVar11,ppuVar26,
                   puVar22,ppbVar27,uVar8);
            return 0xbebbb1b7;
          case 3:
            av_log(param_2,0x10,"Mode %d: RLE-FB invalid counter: %d\n",uVar15,uVar14,uVar19,uVar11,
                   ppuVar26,puVar22,ppbVar27,uVar8);
            return 0xbebbb1b7;
          case 4:
            pcVar12 = "Mode %d: unsupported RLE code: %X\n";
            break;
          case 5:
            av_log(param_2,0x10,"Mode %d: attempt to read past end of buffer\n",uVar15,uVar23,uVar19
                   ,uVar11,ppuVar26,puVar22,ppbVar27,uVar8);
            return 0xbebbb1b7;
          default:
            iVar18 = (int)local_4c - (int)pbVar5;
            if (iVar18 < 0) {
              return 0xbebbb1b7;
            }
            param_1[0x3a] = 1;
            param_1[0x3b] = param_1[0x3b] + iVar18 * 8;
            param_1[0x3c] = iVar18 + param_1[0x3c];
            return 0;
          }
          av_log(param_2,0x10,pcVar12,uVar15,local_4c[-1],uVar19,uVar11,ppuVar26,puVar22,ppbVar27,
                 uVar8);
          return 0xbebbb1b7;
        }
        if (iVar4 == 0) {
          pbVar5 = (byte *)((int)puVar22 + ((int)(uVar11 + 7) >> 3));
          param_1[0x3c] = pbVar5;
          if ((byte *)param_1[0x3d] <= pbVar5) goto LAB_002184e4;
        }
        else {
          pbVar5 = (byte *)param_1[0x3c];
          if ((byte *)param_1[0x3d] <= pbVar5) {
LAB_002184e4:
            av_log(param_2,0x10,"motion vector out of array\n");
            return 0xbebbb1b7;
          }
        }
        param_1[0x3c] = pbVar5 + 1;
        if ((uint)param_1[0x3f] <= (uint)*pbVar5) {
          av_log(param_2,0x10,"motion vector index out of range\n");
          return 0xbebbb1b7;
        }
        local_30 = CONCAT31(local_30._1_3_,1);
        local_2c = (char *)(param_1[0x3e] + (uint)*pbVar5 * 2);
        param_1[0x3a] = 1;
        param_1[0x3b] = param_1[0x3b] + 8;
      }
      else {
        iVar18 = FUN_00218348(param_1,param_2,param_3,uVar19,&local_38,param_6 + -1,param_7);
        if (iVar18 != 0) {
          return 0xbebbb1b7;
        }
        uVar11 = param_1[0x37];
        iVar18 = param_1[0x38];
      }
    } while (1 < (int)(iVar18 - uVar11));
  }
  return 0xbebbb1b7;
}
