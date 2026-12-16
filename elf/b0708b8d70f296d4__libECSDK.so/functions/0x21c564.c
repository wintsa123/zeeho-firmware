// 功能：实现 CRYPTO_128_wrap：处理相关业务逻辑；调用 memmove，操作全局量 DAT_002e883c、LAB_0021c62a，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_128_wrap
// 地址：0x21c564
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_128_wrap(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,
                   uint param_5,code *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

  if (((param_5 & 7) != 0) || (0x7ffffff8 < param_5 - 8)) {
    return 0;
  }
  memmove(param_3 + 2,param_4,param_5);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &DAT_002e883c;
  }
  local_38 = *param_2;
  iVar9 = 6;
  local_34 = param_2[1];
  uVar6 = 1;
  do {
    uVar8 = (param_5 - 1 >> 3) + 1 + uVar6;
    puVar7 = param_3 + 2;
    do {
      while( true ) {
        local_30 = *puVar7;
        uStack_2c = puVar7[1];
        (*param_6)(&local_38,&local_38,param_1,auStack_28);
        uVar5 = local_34;
        bVar1 = local_34._3_1_ ^ (byte)uVar6;
        local_34 = CONCAT13(bVar1,(undefined3)local_34);
        if (uVar6 < 0x100) break;
        local_34._2_1_ = SUB41(uVar5,2);
        local_34._1_1_ = SUB41(uVar5,1);
        local_34._0_1_ = (byte)uVar5;
        uVar2 = uVar6 >> 8;
        uVar3 = uVar6 >> 0x10;
        uVar4 = uVar6 >> 0x18;
        uVar6 = uVar6 + 1;
        *puVar7 = local_30;
        puVar7[1] = uStack_2c;
        local_34 = CONCAT31(CONCAT21(CONCAT11(bVar1,local_34._2_1_ ^ (byte)uVar2),
                                     local_34._1_1_ ^ (byte)uVar3),(byte)local_34 ^ (byte)uVar4);
        puVar7 = puVar7 + 2;
        if (uVar6 == uVar8) goto LAB_0021c62a;
      }
      uVar6 = uVar6 + 1;
      *puVar7 = local_30;
      puVar7[1] = uStack_2c;
      puVar7 = puVar7 + 2;
    } while (uVar8 != uVar6);
LAB_0021c62a:
    iVar9 = iVar9 + -1;
    uVar6 = uVar8;
    if (iVar9 == 0) {
      *param_3 = local_38;
      param_3[1] = local_34;
      return param_5 + 8;
    }
  } while( true );
}
