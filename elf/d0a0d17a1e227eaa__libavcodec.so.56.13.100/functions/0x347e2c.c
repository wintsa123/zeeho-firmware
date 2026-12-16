// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、supported、av_reduce、FUN_0033fb58、FUN_0033fa10，使用字符串 "Header: %0X "，并访问全局量 DAT_0056f668，根据条件分支处理。
// 名称：FUN_00347e2c
// 地址：0x347e2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00347e2c(int param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_r1;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  uint uVar22;
  uint *puVar23;

  uVar7 = param_3[2];
  uVar13 = *(uint *)(*param_3 + (uVar7 >> 3));
  uVar5 = uVar7 + 0x10;
  if ((uint)param_3[4] <= uVar7 + 0x10) {
    uVar5 = param_3[4];
  }
  uVar22 = *(uint *)(*param_3 + (uVar5 >> 3));
  av_log(param_1,0x30,"Header: %0X\n",
         (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
         uVar13 >> 0x18) << (uVar7 & 7) & 0xffff0000 |
         ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
          uVar22 >> 0x18) << (uVar5 & 7)) >> 0x10);
  uVar13 = param_3[2];
  iVar8 = *param_3;
  uVar7 = param_3[4];
  uVar22 = *(uint *)(iVar8 + (uVar13 >> 3));
  uVar5 = uVar13 + 2;
  if (uVar7 <= uVar13 + 2) {
    uVar5 = uVar7;
  }
  param_3[2] = uVar5;
  uVar13 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
            uVar22 >> 0x18) << (uVar13 & 7)) >> 0x1e;
  *(uint *)(param_2 + 0x1e3c) = uVar13;
  if (uVar13 == 2) {
    av_log(param_1,0x18,"WMV3 Complex Profile is not fully supported\n");
    uVar13 = *(uint *)(param_2 + 0x1e3c);
    uVar5 = param_3[2];
    iVar8 = *param_3;
    uVar7 = param_3[4];
  }
  if (uVar13 == 3) {
    *(undefined **)(param_2 + 0x1f8c) = &DAT_0056f668;
    *(undefined **)(param_2 + 0x1f90) = &DAT_0056f648;
    *(undefined4 *)(param_2 + 0x1dfc) = 1;
    uVar22 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar13 = uVar5 + 3;
    if (uVar7 <= uVar5 + 3) {
      uVar13 = uVar7;
    }
    param_3[2] = uVar13;
    uVar5 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
             uVar22 >> 0x18) << (uVar5 & 7)) >> 0x1d;
    *(uint *)(param_2 + 0x1e04) = uVar5;
    if (4 < uVar5) {
      av_log(*(undefined4 *)(param_2 + 0x254),0x10,"Reserved LEVEL %i\n");
      uVar13 = param_3[2];
      iVar8 = *param_3;
      uVar7 = param_3[4];
    }
    uVar22 = *(uint *)(iVar8 + (uVar13 >> 3));
    uVar5 = uVar13 + 2;
    if (uVar7 <= uVar13 + 2) {
      uVar5 = uVar7;
    }
    param_3[2] = uVar5;
    uVar13 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18) << (uVar13 & 7)) >> 0x1e;
    *(uint *)(param_2 + 0x1e08) = uVar13;
    if (uVar13 != 1) {
      av_log(*(undefined4 *)(param_2 + 0x254),0x10,"Only 4:2:0 chroma format supported\n");
      return -1;
    }
    uVar22 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar13 = uVar5 + 3;
    if (uVar7 <= uVar5 + 3) {
      uVar13 = uVar7;
    }
    param_3[2] = uVar13;
    *(uint *)(param_2 + 0x1e40) =
         ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
          uVar22 >> 0x18) << (uVar5 & 7)) >> 0x1d;
    uVar5 = uVar13 + 5;
    if (uVar7 <= uVar13 + 5) {
      uVar5 = uVar7;
    }
    uVar18 = *(uint *)(iVar8 + (uVar13 >> 3));
    param_3[2] = uVar5;
    uVar16 = uVar5 & 7;
    uVar22 = uVar5;
    if ((int)uVar5 < (int)uVar7) {
      uVar22 = uVar5 + 1;
    }
    uVar19 = uVar5 >> 3;
    if ((int)uVar5 < (int)uVar7) {
      uVar19 = uVar22 >> 3;
    }
    *(uint *)(param_2 + 0x1e44) =
         ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18) << (uVar13 & 7)) >> 0x1b;
    bVar2 = *(byte *)(iVar8 + (uVar5 >> 3));
    param_3[2] = uVar22;
    uVar13 = (uint)bVar2 << uVar16;
    if ((int)uVar5 < (int)uVar7) {
      uVar16 = uVar22 & 7;
    }
    *(uint *)(param_2 + 0x1e0c) = (uVar13 & 0xff) >> 7;
    uVar13 = *(uint *)(iVar8 + uVar19);
    uVar5 = uVar22 + 0xc;
    if (uVar7 <= uVar22 + 0xc) {
      uVar5 = uVar7;
    }
    param_3[2] = uVar5;
    uVar22 = uVar5 + 0xc;
    if (uVar7 <= uVar5 + 0xc) {
      uVar22 = uVar7;
    }
    *(uint *)(param_2 + 0x1e48) =
         ((((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
            uVar13 >> 0x18) << uVar16) >> 0x14) + 1) * 2;
    uVar16 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar18 = uVar22 >> 3;
    param_3[2] = uVar22;
    uVar13 = uVar22 & 7;
    *(uint *)(param_2 + 0x1e4c) =
         ((((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
            uVar16 >> 0x18) << (uVar5 & 7)) >> 0x14) + 1) * 2;
    uVar5 = ((uint)*(byte *)(iVar8 + uVar18) << uVar13 & 0xff) >> 7;
    if ((int)uVar22 < (int)uVar7) {
      uVar16 = uVar22 + 1;
      param_3[2] = uVar16;
      uVar13 = uVar16 & 7;
      uVar18 = uVar16 >> 3;
      *(uint *)(param_2 + 0x1e10) = uVar5;
      uVar5 = ((uint)*(byte *)(iVar8 + uVar18) << uVar13 & 0xff) >> 7;
      if ((int)uVar7 <= (int)uVar16) goto LAB_00348852;
      uVar16 = uVar22 + 2;
      param_3[2] = uVar16;
      uVar13 = uVar16 & 7;
      *(uint *)(param_2 + 0x1e14) = uVar5;
      pbVar20 = (byte *)(iVar8 + (uVar16 >> 3));
      uVar5 = ((uint)*(byte *)(iVar8 + (uVar16 >> 3)) << uVar13 & 0xff) >> 7;
      if ((int)uVar7 <= (int)uVar16) goto LAB_00348866;
      uVar16 = uVar22 + 3;
      param_3[2] = uVar16;
      uVar13 = uVar16 & 7;
      uVar18 = uVar16 >> 3;
      *(uint *)(param_2 + 0x1e18) = uVar5;
      if ((int)uVar16 < (int)uVar7) {
        uVar16 = uVar22 + 4;
      }
      uVar13 = (uint)*(byte *)(iVar8 + uVar18) << uVar13;
    }
    else {
      param_3[2] = uVar22;
      *(uint *)(param_2 + 0x1e10) = uVar5;
      uVar5 = ((uint)*(byte *)(iVar8 + uVar18) << uVar13 & 0xff) >> 7;
      uVar16 = uVar22;
LAB_00348852:
      pbVar20 = (byte *)(iVar8 + uVar18);
      param_3[2] = uVar16;
      *(uint *)(param_2 + 0x1e14) = uVar5;
      uVar5 = ((uint)*pbVar20 << uVar13 & 0xff) >> 7;
LAB_00348866:
      param_3[2] = uVar16;
      *(uint *)(param_2 + 0x1e18) = uVar5;
      uVar13 = (uint)*pbVar20 << uVar13;
    }
    param_3[2] = uVar16;
    *(uint *)(param_2 + 0x1e68) = (uVar13 & 0xff) >> 7;
    uVar5 = param_3[2] + 1U;
    if ((uint)param_3[4] <= param_3[2] + 1U) {
      uVar5 = param_3[4];
    }
    param_3[2] = uVar5;
    uVar21 = *(undefined4 *)(param_2 + 0x1e68);
    uVar3 = *(undefined4 *)(param_2 + 0x1e08);
    uVar9 = *(undefined4 *)(param_2 + 0x15f4);
    uVar22 = *(uint *)(param_2 + 0x1e40);
    uVar11 = *(undefined4 *)(param_2 + 0x1e44);
    uVar15 = *(undefined4 *)(param_2 + 0x1e18);
    uVar6 = *(undefined4 *)(param_2 + 0x1e14);
    uVar14 = *(undefined4 *)(param_2 + 0x1e10);
    av_log(*(undefined4 *)(param_2 + 0x254),0x30,
           "Advanced Profile level %i:\nfrmrtq_postproc=%i, bitrtq_postproc=%i\nLoopFilter=%i, ChromaFormat=%i, Pulldown=%i, Interlace: %i\nTFCTRflag=%i, FINTERPflag=%i\n"
           ,*(undefined4 *)(param_2 + 0x1e04),uVar22,uVar11,uVar9,uVar3,uVar14,uVar6,uVar15,uVar21);
    uVar13 = param_3[2];
    iVar8 = *param_3;
    uVar7 = param_3[4];
    bVar2 = *(byte *)(iVar8 + (uVar13 >> 3));
    uVar5 = uVar13;
    if ((int)uVar13 < (int)uVar7) {
      uVar5 = uVar13 + 1;
    }
    param_3[2] = uVar5;
    uVar18 = uVar13;
    if ((int)uVar13 < (int)uVar7) {
      uVar18 = uVar5;
    }
    iVar10 = -((int)(((uint)bVar2 << (uVar13 & 7)) << 0x18) >> 0x1f);
    *(int *)(param_2 + 0x1e38) = iVar10;
    iVar4 = *(int *)(param_2 + 0x254);
    if (iVar10 != 0) {
      av_log(iVar4,0x10,"Progressive Segmented Frame mode: not supported (yet)\n",uVar5,uVar22,
             uVar11,uVar9,uVar3,uVar14,uVar6,uVar15,uVar21);
      return -1;
    }
    *(undefined4 *)(iVar4 + 0x9c) = 7;
    uVar13 = uVar5 & 7;
    *(undefined4 *)(param_2 + 0x294) = 7;
    bVar2 = *(byte *)(iVar8 + (uVar5 >> 3));
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = uVar5 + 1;
      uVar18 = uVar5;
    }
    param_3[2] = uVar5;
    if (-1 < (int)(((uint)bVar2 << uVar13) << 0x18)) {
      puVar23 = (uint *)(iVar8 + (uVar18 >> 3));
      uVar13 = uVar18 & 7;
      goto LAB_003487ba;
    }
    av_log(iVar4,0x30,"Display extended info:\n",uVar5,uVar22,uVar11,uVar9,uVar3,uVar14,uVar6,uVar15
           ,uVar21);
    uVar7 = param_3[2];
    uVar13 = param_3[4];
    uVar5 = uVar7 + 0xe;
    if (uVar13 <= uVar7 + 0xe) {
      uVar5 = uVar13;
    }
    uVar18 = *(uint *)(*param_3 + (uVar7 >> 3));
    param_3[2] = uVar5;
    uVar16 = *(uint *)(*param_3 + (uVar5 >> 3));
    uVar22 = uVar5 + 0xe;
    if (uVar13 <= uVar5 + 0xe) {
      uVar22 = uVar13;
    }
    param_3[2] = uVar22;
    iVar8 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) << (uVar7 & 7)) >> 0x12) + 1;
    iVar4 = (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << (uVar5 & 7)) >> 0x12) + 1;
    av_log(*(undefined4 *)(param_2 + 0x254),0x30,"Display dimensions: %ix%i\n",iVar8,iVar4,uVar11,
           uVar9,uVar3,uVar14,uVar6,uVar15,uVar21);
    uVar13 = param_3[2];
    iVar10 = *param_3;
    uVar7 = uVar13 & 7;
    uVar5 = param_3[4];
    bVar2 = *(byte *)(iVar10 + (uVar13 >> 3));
    if ((int)uVar13 < (int)uVar5) {
      uVar13 = uVar13 + 1;
    }
    param_3[2] = uVar13;
    if ((int)(((uint)bVar2 << uVar7) << 0x18) < 0) {
      uVar22 = *(uint *)(iVar10 + (uVar13 >> 3));
      uVar7 = uVar13 + 4;
      if (uVar5 <= uVar13 + 4) {
        uVar7 = uVar5;
      }
      param_3[2] = uVar7;
      uVar13 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                uVar22 >> 0x18) << (uVar13 & 7)) >> 0x1c;
      if (uVar13 < 0xe && uVar13 != 0) {
        iVar8 = *(int *)(param_2 + 0x254);
        puVar12 = (undefined4 *)(iVar8 + 0xe0);
        uVar3 = *(undefined4 *)(&DAT_005720d4 + uVar13 * 8);
        *puVar12 = *(undefined4 *)(&DAT_005720d0 + uVar13 * 8);
        *(undefined4 *)(iVar8 + 0xe4) = uVar3;
      }
      else {
        if (uVar13 != 0xf) goto LAB_00348934;
        uVar22 = *(uint *)(iVar10 + (uVar7 >> 3));
        uVar13 = uVar7 + 8;
        if (uVar5 <= uVar7 + 8) {
          uVar13 = uVar5;
        }
        param_3[2] = uVar13;
        uVar18 = *(uint *)(iVar10 + (uVar13 >> 3));
        if (uVar13 + 8 <= uVar5) {
          uVar5 = uVar13 + 8;
        }
        iVar8 = *(int *)(param_2 + 0x254);
        param_3[2] = uVar5;
        puVar12 = (undefined4 *)(iVar8 + 0xe0);
        *(uint *)(iVar8 + 0xe0) =
             (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
               uVar22 >> 0x18) << (uVar7 & 7)) >> 0x18) + 1;
        *(uint *)(iVar8 + 0xe4) =
             (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
               uVar18 >> 0x18) << (uVar13 & 7)) >> 0x18) + 1;
      }
    }
    else {
LAB_00348934:
      iVar10 = *(int *)(param_2 + 0x254);
      iVar8 = *(int *)(iVar10 + 0x7c) * iVar8;
      iVar4 = *(int *)(iVar10 + 0x78) * iVar4;
      av_reduce(iVar10 + 0xe0,iVar10 + 0xe4,iVar8,iVar8 >> 0x1f,iVar4,iVar4 >> 0x1f,0x40000000,0);
      iVar8 = *(int *)(param_2 + 0x254);
      puVar12 = (undefined4 *)(iVar8 + 0xe0);
    }
    FUN_0033fb58(iVar8,*puVar12,puVar12[1]);
    iVar8 = *(int *)(param_2 + 0x254);
    av_log(iVar8,0x30,"Aspect: %i:%i\n",*(undefined4 *)(iVar8 + 0xe0),*(undefined4 *)(iVar8 + 0xe4))
    ;
    uVar18 = param_3[2];
    iVar8 = *param_3;
    uVar7 = param_3[4];
    uVar13 = uVar18 & 7;
    puVar23 = (uint *)(iVar8 + (uVar18 >> 3));
    uVar22 = -((int)(((uint)*(byte *)(iVar8 + (uVar18 >> 3)) << uVar13) << 0x18) >> 0x1f);
    if ((int)uVar18 < (int)uVar7) {
      uVar5 = uVar18 + 1;
      param_3[2] = uVar5;
      uVar13 = uVar5 & 7;
      puVar23 = (uint *)(iVar8 + (uVar5 >> 3));
      if (uVar22 != 0) {
        if ((int)uVar5 < (int)uVar7) {
          uVar18 = uVar18 + 2;
        }
        else {
          uVar18 = uVar5;
        }
        if ((int)uVar5 < (int)uVar7) {
          puVar23 = (uint *)(iVar8 + (uVar18 >> 3));
        }
        uVar22 = ((uint)*(byte *)(iVar8 + (uVar5 >> 3)) << uVar13 & 0xff) >> 7;
        if ((int)uVar5 < (int)uVar7) {
          uVar13 = uVar18 & 7;
          uVar5 = uVar18;
        }
        goto LAB_003489e4;
      }
LAB_00348a2a:
      uVar22 = *puVar23;
      uVar18 = uVar5;
      if ((int)uVar5 < (int)uVar7) {
        uVar18 = uVar5 + 1;
      }
      if ((int)uVar5 < (int)uVar7) {
        puVar23 = (uint *)(iVar8 + (uVar18 >> 3));
      }
      uVar22 = ((uint)(byte)uVar22 << uVar13 & 0xff) >> 7;
      if ((int)uVar5 < (int)uVar7) {
        uVar13 = uVar18 & 7;
        uVar5 = uVar18;
      }
    }
    else {
      uVar5 = uVar18;
      if (uVar22 != 0) {
LAB_003489e4:
        param_3[2] = uVar5;
        if (uVar22 == 0) {
          uVar16 = *puVar23;
          uVar22 = uVar18 + 8;
          if (uVar7 <= uVar18 + 8) {
            uVar22 = uVar7;
          }
          param_3[2] = uVar22;
          uVar5 = uVar22 + 4;
          if (uVar7 <= uVar22 + 4) {
            uVar5 = uVar7;
          }
          uVar13 = (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                     uVar16 >> 0x18) << uVar13) >> 0x18) - 1;
          uVar18 = *(uint *)(iVar8 + (uVar22 >> 3));
          param_3[2] = uVar5;
          if ((uVar13 < 7) &&
             (uVar22 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar22 & 7)) >> 0x1c) -
                       1, uVar22 < 2)) {
            iVar4 = *(int *)(param_2 + 0x254);
            *(undefined4 *)(iVar4 + 900) = *(undefined4 *)(&DAT_00572210 + uVar22 * 4);
            *(int *)(iVar4 + 0x380) = *(int *)(&DAT_00572218 + uVar13 * 4) * 1000;
          }
        }
        else {
          iVar4 = *(int *)(param_2 + 0x254);
          *(undefined4 *)(iVar4 + 900) = 0x20;
          uVar5 = uVar18 + 0x10;
          if (uVar7 <= uVar18 + 0x10) {
            uVar5 = uVar7;
          }
          uVar22 = *puVar23;
          param_3[2] = uVar5;
          *(uint *)(iVar4 + 0x380) =
               (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << uVar13) >> 0x10) + 1;
        }
        if (*(int *)(param_2 + 0x1e10) == 0) {
          puVar23 = (uint *)(iVar8 + (uVar5 >> 3));
          uVar13 = uVar5 & 7;
        }
        else {
          puVar23 = (uint *)(iVar8 + (uVar5 >> 3));
          uVar13 = uVar5 & 7;
          *(undefined4 *)(*(int *)(param_2 + 0x254) + 0x70) = 2;
        }
        goto LAB_00348a2a;
      }
      uVar22 = 0;
    }
    param_3[2] = uVar5;
    if (uVar22 != 0) {
      uVar22 = *puVar23;
      uVar5 = uVar18 + 8;
      if (uVar7 <= uVar18 + 8) {
        uVar5 = uVar7;
      }
      param_3[2] = uVar5;
      *(uint *)(param_2 + 0x1e28) =
           ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
            uVar22 >> 0x18) << uVar13) >> 0x18;
      uVar13 = *(uint *)(iVar8 + (uVar5 >> 3));
      uVar22 = uVar5 + 8;
      if (uVar7 <= uVar5 + 8) {
        uVar22 = uVar7;
      }
      param_3[2] = uVar22;
      *(uint *)(param_2 + 0x1e2c) =
           ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
            uVar13 >> 0x18) << (uVar5 & 7)) >> 0x18;
      uVar5 = *(uint *)(iVar8 + (uVar22 >> 3));
      uVar18 = uVar22 + 8;
      if (uVar7 <= uVar22 + 8) {
        uVar18 = uVar7;
      }
      param_3[2] = uVar18;
      uVar13 = uVar18 & 7;
      puVar23 = (uint *)(iVar8 + (uVar18 >> 3));
      *(uint *)(param_2 + 0x1e30) =
           ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar22 & 7)) >> 0x18;
      uVar5 = uVar18;
    }
