// 功能：实现 OPENSSL_gmtime_adj：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x15180、0xe10、0x1a2c，返回处理结果。
// 名称：OPENSSL_gmtime_adj
// 地址：0x21c094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_gmtime_adj(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  param_2 = param_2 + param_3 / 0x15180;
  iVar1 = param_1[2] * 0xe10 + param_1[1] * 0x3c + *param_1 + param_3 % 0x15180;
  if (iVar1 < 0x15180) {
    if (iVar1 < 0) {
      param_2 = param_2 + -1;
      iVar1 = iVar1 + 0x15180;
    }
  }
  else {
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -0x15180;
  }
  iVar7 = param_1[4] + -0xd;
  iVar2 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0xc + iVar2;
  iVar4 = iVar7 - iVar2;
  uVar8 = (param_1[5] + 0x1a2c + iVar4) * 0x5b5;
  uVar3 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar3 = uVar8 + 3;
  }
  uVar8 = ((param_1[5] + 0x1a90 + iVar4) / 100) * 3;
  uVar5 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar5 = uVar8 + 3;
  }
  param_2 = ((((param_1[4] + -1 + (iVar2 - iVar7) * 0xc) * 0x16f) / 0xc + ((int)uVar3 >> 2)) -
            ((int)uVar5 >> 2)) + param_1[3] + -0x7d4b + param_2;
  if (-1 < param_2) {
    param_2 = param_2 + 0x10bd9;
    uVar3 = (uint)(param_2 * 4) / 0x23ab1;
    iVar7 = uVar3 * 0x23ab1;
    iVar2 = iVar7 + 3;
    if (iVar2 < 0) {
      iVar2 = iVar7 + 6;
    }
    param_2 = param_2 - (iVar2 >> 2);
    iVar2 = (param_2 * 4000 + 4000) / 0x164b09;
    uVar5 = iVar2 * 0x5b5;
    uVar8 = uVar5 & ~((int)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      uVar8 = uVar5 + 3;
    }
    iVar6 = (param_2 - ((int)uVar8 >> 2)) + 0x1f;
    iVar7 = iVar6 * 0x50;
    iVar4 = iVar7 / 0x6925;
    uVar3 = ((uVar3 - 0x31) * 100 + iVar2 + iVar4) - 0x76c;
    if (uVar3 < 0x1fa4) {
      param_1[5] = uVar3;
      iVar7 = iVar7 / 0x98f;
      param_1[4] = iVar7 + iVar4 * -0xc + 1;
      *param_1 = iVar1 % 0x3c;
      param_1[1] = (iVar1 / 0x3c) % 0x3c;
      param_1[2] = iVar1 / 0xe10;
      param_1[3] = iVar6 - (iVar7 * 0x98f) / 0x50;
      return 1;
    }
  }
  return 0;
}
