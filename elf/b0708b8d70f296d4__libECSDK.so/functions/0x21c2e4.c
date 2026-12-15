// 功能：实现 OPENSSL_gmtime_diff：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xe10、0x15180、0x1a2c，返回处理结果。
// 名称：OPENSSL_gmtime_diff
// 地址：0x21c2e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_gmtime_diff(uint *param_1,uint *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_30;

  iVar7 = param_3[2] * 0xe10 + param_3[1] * 0x3c + *param_3;
  if (iVar7 < 0x15180) {
    if (iVar7 < 0) {
      iVar9 = -1;
      iVar7 = iVar7 + 0x15180;
    }
    else {
      iVar9 = 0;
    }
  }
  else {
    iVar9 = 1;
    iVar7 = iVar7 + -0x15180;
  }
  iVar1 = param_3[4] + -0xd;
  iVar2 = iVar1 >> 0x1f;
  iVar1 = iVar1 / 0xc + iVar2;
  iVar3 = iVar1 - iVar2;
  uVar4 = (iVar3 + param_3[5] + 0x1a2c) * 0x5b5;
  uVar6 = ((param_3[5] + 0x1a90 + iVar3) / 100) * 3;
  uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar5 = uVar4 + 3;
  }
  uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
  if ((int)uVar6 < 0) {
    uVar4 = uVar6 + 3;
  }
  iVar9 = ((((param_3[4] + -1 + (iVar2 - iVar1) * 0xc) * 0x16f) / 0xc + ((int)uVar5 >> 2)) -
          ((int)uVar4 >> 2)) + param_3[3] + -0x7d4b + iVar9;
  if (-1 < iVar9) {
    iVar1 = param_4[2] * 0xe10 + param_4[1] * 0x3c + *param_4;
    if (iVar1 < 0x15180) {
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x15180;
        local_30 = -1;
      }
      else {
        local_30 = 0;
      }
    }
    else {
      local_30 = 1;
      iVar1 = iVar1 + -0x15180;
    }
    iVar2 = param_4[4] + -0xd;
    iVar3 = iVar2 >> 0x1f;
    iVar2 = iVar2 / 0xc + iVar3;
    iVar8 = iVar2 - iVar3;
    uVar4 = (param_4[5] + 0x1a2c + iVar8) * 0x5b5;
    uVar6 = ((param_4[5] + 0x1a90 + iVar8) / 100) * 3;
    uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar5 = uVar4 + 3;
    }
    uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar4 = uVar6 + 3;
    }
    local_30 = param_4[3] +
               ((((param_4[4] + -1 + (iVar3 - iVar2) * 0xc) * 0x16f) / 0xc + ((int)uVar5 >> 2)) -
               ((int)uVar4 >> 2)) + -0x7d4b + local_30;
    if (-1 < local_30) {
      uVar4 = iVar1 - iVar7;
      uVar5 = local_30 - iVar9;
      uVar6 = uVar4 >> 0x1f;
      if ((int)uVar5 < 1) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (((uint)(0 < (int)uVar4) & uVar5 >> 0x1f) != 0) {
          uVar5 = uVar5 + 1;
          uVar4 = uVar4 - 0x15180;
        }
      }
      else {
        uVar5 = uVar5 - 1;
        uVar4 = uVar4 + 0x15180;
      }
      if (param_1 != (uint *)0x0) {
        *param_1 = uVar5;
      }
      if (param_2 == (uint *)0x0) {
        return 1;
      }
      *param_2 = uVar4;
      return 1;
    }
  }
  return 0;
}
