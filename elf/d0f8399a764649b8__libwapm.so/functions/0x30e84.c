// 功能：实现 WebRtcAgc_VirtualMic：处理相关业务逻辑；调用 WebRtcAgc_AddMic，操作全局量 DAT_00045988、LAB_00030f4c，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_VirtualMic
// 地址：0x30e84
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAgc_VirtualMic
              (int *param_1,ushort *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  short sVar12;

  uVar8 = 0x157c;
  sVar12 = 1;
  if (*param_1 != 8000) {
    uVar8 = 11000;
  }
  sVar7 = 0;
  uVar5 = (int)(short)*param_2 * (int)(short)*param_2;
  puVar11 = param_2;
  while (sVar12 < param_4) {
    uVar4 = (uint)(short)puVar11[1];
    uVar1 = *puVar11;
    puVar11 = puVar11 + 1;
    sVar12 = sVar12 + 1;
    if (uVar5 < uVar8) {
      uVar5 = uVar4 * uVar4 + uVar5;
    }
    sVar7 = (short)(((uVar4 ^ uVar1) & 0xffff) >> 0xf) + sVar7;
  }
  if (((uVar5 < 500) || (sVar7 < 6)) || ((0xf < sVar7 && ((uVar5 <= uVar8 || (0x13 < sVar7)))))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0xa5) = uVar2;
  param_5 = param_5 << ((int)(short)param_1[0x56] & 0xffU);
  if (param_1[0x4c] == param_5) {
    iVar3 = param_1[0x51];
    if (param_1[0x4f] <= param_1[0x51]) {
      iVar3 = param_1[0x4f];
    }
    if (0x7f < iVar3) {
      uVar1 = *(ushort *)(&DAT_00045988 + iVar3 * 2);
      goto LAB_00030f4c;
    }
  }
  else {
    param_1[0x4c] = param_5;
    iVar3 = 0x7f;
    param_1[0x4f] = 0x7f;
    *param_6 = 0x7f;
    param_1[0x4e] = 0x7f;
  }
  uVar1 = (&DAT_00045b88)[0x7f - iVar3];
LAB_00030f4c:
  uVar8 = (uint)uVar1;
  for (iVar6 = 0; (short)iVar6 < param_4; iVar6 = iVar6 + 1) {
    iVar10 = (int)(uVar8 * (int)(short)param_2[iVar6]) >> 10;
    if ((int)(uVar8 * (int)(short)param_2[iVar6]) < 0x2000000) {
      if (iVar10 < -0x8000) {
        iVar9 = iVar3 + -1;
        iVar10 = -0x8000;
        if (iVar9 < 0x7f) {
          uVar1 = (&DAT_00045b88)[0x7f - iVar9];
        }
        else {
          uVar1 = *(ushort *)(&DAT_00045988 + iVar3 * 2);
        }
        uVar8 = (uint)uVar1;
        iVar3 = iVar9;
      }
    }
    else {
      iVar9 = iVar3 + -1;
      iVar10 = 0x7fff;
      if (iVar9 < 0x7f) {
        uVar8 = (uint)(ushort)(&DAT_00045b88)[0x7f - iVar9];
        iVar3 = iVar9;
      }
      else {
        uVar8 = (uint)*(ushort *)(&DAT_00045988 + iVar3 * 2);
        iVar3 = iVar9;
      }
    }
    iVar9 = *param_1;
    param_2[iVar6] = (ushort)iVar10;
    if (iVar9 == 32000) {
      iVar10 = (int)(uVar8 * (int)*(short *)(param_3 + iVar6 * 2)) >> 10;
      if (iVar10 < -0x8000) {
        iVar10 = -0x8000;
      }
      if (0x7ffe < iVar10) {
        iVar10 = 0x7fff;
      }
      *(short *)(param_3 + iVar6 * 2) = (short)iVar10;
    }
  }
  param_1[0x4e] = iVar3;
  *param_6 = iVar3 >> ((int)(short)param_1[0x56] & 0xffU);
  iVar3 = WebRtcAgc_AddMic();
  return -(uint)(iVar3 != 0);
}
