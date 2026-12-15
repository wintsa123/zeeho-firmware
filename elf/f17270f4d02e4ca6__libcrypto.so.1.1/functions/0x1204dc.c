// 功能：实现 OPENSSL_gmtime_adj：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x15180、0xe10、0x16f，返回处理结果。
// 名称：OPENSSL_gmtime_adj
// 地址：0x1204dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_gmtime_adj(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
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
  iVar2 = param_1[4] + -0xd;
  iVar3 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0xc + iVar3;
  iVar7 = iVar2 - iVar3;
  iVar2 = ((iVar3 - iVar2) * 0xc + param_1[4] + -1) * 0x16f;
  uVar6 = (param_1[5] + 0x1a2c + iVar7) * 0x5b5;
  uVar8 = ((param_1[5] + 0x1a90 + iVar7) / 100) * 3;
  uVar4 = uVar6 + 3 & (int)uVar6 >> 0x20;
  if ((iVar2 >> 0x1e & 1U) == 0) {
    uVar4 = uVar6;
  }
  uVar6 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar6 = uVar8 + 3;
  }
  param_2 = ((iVar2 / 0xc + ((int)uVar4 >> 2)) - ((int)uVar6 >> 2)) + param_1[3] + -0x7d4b + param_2
  ;
  if (-1 < param_2) {
    param_2 = param_2 + 0x10bd9;
    uVar8 = (uint)(param_2 * 4) / 0x23ab1;
    iVar3 = uVar8 * 0x23ab1;
    iVar2 = iVar3 + 3;
    if (iVar2 < 0) {
      iVar2 = iVar3 + 6;
    }
    param_2 = param_2 - (iVar2 >> 2);
    iVar2 = (param_2 * 4000 + 4000) / 0x164b09;
    uVar6 = iVar2 * 0x5b5;
    uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar4 = uVar6 + 3;
    }
    iVar5 = (param_2 - ((int)uVar4 >> 2)) + 0x1f;
    iVar7 = iVar5 * 0x50;
    iVar3 = iVar7 / 0x6925;
    uVar8 = ((uVar8 - 0x31) * 100 + iVar2 + iVar3) - 0x76c;
    if (uVar8 < 0x1fa4) {
      param_1[5] = uVar8;
      iVar7 = iVar7 / 0x98f;
      param_1[1] = (iVar1 / 0x3c) % 0x3c;
      *param_1 = iVar1 % 0x3c;
      param_1[2] = iVar1 / 0xe10;
      param_1[3] = iVar5 - (iVar7 * 0x98f) / 0x50;
      param_1[4] = iVar3 * -0xc + iVar7 + 1;
      return 1;
    }
  }
  return 0;
}
