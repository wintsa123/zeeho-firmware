// 功能：实现 IncrementLabelSuffix：处理相关业务逻辑；调用 LabelContainsSuffix、RemoveLabelSuffix、mDNSRandom、TruncateUTF8ToLength、__aeabi_uidivmod，操作全局量 LAB_00152652、LAB_00152614，根据条件分支处理，包含循环遍历。
// 名称：IncrementLabelSuffix
// 地址：0x152644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void IncrementLabelSuffix(byte *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;

  iVar3 = LabelContainsSuffix();
  uVar6 = extraout_r3;
  if (iVar3 == 0) {
LAB_00152652:
    uVar5 = 2;
  }
  else {
    uVar4 = RemoveLabelSuffix(param_1,param_2);
    uVar6 = extraout_r3_00;
    if (uVar4 == 0) goto LAB_00152652;
    uVar5 = uVar4 + 1;
    if (9 < uVar4) {
      iVar3 = mDNSRandom(99);
      uVar5 = uVar5 + iVar3;
      uVar6 = extraout_r3_01;
    }
  }
  uVar4 = (uint)*param_1;
  iVar3 = 2;
  if (param_2 != 0) {
    bVar1 = param_1[uVar4];
    while (bVar1 == 0x20) {
      uVar8 = uVar4 - 1;
      uVar4 = uVar8 & 0xff;
      *param_1 = (byte)uVar8;
      bVar1 = param_1[uVar4];
    }
    iVar3 = 4;
  }
  iVar9 = iVar3 + 9;
  uVar8 = 1;
  do {
    uVar7 = uVar8 * 10;
    if (uVar5 < uVar7) break;
    iVar3 = iVar3 + 1;
    uVar8 = uVar7;
  } while (iVar9 != iVar3);
  bVar1 = TruncateUTF8ToLength(param_1 + 1,uVar4,0x3f - iVar3,iVar3,uVar6,unaff_r4,unaff_r5);
  *param_1 = bVar1;
  bVar1 = bVar1 + 1;
  if (param_2 == 0) {
    *param_1 = bVar1;
    param_1[bVar1] = 0x2d;
    if (uVar8 == 0) {
      return;
    }
  }
  else {
    *param_1 = bVar1;
    param_1[bVar1] = 0x20;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = 0x28;
    if (uVar8 == 0) goto LAB_00152614;
  }
  do {
    cVar2 = __aeabi_uidivmod(uVar5,uVar8);
    bVar1 = *param_1;
    uVar8 = uVar8 / 10;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = cVar2 + 0x30;
    uVar5 = extraout_r1;
  } while (uVar8 != 0);
  if (param_2 == 0) {
    return;
  }
LAB_00152614:
  bVar1 = *param_1;
  *param_1 = bVar1 + 1;
  param_1[(byte)(bVar1 + 1)] = 0x29;
  return;
}