LAB_003487ba:
    if ((int)uVar5 < (int)uVar7) {
      uVar18 = uVar18 + 1;
    }
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = uVar18;
    }
    iVar4 = -((int)(((uint)(byte)*puVar23 << uVar13) << 0x18) >> 0x1f);
    param_3[2] = uVar5;
    *(int *)(param_2 + 0x1e34) = iVar4;
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar8 + (uVar18 >> 3));
      if (uVar18 + 5 <= uVar7) {
        uVar7 = uVar18 + 5;
      }
      param_3[2] = uVar7;
      *(uint *)(param_2 + 0x2c3c) =
           ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar18 & 7)) >> 0x1b;
      uVar7 = param_3[4];
      uVar5 = param_3[2] + 4U;
      if (uVar7 <= param_3[2] + 4U) {
        uVar5 = uVar7;
      }
      uVar13 = uVar5 + 4;
      if (uVar7 <= uVar5 + 4) {
        uVar13 = uVar7;
      }
      param_3[2] = uVar13;
      if (0 < *(int *)(param_2 + 0x2c3c)) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          uVar5 = uVar13 + 0x10;
          if (uVar7 <= uVar13 + 0x10) {
            uVar5 = uVar7;
          }
          uVar13 = uVar5 + 0x10;
          if (uVar7 <= uVar5 + 0x10) {
            uVar13 = uVar7;
          }
          param_3[2] = uVar13;
        } while (iVar8 < *(int *)(param_2 + 0x2c3c));
      }
    }
    return 0;
  }
  *(undefined4 *)(param_2 + 0x1e08) = 1;
  *(undefined **)(param_2 + 0x1f8c) = &DAT_004aa0b4;
  *(undefined **)(param_2 + 0x1f90) = &DAT_004aa074;
  iVar4 = -((int)(((uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7)) << 0x18) >> 0x1f);
  if ((int)uVar5 < (int)uVar7) {
    uVar22 = uVar5 + 1;
    param_3[2] = uVar22;
    *(int *)(param_2 + 0x1de4) = iVar4;
    uVar18 = (uint)*(byte *)(iVar8 + (uVar22 >> 3)) << (uVar22 & 7);
    if ((int)uVar22 < (int)uVar7) {
      uVar22 = uVar5 + 2;
    }
  }
  else {
    *(int *)(param_2 + 0x1de4) = iVar4;
    uVar18 = (uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7);
    uVar22 = uVar5;
  }
  param_3[2] = uVar22;
  *(uint *)(param_2 + 0x1de0) = (uVar18 & 0xff) >> 7;
  if (iVar4 != 0) {
    av_log(param_1,0x10,"Old interlaced mode is not supported\n");
    return -1;
  }
  uVar18 = *(uint *)(iVar8 + (uVar22 >> 3));
  uVar5 = uVar22 + 3;
  if (uVar7 <= uVar22 + 3) {
    uVar5 = uVar7;
  }
  param_3[2] = uVar5;
  *(uint *)(param_2 + 0x1e40) =
       ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
        uVar18 >> 0x18) << (uVar22 & 7)) >> 0x1d;
  uVar18 = *(uint *)(iVar8 + (uVar5 >> 3));
  uVar22 = uVar5 + 5;
  if (uVar7 <= uVar5 + 5) {
    uVar22 = uVar7;
  }
  uVar19 = uVar22 >> 3;
  param_3[2] = uVar22;
  uVar16 = uVar22 & 7;
  if ((int)uVar22 < (int)uVar7) {
    uVar22 = uVar22 + 1;
  }
  *(uint *)(param_2 + 0x1e44) =
       ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
        uVar18 >> 0x18) << (uVar5 & 7)) >> 0x1b;
  bVar2 = *(byte *)(iVar8 + uVar19);
  param_3[2] = uVar22;
  uVar5 = ((uint)bVar2 << uVar16 & 0xff) >> 7;
  *(uint *)(param_2 + 0x15f4) = uVar5;
  uVar22 = uVar5;
  if (uVar13 != 0) {
    uVar22 = 0;
  }
  if (uVar22 != 0) {
    av_log(param_1,0x10,"LOOPFILTER shall not be enabled in Simple Profile\n");
    iVar8 = *param_3;
    uVar7 = param_3[4];
    uVar5 = extraout_r1;
  }
  iVar10 = *(int *)(*(int *)(param_2 + 0x254) + 0x350);
  iVar4 = iVar10;
  if (0x2f < iVar10) {
    iVar4 = 0x15f4;
    uVar5 = 0;
  }
  if (0x2f < iVar10) {
    *(uint *)(param_2 + iVar4) = uVar5;
  }
  uVar13 = param_3[2];
  uVar5 = uVar13 & 7;
  uVar22 = uVar13 >> 3;
  uVar18 = ((uint)*(byte *)(iVar8 + uVar22) << uVar5 & 0xff) >> 7;
  if ((int)uVar13 < (int)uVar7) {
    uVar16 = uVar13 + 1;
    param_3[2] = uVar16;
    uVar5 = uVar16 & 7;
    uVar22 = uVar16 >> 3;
    *(uint *)(param_2 + 0x1de8) = uVar18;
    uVar18 = ((uint)*(byte *)(iVar8 + uVar22) << uVar5 & 0xff) >> 7;
    if ((int)uVar7 <= (int)uVar16) goto LAB_003483d4;
    uVar19 = uVar13 + 2;
    param_3[2] = uVar19;
    uVar22 = uVar19 >> 3;
    *(uint *)(param_2 + 0x1dec) = uVar18;
    uVar5 = uVar19 & 7;
    if ((int)uVar19 < (int)uVar7) {
      uVar13 = uVar13 + 3;
    }
    pbVar1 = (byte *)(iVar8 + uVar22);
    if ((int)uVar19 < (int)uVar7) {
      uVar22 = uVar13 >> 3;
    }
    pbVar20 = (byte *)(iVar8 + uVar22);
    if ((int)uVar19 < (int)uVar7) {
      uVar16 = uVar13;
    }
    else {
      uVar16 = uVar19;
    }
    uVar13 = (uint)*pbVar1 << uVar5;
    if ((int)uVar19 < (int)uVar7) {
      uVar5 = uVar16 & 7;
    }
  }
  else {
    *(uint *)(param_2 + 0x1de8) = uVar18;
    uVar18 = ((uint)*(byte *)(iVar8 + uVar22) << uVar5 & 0xff) >> 7;
    uVar16 = uVar13;
LAB_003483d4:
    pbVar20 = (byte *)(iVar8 + uVar22);
    param_3[2] = uVar16;
    *(uint *)(param_2 + 0x1dec) = uVar18;
    uVar13 = (uint)*pbVar20 << uVar5;
  }
  uVar13 = (uVar13 & 0xff) >> 7;
  param_3[2] = uVar16;
  *(uint *)(param_2 + 0x1df0) = uVar13;
  if (uVar13 == 0) {
    *(code **)(param_2 + 0x1c64) = FUN_00311840 + 1;
    *(code **)(param_2 + 0x1c68) = FUN_00313a54 + 1;
    *(code **)(param_2 + 0x1c6c) = FUN_00313d00 + 1;
    *(code **)(param_2 + 0x1c70) = FUN_00314320 + 1;
    *(code **)(param_2 + 0x1c78) = FUN_00313a54 + 1;
    *(code **)(param_2 + 0x1c7c) = FUN_00313d00 + 1;
    *(code **)(param_2 + 0x1c74) = FUN_003113e8 + 1;
    *(code **)(param_2 + 0x1c80) = FUN_00314320 + 1;
  }
  uVar13 = uVar16;
  if ((int)uVar16 < (int)uVar7) {
    uVar13 = uVar16 + 1;
  }
  iVar4 = *(int *)(param_2 + 0x1e3c);
  uVar5 = ((uint)*pbVar20 << uVar5 & 0xff) >> 7;
  if ((int)uVar16 < (int)uVar7) {
    uVar16 = uVar13;
  }
  param_3[2] = uVar16;
  *(uint *)(param_2 + 0x1e50) = uVar5;
  uVar22 = (uint)(iVar4 == 0);
  if ((uVar22 & (uVar5 ^ 1)) != 0) {
    av_log(param_1,0x10,"FASTUVMC unavailable in Simple Profile\n");
    return -1;
  }
  uVar18 = uVar13 >> 3;
  uVar5 = uVar13 & 7;
  if ((int)uVar16 < (int)uVar7) {
    uVar13 = uVar13 + 1;
  }
  bVar2 = *(byte *)(iVar8 + uVar18);
  if ((int)uVar16 < (int)uVar7) {
    uVar16 = uVar13;
  }
  param_3[2] = uVar16;
  uVar5 = ((uint)bVar2 << uVar5 & 0xff) >> 7;
  *(uint *)(param_2 + 0x1e54) = uVar5;
  if ((uVar22 & uVar5) != 0) {
    av_log(param_1,0x10,"Extended MVs unavailable in Simple Profile\n");
    return -1;
  }
  uVar18 = *(uint *)(iVar8 + (uVar13 >> 3));
  uVar5 = uVar13 + 2;
  if (uVar7 <= uVar13 + 2) {
    uVar5 = uVar7;
  }
  param_3[2] = uVar5;
  *(uint *)(param_2 + 0x1e58) =
       ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
        uVar18 >> 0x18) << (uVar13 & 7)) >> 0x1e;
  uVar13 = ((uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7) & 0xff) >> 7;
  if ((int)uVar5 < (int)uVar7) {
    uVar18 = uVar5 + 1;
    param_3[2] = uVar18;
    *(uint *)(param_2 + 0x1e5c) = uVar13;
    if ((int)uVar18 < (int)uVar7) {
      uVar5 = uVar5 + 2;
    }
    if ((int)uVar7 <= (int)uVar18) {
      uVar5 = uVar18;
    }
    uVar13 = (uint)*(byte *)(iVar8 + (uVar18 >> 3)) << (uVar18 & 7);
  }
  else {
    param_3[2] = uVar5;
    *(uint *)(param_2 + 0x1e5c) = uVar13;
    uVar13 = (uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7);
  }
  uVar13 = (uVar13 & 0xff) >> 7;
  param_3[2] = uVar5;
  *(uint *)(param_2 + 0x1df4) = uVar13;
  if (uVar13 != 0) {
    av_log(param_1,0x10,"1 for reserved RES_TRANSTAB is forbidden\n");
    return -1;
  }
  uVar18 = uVar5 >> 3;
  uVar16 = uVar5 & 7;
  uVar13 = ((uint)*(byte *)(iVar8 + uVar18) << uVar16 & 0xff) >> 7;
  if ((int)uVar5 < (int)uVar7) {
    uVar19 = uVar5 + 1;
    param_3[2] = uVar19;
    uVar16 = uVar19 & 7;
    uVar18 = uVar19 >> 3;
    *(uint *)(param_2 + 0x1e60) = uVar13;
    uVar13 = ((uint)*(byte *)(iVar8 + uVar18) << uVar16 & 0xff) >> 7;
    if ((int)uVar7 <= (int)uVar19) goto LAB_0034841a;
    uVar19 = uVar5 + 2;
    param_3[2] = uVar19;
    uVar16 = uVar19 & 7;
    uVar18 = uVar19 >> 3;
    *(uint *)(param_2 + 0x2db0) = uVar13;
    if ((int)uVar19 < (int)uVar7) {
      uVar19 = uVar5 + 3;
    }
    uVar16 = (uint)*(byte *)(iVar8 + uVar18) << uVar16;
  }
  else {
    param_3[2] = uVar5;
    *(uint *)(param_2 + 0x1e60) = uVar13;
    uVar13 = ((uint)*(byte *)(iVar8 + uVar18) << uVar16 & 0xff) >> 7;
    uVar19 = uVar5;
LAB_0034841a:
    param_3[2] = uVar19;
    *(uint *)(param_2 + 0x2db0) = uVar13;
    uVar16 = (uint)*(byte *)(iVar8 + uVar18) << uVar16;
  }
  uVar5 = (uVar16 & 0xff) >> 7;
  param_3[2] = uVar19;
  *(uint *)(param_2 + 0x1df8) = uVar5;
  if ((uVar22 & uVar5) != 0) {
    av_log(param_1,0x20,"RANGERED should be set to 0 in Simple Profile\n");
    iVar8 = *param_3;
    uVar7 = param_3[4];
  }
  uVar13 = param_3[2];
  uVar22 = *(uint *)(iVar8 + (uVar13 >> 3));
  uVar5 = uVar13 + 3;
  if (uVar7 <= uVar13 + 3) {
    uVar5 = uVar7;
  }
  param_3[2] = uVar5;
  uVar18 = uVar5 + 2;
  if (uVar7 <= uVar5 + 2) {
    uVar18 = uVar7;
  }
  uVar13 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
            uVar22 >> 0x18) << (uVar13 & 7)) >> 0x1d;
  *(uint *)(param_1 + 0x9c) = uVar13;
  *(uint *)(param_2 + 0x294) = uVar13;
  uVar16 = *(uint *)(iVar8 + (uVar5 >> 3));
  uVar22 = uVar18 & 7;
  param_3[2] = uVar18;
  uVar13 = uVar18;
  if ((int)uVar18 < (int)uVar7) {
    uVar13 = uVar18 + 1;
  }
  uVar19 = uVar18 >> 3;
  if ((int)uVar18 < (int)uVar7) {
    uVar19 = uVar13 >> 3;
  }
  uVar17 = uVar18;
  if ((int)uVar18 < (int)uVar7) {
    uVar17 = uVar13;
  }
  *(uint *)(param_2 + 0x1e64) =
       ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
        uVar16 >> 0x18) << (uVar5 & 7)) >> 0x1e;
  bVar2 = *(byte *)(iVar8 + (uVar18 >> 3));
  uVar16 = *(uint *)(param_2 + 0x1de0);
  param_3[2] = uVar13;
  uVar5 = (uint)bVar2 << uVar22;
  if ((int)uVar18 < (int)uVar7) {
    uVar22 = uVar13 & 7;
  }
  *(uint *)(param_2 + 0x1e68) = (uVar5 & 0xff) >> 7;
  if (uVar16 == 0) {
    uVar5 = *(uint *)(iVar8 + uVar19);
    if ((int)uVar13 < (int)uVar7) {
      uVar17 = uVar13 + 1;
    }
    param_3[2] = uVar17;
    iVar8 = -((int)(((uint)(byte)uVar5 << uVar22) << 0x18) >> 0x1f);
    *(int *)(param_2 + 0x1dfc) = iVar8;
    if (iVar8 != 0) goto LAB_003482f4;
  }
  else {
    uVar18 = *(uint *)(iVar8 + uVar19);
    uVar5 = uVar13 + 0xb;
    if (uVar7 <= uVar13 + 0xb) {
      uVar5 = uVar7;
    }
    param_3[2] = uVar5;
    uVar16 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar13 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) << uVar22) >> 0x15;
    uVar3 = *(undefined4 *)(param_2 + 0x254);
    if (uVar5 + 0xb <= uVar7) {
      uVar7 = uVar5 + 0xb;
    }
    param_3[2] = uVar7;
    uVar5 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18) << (uVar5 & 7)) >> 0x15;
    iVar8 = FUN_0033fa10(uVar3,uVar13,uVar5);
    if (iVar8 < 0) {
      av_log(param_1,0x10,"Failed to set dimensions %d %d\n",uVar13,uVar5);
      return iVar8;
    }
    uVar7 = param_3[4];
    iVar8 = *param_3;
    uVar5 = param_3[2] + 5U;
    if (uVar7 <= param_3[2] + 5U) {
      uVar5 = uVar7;
    }
    param_3[2] = uVar5;
    uVar13 = ((uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7) & 0xff) >> 7;
    if ((int)uVar5 < (int)uVar7) {
      uVar22 = uVar5 + 1;
      param_3[2] = uVar22;
      *(uint *)(param_2 + 0x1de8) = uVar13;
      if ((int)uVar22 < (int)uVar7) {
        uVar5 = uVar5 + 2;
      }
      if ((int)uVar7 <= (int)uVar22) {
        uVar5 = uVar22;
      }
      uVar7 = (uint)*(byte *)(iVar8 + (uVar22 >> 3)) << (uVar22 & 7);
    }
    else {
      *(uint *)(param_2 + 0x1de8) = uVar13;
      uVar7 = (uint)*(byte *)(iVar8 + (uVar5 >> 3)) << (uVar5 & 7);
    }
    param_3[2] = uVar5;
    if ((uVar7 & 0xff) >> 7 != 0) {
      av_log(param_1,0x10,"Unsupported sprite feature\n");
      return -1;
    }
    uVar7 = uVar5 + 3;
    if ((uint)param_3[4] <= uVar5 + 3) {
      uVar7 = param_3[4];
    }
    param_3[2] = uVar7;
    *(undefined4 *)(param_2 + 0x1dfc) = 0;
  }
  av_log(param_1,0x10,"Old WMV3 version detected, some frames may be decoded incorrectly\n");
