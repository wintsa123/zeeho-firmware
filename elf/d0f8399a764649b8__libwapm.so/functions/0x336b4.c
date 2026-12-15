// 功能：实现 WebRtcNsx_DataAnalysis：处理相关业务逻辑；调用 WebRtcSpl_Energy、WebRtcSpl_MaxAbsValueW16、FUN_000324be、WebRtcSpl_ComplexBitReverse、WebRtcSpl_ComplexFFT，操作全局量 DAT_00045f66，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNsx_DataAnalysis
// 地址：0x336b4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_DataAnalysis(int *param_1,undefined4 param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  undefined8 uVar19;
  short *local_638;
  undefined1 auStack_628 [512];
  short local_428 [514];

  uVar15 = 0;
  (*WebRtcNsx_AnalysisUpdate)(param_1,auStack_628,param_2);
  iVar4 = WebRtcSpl_Energy(auStack_628,(int)(short)param_1[0x30a],param_1 + 0xccf);
  param_1[0xcce] = iVar4;
  param_1[0x4a8] = 0;
  uVar5 = WebRtcSpl_MaxAbsValueW16(auStack_628,(int)(short)param_1[0x30a]);
  uVar19 = FUN_000324be(uVar5,uVar5);
  iVar4 = (int)uVar19;
  param_1[0xcd0] = iVar4;
  if ((int)((ulonglong)uVar19 >> 0x20) == 0) {
    param_1[0x4a8] = 1;
  }
  else {
    iVar8 = param_1[0x30e];
    psVar13 = local_428;
    iVar9 = param_1[0x4a7];
    uVar11 = iVar4 - iVar9;
    if ((int)uVar11 < 0) {
      uVar15 = iVar9 - iVar4;
    }
    param_1[0x4a7] = iVar9 - uVar15;
    (*WebRtcNsx_CreateComplexBuffer)(param_1,auStack_628,psVar13);
    WebRtcSpl_ComplexBitReverse(psVar13,param_1[0x30e]);
    WebRtcSpl_ComplexFFT(psVar13,param_1[0x30e],1);
    iVar17 = param_1[0x30b];
    *(undefined2 *)(param_1 + 0xc4e) = 0;
    *(undefined2 *)((int)param_1 + iVar17 * 2 + 0x3138) = 0;
    *(short *)(param_1 + 0xbce) = local_428[0];
    sVar2 = psVar13[(short)param_1[0x30a]];
    *(short *)((int)param_1 + iVar17 * 2 + 0x2f38) = sVar2;
    uVar3 = *(ushort *)(param_1 + 0xbce);
    iVar9 = (int)(short)uVar3;
    if (iVar9 < 0) {
      uVar3 = -uVar3;
    }
    param_1[0x41e] = iVar9 * iVar9 + (int)sVar2 * (int)sVar2;
    *param_3 = uVar3;
    uVar6 = (uint)*(short *)((int)param_1 + iVar17 * 2 + 0x2f38);
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    uVar7 = uVar6 & 0xffff;
    param_3[iVar17] = (ushort)uVar6;
    uVar3 = *param_3;
    param_1[0x41f] = uVar3 + uVar7;
    if (param_1[0x56b] < 0x32) {
      uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
      param_1[0x424] = (uint)param_1[0x424] >> (uVar15 & 0xff);
      param_1[iVar17 + 0x424] = (uint)param_1[iVar17 + 0x424] >> (uVar15 & 0xff);
      param_1[0x424] = param_1[0x424] + (uint)(uVar3 >> (uVar11 & 0xff));
      param_1[iVar17 + 0x424] = param_1[iVar17 + 0x424] + (uVar7 >> (uVar11 & 0xff));
      iVar9 = 0;
      if (uVar7 != 0) {
        uVar19 = FUN_0003263a(uVar7);
        iVar9 = (int)(short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                       (((int)((ulonglong)uVar19 >> 0x20) << ((uint)uVar19 & 0xff) &
                                        0x7fffffffU) >> 0x17) * 2) + (0x1f - (short)uVar19) * 0x100)
        ;
      }
      uVar6 = (int)*(short *)(&DAT_00045f66 + iVar17 * 2) * (int)(short)iVar9 >> 3;
      puVar10 = (uint *)(param_1 + 0x425);
      local_638 = (short *)((int)param_1 + 0x2f3a);
      for (iVar17 = 1; iVar17 < param_1[0x30b]; iVar17 = iVar17 + 1) {
        sVar2 = psVar13[2];
        sVar1 = psVar13[3];
        *local_638 = sVar2;
        local_638[0x100] = -sVar1;
        param_1[0x41e] = param_1[0x41e] + (int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2;
        uVar3 = WebRtcSpl_SqrtFloor();
        iVar16 = param_1[0x41f];
        param_3[iVar17] = uVar3;
        param_1[0x41f] = iVar16 + (uint)uVar3;
        *puVar10 = (*puVar10 >> (uVar15 & 0xff)) + (uint)(uVar3 >> (uVar11 & 0xff));
        if (4 < iVar17) {
          iVar16 = 0;
          if (uVar3 != 0) {
            uVar19 = FUN_0003263a(uVar3,uVar3);
            iVar16 = (int)(short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                            (((int)((ulonglong)uVar19 >> 0x20) <<
                                              ((uint)uVar19 & 0xff) & 0x7fffffffU) >> 0x17) * 2) +
                                 (0x1f - (short)uVar19) * 0x100);
          }
          iVar9 = iVar9 + iVar16;
          uVar6 = uVar6 + ((int)*(short *)(&DAT_00045f66 + iVar17 * 2) * (int)(short)iVar16 >> 3);
        }
        psVar13 = psVar13 + 2;
        puVar10 = puVar10 + 1;
        local_638 = local_638 + 1;
      }
      param_1[0x423] =
           (((uint)*(ushort *)((int)param_1 + 0x50a) * param_1[0x41f] >>
            (param_1[0x30e] + 8U & 0xff)) >> (uVar11 & 0xff)) +
           ((uint)param_1[0x423] >> (uVar15 & 0xff));
      if (*param_1 == 8000) {
        iVar16 = 0x16f3;
        uVar15 = 0x246d;
        iVar17 = (int)(short)(-0x6bd0 - (short)((short)((short)param_1[0x30c] + -5) * 0x2b2e >> 2));
      }
      else {
        iVar17 = 0x4825;
        iVar16 = 0x4221;
        uVar15 = 0x58f2;
      }
      uVar19 = FUN_00032478(iVar9,iVar17);
      uVar11 = uVar15 << 1;
      uVar14 = 0x10 - (int)uVar19;
      uVar7 = uVar6 >> 0xc;
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      if (uVar6 >> 0xc < uVar15) {
        uVar11 = (int)uVar11 >> (uVar14 & 0xff);
      }
      else {
        uVar7 = uVar7 >> (uVar14 & 0xff);
      }
      iVar17 = (int)((ulonglong)uVar19 >> 0x20) >> (uVar14 & 0xff);
      uVar12 = (iVar9 << 1) >> (uVar14 & 0xff) & 0xffff;
      if (uVar6 >> 0xc < uVar15) {
        uVar11 = uVar11 & 0xffff;
      }
      iVar9 = WebRtcSpl_DivW32W16(uVar12 * iVar16 - uVar7 * uVar11,iVar17);
      iVar9 = iVar9 + (iVar8 - iVar4) * 0x800;
      iVar4 = param_1[0x4a5];
      if (-1 < iVar9) {
        iVar4 = iVar4 + iVar9;
      }
      param_1[0x4a5] = iVar4;
      iVar4 = uVar15 * uVar12 - ((int)uVar6 >> (uVar14 + 3 & 0xff)) * (param_1[0x30c] + -5);
      if (0 < iVar4) {
        uVar15 = WebRtcSpl_DivW32W16(iVar4,iVar17);
        uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
        if ((int)uVar15 < 0x4001) {
          iVar4 = param_1[0x4a6] + uVar15;
        }
        else {
          iVar4 = param_1[0x4a6] + 0x4000;
        }
        param_1[0x4a6] = iVar4;
      }
    }
    else {
      psVar18 = (short *)((int)param_1 + 0x2f3a);
      for (iVar4 = 1; iVar4 < param_1[0x30b]; iVar4 = iVar4 + 1) {
        sVar2 = psVar13[2];
        sVar1 = psVar13[3];
        *psVar18 = sVar2;
        psVar18[0x100] = -sVar1;
        param_1[0x41e] = param_1[0x41e] + (int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2;
        uVar3 = WebRtcSpl_SqrtFloor();
        iVar8 = param_1[0x41f];
        param_3[iVar4] = uVar3;
        param_1[0x41f] = iVar8 + (uint)uVar3;
        psVar13 = psVar13 + 2;
        psVar18 = psVar18 + 1;
      }
    }
  }
  return;
}
