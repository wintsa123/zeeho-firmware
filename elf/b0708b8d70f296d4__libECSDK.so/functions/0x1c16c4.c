// 功能：实现 bn_bn2lebinpad：处理相关业务逻辑；调用 BN_num_bits、OPENSSL_cleanse，操作全局量 LAB_001c178e，根据条件分支处理，包含循环遍历。
// 名称：bn_bn2lebinpad
// 地址：0x1c16c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t bn_bn2lebinpad(BIGNUM *param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  BIGNUM local_34;

  if ((int)param_3 < 0) {
LAB_001c178e:
    param_3 = 0xffffffff;
  }
  else {
    iVar1 = BN_num_bits(param_1);
    iVar3 = iVar1 + 7;
    if (iVar1 + 7 < 0) {
      iVar3 = iVar1 + 0xe;
    }
    if ((int)param_3 < iVar3 >> 3) {
      local_34.d = param_1->d;
      local_34.top = param_1->top;
      local_34.dmax = param_1->dmax;
      local_34.neg = param_1->neg;
      local_34.flags = param_1->flags;
      if (0 < local_34.top) {
        puVar2 = local_34.d + local_34.top + 0x3fffffff;
        do {
          if (*puVar2 != 0) break;
          local_34.top = local_34.top + -1;
          puVar2 = puVar2 + -1;
        } while (local_34.top != 0);
      }
      if (local_34.top == 0) {
        local_34.neg = 0;
      }
      iVar1 = BN_num_bits(&local_34);
      iVar3 = iVar1 + 7;
      if (iVar1 + 7 < 0) {
        iVar3 = iVar1 + 0xe;
      }
      if ((int)param_3 < iVar3 >> 3) goto LAB_001c178e;
    }
    iVar3 = param_1->dmax * 4;
    if (iVar3 == 0) {
      OPENSSL_cleanse(param_2,param_3);
      return param_3;
    }
    iVar1 = param_1->top;
    if (param_3 != 0) {
      uVar5 = 0;
      pbVar6 = param_2;
      do {
        uVar4 = uVar5 & 3;
        uVar8 = uVar5 & 0xfffffffc;
        uVar5 = uVar5 - ((int)(uVar5 - (iVar3 + -1)) >> 0x1f);
        pbVar7 = pbVar6 + 1;
        *pbVar6 = (byte)(*(uint *)((int)param_1->d + uVar8) >> (uVar4 << 3)) &
                  (byte)((int)pbVar6 - (int)(param_2 + iVar1 * 4) >> 0x1f);
        pbVar6 = pbVar7;
      } while (pbVar7 != param_2 + param_3);
    }
  }
  return param_3;
}
