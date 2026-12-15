// 功能：实现 WebRtcSpl_LevinsonDurbin：处理相关业务逻辑；调用 FUN_000280aa、WebRtcSpl_DivW32HiLow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_LevinsonDurbin
// 地址：0x280f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcSpl_LevinsonDurbin(undefined4 *param_1,undefined2 *param_2,short *param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint local_150;
  short local_130 [22];
  short local_104 [21];
  short asStack_da [22];
  short asStack_ae [23];
  short asStack_80 [22];
  short asStack_54 [24];

  sVar1 = FUN_000280aa(*param_1);
  for (iVar7 = param_4; -1 < iVar7 << 0x10; iVar7 = iVar7 + -1) {
    uVar2 = param_1[iVar7] << ((int)sVar1 & 0xffU);
    local_130[iVar7] = (short)(uVar2 >> 0x10);
    local_104[iVar7] = (short)((uVar2 & 0xffff) >> 1);
  }
  iVar7 = (int)local_130[0];
  uVar9 = local_104[1] * 2 + local_130[1] * 0x10000;
  uVar2 = WebRtcSpl_DivW32HiLow
                    ((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f),iVar7,(int)local_104[0]);
  if (0 < (int)uVar9) {
    uVar2 = -uVar2;
  }
  iVar4 = (int)uVar2 >> 0x10;
  asStack_da[2] = (short)(uVar2 >> 0x10);
  *param_3 = asStack_da[2];
  asStack_da[2] = asStack_da[2] >> 4;
  asStack_ae[2] = (short)(((int)uVar2 >> 4) + ((int)uVar2 >> 0x14) * -0x10000 >> 1);
  iVar5 = iVar4 * iVar4 + ((int)(iVar4 * ((uVar2 & 0xffff) >> 1)) >> 0xe);
  iVar4 = iVar5 * 2;
  if (iVar4 < 0) {
    iVar4 = iVar5 * -2;
  }
  iVar5 = (int)(0x7fffffffU - iVar4) >> 0x10;
  iVar8 = 2;
  iVar7 = (iVar5 * iVar7 + ((int)(iVar7 * ((0x7fffffffU - iVar4 & 0xffff) >> 1)) >> 0xf) +
          (iVar5 * local_104[0] >> 0xf)) * 2;
  sVar1 = FUN_000280aa(iVar7);
  uVar9 = (uint)sVar1;
  uVar2 = iVar7 << (uVar9 & 0xff);
  while( true ) {
    local_150 = (uVar2 & 0xffff) >> 1;
    iVar7 = (int)uVar2 >> 0x10;
    if (param_4 < iVar8) {
      *param_2 = 0x1000;
      iVar7 = 0;
      while (iVar4 = iVar7 + 1, (short)iVar4 <= param_4) {
        param_2[iVar4] =
             (short)((uint)((asStack_ae[iVar7 + 2] * 2 + asStack_da[iVar7 + 2] * 0x10000) * 2 +
                           0x8000) >> 0x10);
        iVar7 = iVar4;
      }
      return 1;
    }
    iVar5 = 0;
    iVar10 = 0;
    iVar4 = iVar8 * 2;
    while( true ) {
      iVar5 = iVar5 + 1;
      if (iVar8 <= (short)iVar5) break;
      iVar10 = iVar10 + ((int)local_130[iVar5] * (int)*(short *)((int)asStack_da + iVar4) +
                        ((int)local_104[iVar5] * (int)*(short *)((int)asStack_da + iVar4) >> 0xf) +
                        ((int)*(short *)((int)asStack_ae + iVar4) * (int)local_130[iVar5] >> 0xf)) *
                        2;
      iVar4 = iVar4 + -2;
    }
    uVar2 = local_104[iVar8] * 2 + local_130[iVar8] * 0x10000 + iVar10 * 0x10;
    iVar4 = WebRtcSpl_DivW32HiLow
                      ((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f),iVar7,local_150);
    if (0 < (int)uVar2) {
      iVar4 = -iVar4;
    }
    sVar1 = FUN_000280aa(iVar4);
    if (((int)sVar1 < (int)uVar9) && (extraout_r1 != 0)) {
      if (extraout_r1 < 1) {
        uVar2 = 0x80000000;
      }
      else {
        uVar2 = 0x7fffffff;
      }
    }
    else {
      uVar2 = extraout_r1 << (uVar9 & 0xff);
    }
    uVar6 = (int)uVar2 >> 0x10;
    uVar11 = (uVar2 & 0xffff) >> 1;
    uVar3 = uVar6;
    if ((int)uVar6 < 0) {
      uVar3 = -uVar6;
    }
    sVar1 = (short)(uVar2 >> 0x10);
    param_3[iVar8 + -1] = sVar1;
    if (0x7fee < (uVar3 & 0xffff)) break;
    iVar4 = iVar8 * 2;
    iVar5 = 0;
    while( true ) {
      iVar10 = iVar5 + 1;
      if (iVar8 <= (short)iVar10) break;
      uVar3 = asStack_ae[iVar5 + 2] * 2 + asStack_da[iVar5 + 2] * 0x10000 +
              ((int)*(short *)((int)asStack_da + iVar4) * uVar6 +
               ((int)(uVar6 * (int)*(short *)((int)asStack_ae + iVar4)) >> 0xf) +
              ((int)((int)*(short *)((int)asStack_da + iVar4) * uVar11) >> 0xf)) * 2;
      asStack_80[iVar10] = (short)(uVar3 >> 0x10);
      asStack_54[iVar10] = (short)((uVar3 & 0xffff) >> 1);
      iVar4 = iVar4 + -2;
      iVar5 = iVar10;
    }
    iVar5 = uVar6 * uVar6 + ((int)(uVar11 * uVar6) >> 0xe);
    asStack_80[iVar8] = sVar1 >> 4;
    iVar4 = iVar5 * 2;
    if (iVar4 < 0) {
      iVar4 = iVar5 * -2;
    }
    asStack_54[iVar8] = (short)(((int)uVar2 >> 4) + ((int)uVar2 >> 0x14) * -0x10000 >> 1);
    iVar5 = (int)(0x7fffffffU - iVar4) >> 0x10;
    iVar7 = (iVar7 * iVar5 + ((int)(iVar7 * ((0x7fffffffU - iVar4 & 0xffff) >> 1)) >> 0xf) +
            ((int)(local_150 * iVar5) >> 0xf)) * 2;
    sVar1 = FUN_000280aa(iVar7);
    uVar2 = iVar7 << ((int)sVar1 & 0xffU);
    uVar9 = (uint)(short)((short)uVar9 + sVar1);
    iVar7 = 0;
    while (iVar4 = iVar7 + 1, (short)iVar4 <= iVar8) {
      asStack_da[iVar7 + 2] = asStack_80[iVar4];
      asStack_ae[iVar7 + 2] = asStack_54[iVar4];
      iVar7 = iVar4;
    }
    iVar8 = (int)(short)((short)iVar8 + 1);
  }
  return 0;
}
