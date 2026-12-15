// 功能：实现 AppendLabelSuffix：设置、写入或发送数据；调用 TruncateUTF8ToLength、__aeabi_uidivmod，操作全局量 LAB_00152614，根据条件分支处理，包含循环遍历。
// 名称：AppendLabelSuffix
// 地址：0x152568
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AppendLabelSuffix(byte *param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar3 = (uint)*param_1;
  iVar4 = 2;
  if (param_3 != 0) {
    bVar1 = param_1[uVar3];
    while (bVar1 == 0x20) {
      uVar6 = uVar3 - 1;
      uVar3 = uVar6 & 0xff;
      *param_1 = (byte)uVar6;
      bVar1 = param_1[uVar3];
    }
    iVar4 = 4;
  }
  iVar7 = iVar4 + 9;
  uVar6 = 1;
  do {
    uVar5 = uVar6 * 10;
    if (param_2 < uVar5) break;
    iVar4 = iVar4 + 1;
    uVar6 = uVar5;
  } while (iVar7 != iVar4);
  bVar1 = TruncateUTF8ToLength(param_1 + 1,uVar3,0x3f - iVar4,iVar4,param_4);
  *param_1 = bVar1;
  bVar1 = bVar1 + 1;
  if (param_3 == 0) {
    *param_1 = bVar1;
    param_1[bVar1] = 0x2d;
    if (uVar6 == 0) {
      return;
    }
  }
  else {
    *param_1 = bVar1;
    param_1[bVar1] = 0x20;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = 0x28;
    if (uVar6 == 0) goto LAB_00152614;
  }
  do {
    cVar2 = __aeabi_uidivmod(param_2,uVar6);
    bVar1 = *param_1;
    uVar6 = uVar6 / 10;
    *param_1 = bVar1 + 1;
    param_1[(byte)(bVar1 + 1)] = cVar2 + 0x30;
    param_2 = extraout_r1;
  } while (uVar6 != 0);
  if (param_3 == 0) {
    return;
  }
LAB_00152614:
  bVar1 = *param_1;
  *param_1 = bVar1 + 1;
  param_1[(byte)(bVar1 + 1)] = 0x29;
  return;
}
