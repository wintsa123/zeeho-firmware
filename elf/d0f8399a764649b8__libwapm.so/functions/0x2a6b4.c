// 功能：实现 WebRtcVad_GmmProbability：处理相关业务逻辑；调用 WebRtcVad_GaussianProbability、FUN_0002a47c、WebRtcSpl_DivW32W16、WebRtcVad_FindMinimum，操作全局量 DAT_00044d78、DAT_00044d90，根据条件分支处理，包含循环遍历。
// 名称：WebRtcVad_GmmProbability
// 地址：0x2a6b4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcVad_GmmProbability(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar13;
  short sVar14;
  short sVar15;
  undefined2 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  short *psVar20;
  short *psVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  int local_dc;
  short *local_d8;
  short *local_d4;
  short *local_d0;
  short *local_cc;
  short *local_c8;
  int local_bc;
  short *local_b8;
  short *local_b4;
  short *local_a4;
  short *local_a0;
  short *local_9c;
  short asStack_88 [12];
  short local_70 [12];
  short local_58 [12];
  short local_40 [14];

  if (param_4 == 0x50) {
    uVar16 = *(undefined2 *)(param_1 + 0x224);
    uVar1 = *(undefined2 *)(param_1 + 0x22a);
    local_bc = (int)*(short *)(param_1 + 0x230);
    iVar17 = (int)*(short *)(param_1 + 0x236);
  }
  else if (param_4 == 0xa0) {
    uVar16 = *(undefined2 *)(param_1 + 0x226);
    uVar1 = *(undefined2 *)(param_1 + 0x22c);
    local_bc = (int)*(short *)(param_1 + 0x232);
    iVar17 = (int)*(short *)(param_1 + 0x238);
  }
  else {
    uVar16 = *(undefined2 *)(param_1 + 0x228);
    uVar1 = *(undefined2 *)(param_1 + 0x22e);
    local_bc = (int)*(short *)(param_1 + 0x234);
    iVar17 = (int)*(short *)(param_1 + 0x23a);
  }
  if (10 < param_3) {
    local_d4 = asStack_88;
    iVar23 = 0;
    psVar28 = local_40;
    psVar21 = local_58;
    local_cc = &DAT_00044d78;
    local_d8 = local_70;
    local_d0 = &DAT_00044d90;
    local_c8 = &DAT_00044d90;
    iVar24 = 0;
    local_dc = 0;
    local_b4 = &DAT_00044d78;
    psVar20 = (short *)(param_1 + 0x14);
    do {
      iVar26 = (int)*(short *)(param_2 + iVar24 * 2);
      iVar11 = WebRtcVad_GaussianProbability(iVar26,(int)*psVar20,(int)psVar20[0x18],local_d4);
      sVar7 = *local_b4;
      iVar12 = WebRtcVad_GaussianProbability(iVar26,(int)psVar20[6],(int)psVar20[0x1e],local_d4 + 1)
      ;
      iVar25 = iVar12 * local_b4[6] + iVar11 * sVar7;
      iVar18 = iVar25 * 0x10 >> 0x10;
      iVar12 = WebRtcVad_GaussianProbability(iVar26,(int)psVar20[0xc],(int)psVar20[0x24],local_d8);
      sVar2 = *local_c8;
      iVar26 = WebRtcVad_GaussianProbability
                         (iVar26,(int)psVar20[0x12],(int)psVar20[0x2a],local_d8 + 1);
      iVar26 = iVar26 * local_c8[6] + iVar12 * sVar2;
      iVar27 = iVar26 * 0x10 >> 0x10;
      sVar5 = FUN_0002a47c(iVar26);
      if (iVar25 < 1) {
        if (0 < extraout_r1) {
          sVar6 = 0x1f - sVar5;
          goto LAB_0002a80c;
        }
        iVar26 = 0;
      }
      else {
        sVar6 = FUN_0002a47c(iVar25);
        if (extraout_r1_00 < 1) {
          sVar6 = sVar6 + -0x1f;
        }
        else {
          sVar6 = sVar6 - sVar5;
        }
LAB_0002a80c:
        iVar26 = (int)sVar6;
      }
      iVar23 = (int)(short)iVar26 * (int)(short)(&DAT_00044da8)[iVar24] + iVar23;
      if (local_bc < iVar26 * 4) {
        local_dc = 1;
      }
      if (iVar18 < 1) {
        *psVar21 = 0x4000;
        psVar21[1] = 0;
      }
      else {
        sVar7 = WebRtcSpl_DivW32W16((iVar11 * sVar7 & 0x3ffff000U) << 2,iVar18);
        *psVar21 = sVar7;
        psVar21[1] = 0x4000 - sVar7;
      }
      if (iVar27 < 1) {
        *psVar28 = 0;
        psVar28[1] = 0;
      }
      else {
        sVar7 = WebRtcSpl_DivW32W16((iVar12 * sVar2 & 0x3ffff000U) << 2,iVar27);
        *psVar28 = sVar7;
        psVar28[1] = 0x4000 - sVar7;
      }
      iVar24 = iVar24 + 1;
      psVar28 = psVar28 + 2;
      local_d4 = local_d4 + 2;
      psVar21 = psVar21 + 2;
      local_d8 = local_d8 + 2;
      psVar20 = psVar20 + 1;
      local_c8 = local_c8 + 1;
      local_b4 = local_b4 + 1;
    } while (iVar24 != 6);
    iVar24 = 0x3200;
    iVar11 = 0;
    if (iVar17 <= iVar23) {
      local_dc = 1;
    }
    local_d8 = (short *)(param_2 + -2);
    local_9c = &DAT_00044db4;
    local_a0 = &DAT_00044dc0;
    local_a4 = &DAT_00044dcc;
    psVar21 = (short *)(param_1 + 0x14);
    do {
      sVar22 = 0x280;
      local_d8 = local_d8 + 1;
      sVar4 = (short)iVar24 + 0x280;
      iVar23 = iVar11 << 2;
      iVar17 = 0;
      sVar8 = WebRtcVad_FindMinimum(param_1,(int)*local_d8,iVar11);
      sVar6 = *local_cc;
      sVar7 = *psVar21;
      sVar5 = local_cc[6];
      sVar2 = psVar21[6];
      uVar19 = iVar11 * 0xff80 + 0x2400;
      local_b8 = &DAT_00044dd8;
      do {
        local_b4 = (short *)(uVar19 & 0xffff);
        psVar20 = local_b4;
        sVar9 = *(short *)((int)psVar21 + iVar17);
        sVar3 = *(short *)((int)psVar21 + iVar17 + 0x18);
        sVar10 = *(short *)((int)psVar21 + iVar17 + 0x30);
        iVar24 = (int)sVar10;
        sVar14 = *(short *)((int)psVar21 + iVar17 + 0x48);
        if (local_dc == 0) {
          sVar15 = sVar9 + (short)((short)((int)*(short *)((int)local_58 + iVar23) *
                                           (int)*(short *)((int)asStack_88 + iVar23) >> 0xb) * 0x28f
                                  >> 0x16);
        }
        else {
          sVar15 = sVar9;
        }
        sVar15 = sVar15 + (short)((uint)((short)(sVar8 * 0x10 -
                                                (short)((int)sVar5 * (int)sVar2 +
                                                        (int)sVar7 * (int)sVar6 >> 6)) * 0x4d00) >>
                                 0x10);
        if (sVar15 < sVar22) {
          sVar15 = sVar22;
        }
        local_b4._0_2_ = (short)uVar19;
        if ((short)local_b4 <= sVar15) {
          sVar15 = (short)local_b4;
        }
        *(short *)((int)psVar21 + iVar17) = sVar15;
        if (local_dc == 0) {
          iVar12 = (*(short *)((int)local_58 + iVar23) + 2 >> 2) *
                   (((int)*(short *)((int)asStack_88 + iVar23) *
                     (int)(short)(*local_d8 - (sVar9 >> 3)) >> 3) + -0x1000) >> 0xe;
          WebRtcSpl_DivW32W16(iVar12,iVar24);
          if (iVar12 < 1) {
            sVar9 = WebRtcSpl_DivW32W16(-iVar12,iVar24);
            sVar9 = -sVar9;
          }
          else {
            sVar9 = WebRtcSpl_DivW32W16(iVar12,iVar24);
          }
          sVar10 = ((short)(sVar9 + 0x20) >> 6) + sVar10;
          if (sVar10 < 0x180) {
            sVar10 = 0x180;
          }
          *(short *)((int)psVar21 + iVar17 + 0x30) = sVar10;
        }
        else {
          sVar9 = *(short *)((int)local_40 + iVar23);
          sVar10 = *(short *)((int)local_70 + iVar23);
          sVar15 = sVar3 + (short)(((short)((int)sVar9 * (int)sVar10 >> 0xb) * 0x199a >> 0x15) + 1
                                  >> 1);
          if (sVar15 < *local_b8) {
            sVar15 = *local_b8;
          }
          if (sVar4 <= sVar15) {
            sVar15 = sVar4;
          }
          *(short *)((int)psVar21 + iVar17 + 0x18) = sVar15;
          iVar24 = (((int)(short)(*local_d8 - (short)(sVar3 + 4 >> 3)) * (int)sVar10 >> 3) + -0x1000
                   ) * ((int)sVar9 >> 2) >> 4;
          iVar12 = (int)(short)(sVar14 * 10);
          if (iVar24 < 1) {
            sVar9 = WebRtcSpl_DivW32W16(-iVar24,iVar12);
            sVar9 = -sVar9;
          }
          else {
            sVar9 = WebRtcSpl_DivW32W16(iVar24,iVar12);
          }
          sVar14 = (char)((uint)((sVar9 + 0x80) * 0x10000) >> 0x18) + sVar14;
          if (sVar14 < 0x180) {
            sVar14 = 0x180;
          }
          *(short *)((int)psVar21 + iVar17 + 0x48) = sVar14;
        }
        sVar22 = sVar22 + 0x80;
        iVar17 = iVar17 + 0xc;
        iVar23 = iVar23 + 2;
        uVar19 = (int)psVar20 + 0x80;
        local_b8 = local_b8 + 1;
      } while (sVar22 != 0x380);
      uVar13 = (int)sVar5 * (int)psVar21[6] + (int)sVar6 * (int)*psVar21;
      sVar2 = *local_d0;
      sVar7 = local_d0[6];
      uVar19 = (int)sVar7 * (int)psVar21[0x12] + (int)sVar2 * (int)psVar21[0xc];
      sVar8 = (short)((uVar13 & 0x1ffffff) >> 9);
      sVar4 = (short)((uVar19 & 0x1ffffff) >> 9);
      if ((short)(sVar4 - sVar8) < *local_a4) {
        iVar17 = (int)(short)((sVar8 + *local_a4) - sVar4);
        sVar9 = (short)((uint)(iVar17 * 0xc000) >> 0x10);
        sVar4 = *psVar21 - sVar9;
        sVar22 = (short)((uint)(iVar17 * 0x34000) >> 0x10);
        sVar8 = psVar21[0xc] + sVar22;
        sVar22 = sVar22 + psVar21[0x12];
        sVar9 = psVar21[6] - sVar9;
        psVar21[0xc] = sVar8;
        psVar21[0x12] = sVar22;
        uVar19 = (int)sVar7 * (int)sVar22 + (int)sVar2 * (int)sVar8;
        *psVar21 = sVar4;
        psVar21[6] = sVar9;
        uVar13 = (int)sVar5 * (int)sVar9 + (int)sVar4 * (int)sVar6;
      }
      iVar24 = (int)*local_a0;
      if (iVar24 < (int)(uVar19 << 9) >> 0x10) {
        sVar7 = *local_a0 - (short)((int)uVar19 >> 7);
        psVar21[0xc] = psVar21[0xc] + sVar7;
        psVar21[0x12] = psVar21[0x12] + sVar7;
      }
      if ((int)*local_9c < (int)(uVar13 << 9) >> 0x10) {
        sVar7 = *local_9c - (short)((int)uVar13 >> 7);
        *psVar21 = *psVar21 + sVar7;
        psVar21[6] = psVar21[6] + sVar7;
      }
      iVar11 = iVar11 + 1;
      psVar21 = psVar21 + 1;
      local_d0 = local_d0 + 1;
      local_cc = local_cc + 1;
      local_a4 = local_a4 + 1;
      local_a0 = local_a0 + 1;
      local_9c = local_9c + 1;
    } while (iVar11 != 6);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    if (local_dc != 0) {
      sVar7 = *(short *)(param_1 + 0x7a) + 1;
      *(short *)(param_1 + 0x7a) = sVar7;
      if (6 < sVar7) {
        *(undefined2 *)(param_1 + 0x7a) = 6;
        uVar16 = uVar1;
      }
      *(undefined2 *)(param_1 + 0x78) = uVar16;
      return local_dc;
    }
  }
  sVar7 = *(short *)(param_1 + 0x78);
  if (sVar7 < 1) {
    local_dc = 0;
  }
  else {
    *(short *)(param_1 + 0x78) = sVar7 + -1;
    local_dc = (int)(short)(sVar7 + 2);
  }
  *(undefined2 *)(param_1 + 0x7a) = 0;
  return local_dc;
}
