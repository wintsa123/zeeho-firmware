// 功能：实现 WebRtcNsx_FeatureParameterExtraction：处理相关业务逻辑；调用 FUN_00043730、FUN_000439a8、WebRtcSpl_ZerosArrayW16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNsx_FeatureParameterExtraction
// 地址：0x32ec4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_FeatureParameterExtraction(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  short *psVar11;
  short sVar12;
  int iVar13;
  uint uVar14;

  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0xe50) < 1000) {
      iVar6 = param_1 + *(uint *)(param_1 + 0xe50) * 2;
      *(short *)(iVar6 + 0x15b8) = *(short *)(iVar6 + 0x15b8) + 1;
    }
    uVar2 = *(int *)(param_1 + 0xe68) * 5;
    if (uVar2 < 0x3e800) {
      iVar6 = param_1 + (uVar2 >> 8) * 2;
      *(short *)(iVar6 + 0x1d88) = *(short *)(iVar6 + 0x1d88) + 1;
    }
    if ((*(int *)(param_1 + 0x1084) != 0) &&
       (uVar2 = FUN_00043730((uint)(*(int *)(param_1 + 0xe5c) * 5) >>
                             (*(uint *)(param_1 + 0xc38) & 0xff)), uVar2 < 1000)) {
      param_1 = param_1 + uVar2 * 2;
      *(short *)(param_1 + 0x2558) = *(short *)(param_1 + 0x2558) + 1;
    }
    return;
  }
  iVar4 = 0;
  iVar7 = 1;
  iVar3 = 0;
  iVar6 = 0;
  psVar11 = (short *)(param_1 + 0x15b8);
  do {
    sVar12 = (short)iVar3 + *psVar11;
    iVar13 = iVar7 * *psVar11;
    iVar3 = (int)sVar12;
    iVar6 = iVar6 + iVar13;
    iVar4 = iVar13 * iVar7 + iVar4;
    iVar7 = iVar7 + 2;
    psVar11 = psVar11 + 1;
  } while (iVar7 != 0x15);
  iVar7 = 0x15;
  iVar13 = iVar6;
  psVar11 = (short *)(param_1 + 0x15cc);
  do {
    iVar13 = iVar13 + iVar7 * *psVar11;
    iVar4 = iVar7 * *psVar11 * iVar7 + iVar4;
    iVar7 = iVar7 + 2;
    psVar11 = psVar11 + 1;
  } while (iVar7 != 0x7d1);
  uVar2 = *(uint *)(param_1 + 0xc44);
  iVar4 = iVar3 * iVar4 - iVar13 * iVar6;
  if (((iVar4 < iVar3 * 0x2800) || (iVar3 == 0)) || ((uint)(sVar12 * 100) < (uint)(iVar6 * 6))) {
    *(uint *)(param_1 + 0xe54) = uVar2;
    if (iVar4 < iVar3 * 0x2800) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
  }
  else {
    uVar8 = FUN_00043730(iVar6 * 6 << (*(int *)(param_1 + 0xc38) + 9U & 0xff));
    if (((int)(uVar8 / 0x19) <= (int)uVar2) &&
       (uVar2 = *(uint *)(param_1 + 0xc48), (int)*(uint *)(param_1 + 0xc48) < (int)(uVar8 / 0x19)))
    {
      uVar2 = uVar8 / 0x19;
    }
    bVar9 = true;
    *(uint *)(param_1 + 0xe54) = uVar2;
  }
  uVar2 = 0;
  uVar14 = 1;
  uVar8 = 0;
  iVar6 = 0;
  iVar3 = 0;
  psVar11 = (short *)(param_1 + 0x1d88);
  do {
    iVar4 = (int)*psVar11;
    if (iVar3 < iVar4) {
      iVar6 = iVar3;
      uVar2 = uVar8;
      iVar3 = iVar4;
      uVar8 = uVar14;
    }
    else if (iVar6 < iVar4) {
      iVar6 = iVar4;
      uVar2 = uVar14;
    }
    uVar14 = uVar14 + 2;
    psVar11 = psVar11 + 1;
  } while (uVar14 != 0x7d1);
  if ((uVar8 - uVar2 < 4) && (iVar3 < iVar6 * 2)) {
    iVar3 = iVar3 + iVar6;
    uVar8 = uVar8 + uVar2 >> 1;
  }
  if ((iVar3 < 0x9a) || (uVar8 < 0x18)) {
    sVar12 = 0;
  }
  else {
    sVar12 = 1;
    uVar8 = uVar8 * 0x39a;
    if (uVar8 < 0x1000) {
      uVar8 = 0x1000;
    }
    if (0x97ff < uVar8) {
      uVar8 = 0x9800;
    }
    *(uint *)(param_1 + 0xe6c) = uVar8;
  }
  sVar10 = 0;
  if (bVar9) {
    uVar8 = 0;
    uVar14 = 1;
    iVar6 = 0;
    iVar3 = 0;
    uVar2 = 0;
    psVar11 = (short *)(param_1 + 0x2558);
    do {
      iVar4 = (int)*psVar11;
      if (iVar3 < iVar4) {
        iVar6 = iVar3;
        uVar5 = uVar14;
        uVar8 = uVar2;
        iVar3 = iVar4;
      }
      else {
        uVar5 = uVar2;
        if (iVar6 < iVar4) {
          iVar6 = iVar4;
          uVar8 = uVar14;
        }
      }
      uVar14 = uVar14 + 2;
      uVar2 = uVar5;
      psVar11 = psVar11 + 1;
    } while (uVar14 != 0x7d1);
    if ((uVar5 - uVar8 < 4) && (iVar3 < iVar6 * 2)) {
      iVar3 = iVar3 + iVar6;
      uVar5 = uVar8 + uVar5 >> 1;
    }
    uVar5 = uVar5 * 6;
    if (uVar5 < 0x10) {
      uVar5 = 0x10;
    }
    if (99 < uVar5) {
      uVar5 = 100;
    }
    *(uint *)(param_1 + 0xe60) = uVar5;
    if (iVar3 < 0x9a) {
      sVar10 = 0;
    }
    else {
      sVar10 = 1;
    }
  }
  sVar1 = FUN_000439a8(6,sVar12 + 1 + sVar10);
  *(short *)(param_1 + 0xe58) = sVar1;
  *(short *)(param_1 + 0xe70) = sVar12 * sVar1;
  *(short *)(param_1 + 0xe64) = sVar10 * sVar1;
  WebRtcSpl_ZerosArrayW16((short *)(param_1 + 0x15b8),1000);
  WebRtcSpl_ZerosArrayW16((short *)(param_1 + 0x2558),1000);
  WebRtcSpl_ZerosArrayW16((short *)(param_1 + 0x1d88),1000);
  return;
}
