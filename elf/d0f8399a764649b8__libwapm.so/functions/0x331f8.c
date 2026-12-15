// 功能：实现 WebRtcNsx_ComputeSpectralDifference：处理相关业务逻辑；调用 FUN_00032478、FUN_0003263a、FUN_00043730，操作全局量 LAB_000332c0，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNsx_ComputeSpectralDifference
// 地址：0x331f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_ComputeSpectralDifference(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;

  iVar14 = *(int *)(param_1 + 0xc30);
  iVar5 = 0;
  iVar6 = 0;
  iVar13 = 0;
  iVar2 = *(int *)(param_1 + 0xe74);
  piVar8 = (int *)(param_1 + 0xe74);
  while (iVar5 < iVar14) {
    piVar10 = piVar8 + 1;
    iVar12 = *piVar8;
    iVar5 = iVar5 + 1;
    iVar13 = iVar13 + iVar12;
    if (iVar6 < iVar12) {
      iVar6 = iVar12;
    }
    piVar8 = piVar10;
    if (iVar12 <= iVar2) {
      iVar2 = iVar12;
    }
  }
  iVar12 = *(int *)(param_1 + 0xc38);
  uVar4 = *(uint *)(param_1 + 0x107c);
  iVar13 = iVar13 >> (iVar12 - 1U & 0xff);
  iVar5 = iVar13 - iVar2;
  if (iVar13 - iVar2 < iVar6 - iVar13) {
    iVar5 = iVar6 - iVar13;
  }
  iVar2 = FUN_00032478(iVar5);
  iVar6 = 0;
  uVar11 = 0;
  uVar9 = (iVar12 + 10) - iVar2;
  uVar3 = 0;
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  piVar8 = (int *)(param_1 + 0xe74);
  for (iVar2 = 0; iVar2 < iVar14; iVar2 = iVar2 + 1) {
    sVar1 = *(short *)(param_2 + iVar2 * 2) - (short)(uVar4 >> (iVar12 - 1U & 0xff));
    uVar11 = (int)sVar1 * (int)sVar1 + uVar11;
    uVar3 = (*piVar8 - iVar13) * (int)sVar1 + uVar3;
    iVar5 = *piVar8 - iVar13 >> (uVar9 & 0xff);
    iVar6 = iVar5 * iVar5 + iVar6;
    piVar8 = piVar8 + 1;
  }
  uVar4 = *(uint *)(param_1 + 0x3340);
  *(int *)(param_1 + 0x1080) =
       (*(uint *)(param_1 + 0x1078) >> ((iVar12 + uVar4 * 2) - 1 & 0xff)) +
       *(int *)(param_1 + 0x1080);
  if ((iVar6 != 0) && (uVar3 != 0)) {
    uVar3 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    uVar15 = FUN_0003263a(uVar3);
    uVar7 = (int)uVar15 - 0x10;
    iVar2 = uVar9 + uVar7;
    if ((int)uVar7 < 1) {
      uVar3 = uVar3 >> (0x10U - (int)uVar15 & 0xff);
    }
    else {
      uVar3 = uVar3 << (uVar7 & 0xff);
    }
    uVar9 = iVar2 * 2;
    if ((int)uVar9 < 0) {
      if ((uint)((ulonglong)uVar15 >> 0x20) >> (iVar2 * -2 & 0xffU) == 0) {
        uVar11 = 0;
        goto LAB_000332c0;
      }
      uVar9 = 0;
    }
    uVar3 = FUN_00043730(uVar3 * uVar3);
    uVar3 = uVar3 >> (uVar9 & 0xff);
    if (uVar11 < uVar3) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar11 - uVar3;
    }
  }
LAB_000332c0:
  uVar3 = *(uint *)(param_1 + 0xe5c);
  uVar11 = uVar11 >> ((uVar4 & 0x7f) << 1);
  if (uVar11 < uVar3) {
    uVar4 = -((uVar3 - uVar11) * 0x4d >> 8);
  }
  else {
    uVar4 = (uVar11 - uVar3) * 0x4d >> 8;
  }
  *(uint *)(param_1 + 0xe5c) = uVar3 + uVar4;
  return;
}
