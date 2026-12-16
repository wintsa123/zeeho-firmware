// 功能：实现 BN_bn2binpad：处理相关业务逻辑；调用 BN_num_bits、FUN_00090da4、OPENSSL_cleanse，操作全局量 LAB_00090f0a，根据条件分支处理，包含循环遍历。
// 名称：BN_bn2binpad
// 地址：0x90e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t BN_bn2binpad(BIGNUM *param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  BIGNUM local_34;

  if ((int)param_3 < 0) {
LAB_00090f0a:
    param_3 = 0xffffffff;
  }
  else {
    iVar2 = BN_num_bits(param_1);
    iVar5 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar5 = iVar2 + 0xe;
    }
    if ((int)param_3 < iVar5 >> 3) {
      local_34.d = param_1->d;
      local_34.top = param_1->top;
      local_34.dmax = param_1->dmax;
      local_34.neg = param_1->neg;
      local_34.flags = param_1->flags;
      FUN_00090da4(&local_34);
      iVar2 = BN_num_bits(&local_34);
      iVar5 = iVar2 + 7;
      if (iVar2 + 7 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      if ((int)param_3 < iVar5 >> 3) goto LAB_00090f0a;
    }
    iVar5 = param_1->dmax * 4;
    if (iVar5 == 0) {
      OPENSSL_cleanse(param_2,param_3);
      return param_3;
    }
    iVar2 = param_1->top;
    if (param_3 != 0) {
      uVar3 = 0;
      pbVar6 = param_2 + param_3;
      do {
        uVar4 = uVar3 & 0xfffffffc;
        uVar7 = uVar3 & 3;
        iVar1 = iVar2 * -4 - (int)pbVar6;
        uVar3 = uVar3 - ((int)(uVar3 - (iVar5 + -1)) >> 0x1f);
        pbVar6 = pbVar6 + -1;
        *pbVar6 = (byte)(*(uint *)((int)param_1->d + uVar4) >> (uVar7 << 3)) &
                  (byte)((int)(param_2 + param_3 + iVar1) >> 0x1f);
      } while (param_2 != pbVar6);
    }
  }
  return param_3;
}
