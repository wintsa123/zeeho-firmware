// 功能：实现 LabelContainsSuffix：处理相关业务逻辑；操作全局量 LAB_00152492，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：LabelContainsSuffix
// 地址：0x1523f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool LabelContainsSuffix(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  bVar1 = *param_1;
  uVar5 = (uint)bVar1;
  if (param_2 == 0) {
    if ((1 < uVar5) && (param_1[bVar1] - 0x30 < 10)) {
      uVar4 = uVar5 - 1 & 0xffff;
      uVar6 = (uint)param_1[uVar4];
      if ((2 < uVar4) && (uVar6 - 0x30 < 10)) {
        uVar4 = uVar5 - 2 & 0xffff;
        pbVar3 = param_1 + uVar4 + 1;
        do {
          pbVar3 = pbVar3 + -1;
          uVar6 = (uint)*pbVar3;
          if (pbVar3 == param_1 + (uVar4 - (uVar5 - 4 & 0xffff))) break;
        } while (uVar6 - 0x30 < 10);
      }
      return uVar6 == 0x2d;
    }
  }
  else if (((3 < uVar5) && (param_1[bVar1] == 0x29)) && (param_1[uVar5 - 1 & 0xffff] - 0x30 < 10)) {
    uVar6 = uVar5 - 2 & 0xffff;
    if (uVar6 == 2) {
LAB_00152492:
      uVar4 = (uint)param_1[2];
      uVar6 = 2;
    }
    else {
      uVar4 = (uint)param_1[uVar6];
      if (uVar4 - 0x30 < 10) {
        pbVar3 = param_1 + (uVar5 - 3 & 0xffff);
        do {
          uVar6 = (int)pbVar3 - (int)param_1;
          if (param_1 + (uVar5 - 3 & 0xffff) + -(uVar5 - 5 & 0xffff) == pbVar3) goto LAB_00152492;
          uVar4 = (uint)*pbVar3;
          pbVar3 = pbVar3 + -1;
        } while (uVar4 - 0x30 < 10);
      }
    }
    if (uVar4 == 0x28) {
      bVar2 = param_1[uVar6 - 1] == 0x20;
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
  return false;
}