LAB_003482f4:
  if (*(int *)(param_2 + 0x1df0) == 0) {
    uVar5 = param_3[4];
    if (param_3[2] + 0x10U <= (uint)param_3[4]) {
      uVar5 = param_3[2] + 0x10U;
    }
    param_3[2] = uVar5;
  }
  av_log(param_1,0x30,
         "Profile %i:\nfrmrtq_postproc=%i, bitrtq_postproc=%i\nLoopFilter=%i, MultiRes=%i, FastUVMC=%i, Extended MV=%i\nRangered=%i, VSTransform=%i, Overlap=%i, SyncMarker=%i\nDQuant=%i, Quantizer mode=%i, Max B frames=%i\n"
         ,*(undefined4 *)(param_2 + 0x1e3c),*(uint *)(param_2 + 0x1e40),
         *(undefined4 *)(param_2 + 0x1e44),*(undefined4 *)(param_2 + 0x15f4),
         *(undefined4 *)(param_2 + 0x1dec),*(undefined4 *)(param_2 + 0x1e50),
         *(undefined4 *)(param_2 + 0x1e54),*(undefined4 *)(param_2 + 0x1df8),
         *(undefined4 *)(param_2 + 0x1e5c),*(undefined4 *)(param_2 + 0x1e60),
         *(undefined4 *)(param_2 + 0x2db0),*(undefined4 *)(param_2 + 0x1e58),
         *(undefined4 *)(param_2 + 0x1e64),*(undefined4 *)(param_1 + 0x9c));
  return 0;
}
